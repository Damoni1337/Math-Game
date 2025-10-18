# 🧮 Math Quiz Game (C++ Console)

A **console-based Math Quiz Game** written in **C++**, designed to help users practice basic arithmetic operations in a fun and interactive way.  
The game supports multiple difficulty levels and operation types, tracks results, and provides instant feedback.

---

## 🎮 Features

- Choose the number of questions per session.  
- Select **difficulty level**: Easy, Medium, Hard, or Mixed.  
- Select **operation type**: Addition, Subtraction, Multiplication, Division, or Mixed.  
- Randomly generated questions based on chosen difficulty and operation.  
- Immediate feedback for each answer:  
  - ✅ Correct answers are highlighted in green  
  - ❌ Wrong answers are highlighted in red, with the correct answer shown  
- Final results summary including:  
  - Total questions  
  - Number of correct and wrong answers  
  - Question difficulty and operation type  
  - Pass/Fail status  
- Option to **restart the game** after completion.  

---

## 🧠 Concepts Used

- **Enums** for question levels and operation types  
- **Structs** to store quiz results  
- **Functions** for modular code structure  
- **Random number generation** to create dynamic quiz questions  
- **Loops and conditionals** to handle game logic  
- **Windows console commands** (`system("color")`, `system("cls")`)  
- **Input validation** to ensure proper user entries  

---

## ⚙️ How It Works

1. The player selects:  
   - Number of questions  
   - Difficulty level (Easy, Medium, Hard, Mixed)  
   - Operation type (Add, Subtract, Multiply, Divide, Mixed)  
2. Each question is displayed in the console with two numbers and an operator.  
3. The player inputs their answer. The program immediately checks it and provides feedback.  
4. After all questions, a **final results summary** is displayed.  
5. The player can choose to **play again** or exit.  

---

## 🧾 Example Output

```
How Many Question do you want ? 5
Enter Question Level [1] Easy, [2] Med, [3] Hard, [4] Mix : 2
Enter Operation Type [1] Add, [2] Sub, [3]Mul, [4]Div, [5]Mix : 5

Question [1/5]
12
7+
-----------------
User Input: 19
Right Answer :-)

Question [2/5]
20
15x
-----------------
User Input: 300
Wrong Answer :-(
The right answer is : 300

... (after all questions)

--------------------------------------------------
        Final Results is Pass :-)
--------------------------------------------------
Number of Question   : 5
Question Levels      : Medium
OpTypes              : Mix
Number of Right Anwsers  : 3
Number of Wrong Anwsers  : 2
--------------------------------------------------
```

---

## 💻 How to Run

1. Open the project in **Visual Studio** or any C++ compiler (Windows only).  
2. Copy and paste the full code into a `.cpp` file.  
3. Compile and run the program.  
4. Answer the questions and enjoy learning math interactively! 🎉  

---

## 🏁 Future Improvements

- Add **timer** for each question.  
- Include **score saving** between sessions.  
- Support **multiplayer mode**.  
- Add **more complex operations** (exponents, modulo, fractions).  

---

## 👨‍💻 Author

**Damoni**  
🎓 Student of Mohammed Abu-Hadhoud’s C++ Course  
💬 Focused on learning algorithms, clean coding, and interactive console projects  
