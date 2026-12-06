from pathlib import Path
import pandas as pd

csv_path = Path(__file__).resolve().parent / "UCI_Credit_Card.csv"
df = pd.read_csv(csv_path)

print("Rows and Columns:", df.shape)
print(df.head())

target_col = "default.payment.next.month"
print("\nDefault counts:")
print(df[target_col].value_counts(dropna=False))
print("\nDefault percentage:")
print(df[target_col].value_counts(normalize=True) * 100)

target_col = "default.payment.next.month"

edu_summary = (
    df.groupby("EDUCATION")[target_col]
    .agg(total_clients="count", defaults="sum", default_rate_pct=lambda s: round(s.mean() * 100, 2))
)
print("Default by EDUCATION:")
print(edu_summary)

age_bins = [20, 25, 30, 40, 50, 60, 100]
age_labels = ["21-25", "26-30", "31-40", "41-50", "51-60", "60+"]
df["AGE_GROUP"] = pd.cut(df["AGE"], bins=age_bins, labels=age_labels, right=True)

age_summary = (
    df.groupby("AGE_GROUP", observed=False)[target_col]
    .agg(total_clients="count", defaults="sum", default_rate_pct=lambda s: round(s.mean() * 100, 2))
)
print("\nDefault by AGE_GROUP:")
print(age_summary)

from sklearn.impute import SimpleImputer
from sklearn.linear_model import LogisticRegression
from sklearn.metrics import classification_report, roc_auc_score
from sklearn.model_selection import train_test_split
from sklearn.pipeline import Pipeline
from sklearn.preprocessing import StandardScaler

drop_cols = [c for c in ["ID", target_col, "AGE_GROUP"] if c in df.columns]
X = df.drop(columns=drop_cols)
y = df[target_col]

X_train, X_test, y_train, y_test = train_test_split(
    X, y, test_size=0.2, random_state=42, stratify=y
)

model = Pipeline([
    ("imputer", SimpleImputer(strategy="median")),
    ("scaler", StandardScaler()),
    ("clf", LogisticRegression(max_iter=1000, class_weight="balanced")),
])

model.fit(X_train, y_train)

y_pred = model.predict(X_test)
y_prob = model.predict_proba(X_test)[:, 1]

print("ROC-AUC Score:", round(roc_auc_score(y_test, y_prob), 4))
print("\nClassification Report:")
print(classification_report(y_test, y_pred))