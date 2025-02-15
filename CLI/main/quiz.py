class Question:
    def __init__(self, question, options, answer):
        self.question = question
        self.options = options
        self.answer = answer

    def ask_question(self):
        print(f"\n{self.question}")
        for i, option in enumerate(self.options, 1):
            print(f"{i}. {option}")

        choice = input("Enter your choice: ")
        if choice == str(self.answer + 1):
            return True
        else:
            return False


class QuizSystem:
    def __init__(self):
        self.questions = [
            Question("What is the capital of France?", ["Paris", "London", "Berlin"], 0),
            Question(
                "Who painted the famous painting 'The Starry Night'?",
                ["Leonardo da Vinci", "Vincent van Gogh", "Pablo Picasso"],
                1,
            ),
        ]

    def take_quiz(self):
        score = 0
        for question in self.questions:
            result = question.ask_question()
            if result:
                print(f"\nCorrect answer! You scored a point.")
                score += 1
            else:
                print("\nIncorrect answer. Better luck next time.")

        return score


system = QuizSystem()
print("Welcome to the quiz system!")
score = system.take_quiz()
print(f"Your final score is: {score}")
