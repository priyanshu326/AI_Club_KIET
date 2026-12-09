# Create a class Student with attributes name and roll_no. Create two student objects and print the details of both.
class Student:
    def __init__(self, name, roll_no):
        self.name = name
        self.roll_no = roll_no

    def display(self):
        print(f"Name: {self.name}, Roll No: {self.roll_no}")

# Creating two Student objects
student1 = Student("Aarav", 101)
student2 = Student("Priya", 102)

# Printing details of both students
student1.display()
student2.display()
