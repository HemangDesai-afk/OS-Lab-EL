class ChatBot:
    def __init__(self):
        self.greetings = ["Hello", "Hi", "Hey"]

    def greet(self, user_input):
        for greeting in self.greetings:
            if greeting.lower() in user_input.lower():
                return f"Hello! How are you today?"

    def respond_to_user(self, user_input):
        responses = {
            "hello": "How are you?",
            "hi": "What's up?",
            "hey": "Hey there!",
        }
        for key, value in responses.items():
            if key in user_input.lower():
                return value


def main():
    chatbot = ChatBot()

    while True:
        user_input = input("You: ")
        response = chatbot.greet(user_input)
        if not response:
            response = chatbot.respond_to_user(user_input)

        print(f"Chatbot: {response}")

main()
