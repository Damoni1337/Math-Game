#include <iostream>
#include <string>

using namespace std;

enum enOperationTypes { Add = 1, Subs = 2, Mult = 3, Div = 4, Mix = 5 };

enum enQuestionLevel { Easy = 1, Mid = 2, Hard = 3, Mix1 = 4 };

struct stQuiz
{

	short NumberOfQuestion = 0;

	short NumberOfRightAnwser = 0;
	short NumberOfWrongAnwser = 0;

	string QuestionLevelName = "";
	string OpNames = "";


};

short RandomNumber(short From, short To)
{
	short random = rand() % (To - From + 1) + From;

	return random;
}

short ReadNumberInRanges(string message, short From, short To)
{
	short Number;

	do
	{
		cout << message;
		cin >> Number;

	} while (Number < From || Number > To);

	return Number;
}

short ReadPositiveNumber(string message)
{
	short Number;
	do
	{
		cout << message;
		cin >> Number;

	} while (Number < 0);

	return Number;
}



short ReadHowManyQuestion()
{
	return ReadPositiveNumber("How Many Question do you want ? ");
}

enQuestionLevel ReadQuestionLevel()
{
	return (enQuestionLevel)ReadNumberInRanges("Enter Question Level [1] Easy, [2] Med, [3] Hard, [4] Mix : ", 1, 4);
}

enOperationTypes ReadOpTypes()
{
	return (enOperationTypes)ReadNumberInRanges("Enter Operation Type [1] Add, [2] Sub, [3]Mul, [4]Div, [5]Mix : ", 1, 5);
}

string GetQuestionLevelName(enQuestionLevel Level)
{
	switch (Level)
	{
	case Easy: return "Easy";
	case Mid: return "Medium";
	case Hard: return "Hard";
	case Mix1: return "Mix";
	default: return "Unknown";
	}
}

string GetOperationTypeName(enOperationTypes Op)
{
	switch (Op)
	{
	case Add: return "Addition";
	case Subs: return "Subtraction";
	case Mult: return "Multiplication";
	case Div: return "Division";
	case Mix: return "Mix";
	default: return "Unknown";
	}
}


short GetRandomQuizByLevel(enQuestionLevel Level)
{

	switch (Level)
	{
	case enQuestionLevel::Easy:
		return RandomNumber(1, 10);
	case enQuestionLevel::Mid:
		return RandomNumber(10, 50);
	case enQuestionLevel::Hard:
		return RandomNumber(50, 100);
	case enQuestionLevel::Mix1:
		return GetRandomQuizByLevel((enQuestionLevel)RandomNumber(1, 3));
	default:
		return 0;
	}
}

short GetRandomQuizOpTypes(enQuestionLevel Level, enOperationTypes OpTypes)
{

	short a = GetRandomQuizByLevel(Level);
	short b = GetRandomQuizByLevel(Level);


	switch (OpTypes)
	{
	case enOperationTypes::Add:
		return a + b;
	case enOperationTypes::Subs:
		return a - b;
	case enOperationTypes::Mult:
		return a * b;
	case enOperationTypes::Div:
		return a / b;
	default:
		return 0;
	}
}

char GetOpSymbols(enOperationTypes OpTypes)
{
	switch (OpTypes)
	{
	case Add:return'+';
	case Subs:return'-';
	case Mult:return'x';
	case Div:return'/';
	}
}

enOperationTypes MixOperation()
{
	return (enOperationTypes)RandomNumber(1, 4);
}


bool AskAndCheckQuestion(enQuestionLevel Level, enOperationTypes OpTypes)
{

	short a = GetRandomQuizByLevel(Level);
	short b = GetRandomQuizByLevel(Level);

	short Correctanwser = 0;

	enOperationTypes MixOp = OpTypes;

	if (OpTypes == Mix)
		MixOp = MixOperation();


	switch (MixOp)
	{
	case Add:  Correctanwser = a + b;
		break;
	case Subs: Correctanwser = a - b;
		break;
	case Mult: Correctanwser = a * b;
		break;
	case Div:  Correctanwser = a / b;
		break;
	}


	short UserAnwser;

	cout << a << endl;
	cout << b << GetOpSymbols(MixOp) << endl;
	cout << "-----------------\n";
	cin >> UserAnwser;

	if (UserAnwser == Correctanwser)
	{
		system("color 2F");
		cout << "\nRight Anwser :-)\n";
		return true;
	}
	else
	{
		system("color 4F");
		cout << "\a";
		cout << "\nWrong Anwser :-(\n";
		cout << "The right anwser is : " << Correctanwser << endl;
		return false;
	}

}


void FinalResultsOnScreen(bool PassedOrFailed)
{
	cout << "\n--------------------------------------------------\n";
	cout << "\t\t  Final Results is " << (PassedOrFailed ? "Pass :-)" : "Fail :-(");
	cout << "\n--------------------------------------------------\n";
}

stQuiz ShowFinalResults(stQuiz& FinalResults)
{
	cout << "\nNumber of Question   : " << FinalResults.NumberOfQuestion << endl;
	cout << "Question Levels        : " << FinalResults.QuestionLevelName << endl;
	cout << "OpTypes                : " << FinalResults.OpNames << endl;
	cout << "Number of Right Anwsers  :" << FinalResults.NumberOfRightAnwser << endl;
	cout << "Number of Wrong Anwsers  :" << FinalResults.NumberOfWrongAnwser << endl;
	cout << "\n--------------------------------------------------\n";

	return FinalResults;
}

char RestartGame()
{
	char Restart;

	do
	{
		cout << "Do you want to play again? Y/N : ";
		cin >> Restart;
		Restart = toupper(Restart);

	} while (Restart != 'Y' && Restart != 'N');

	return Restart;
}

void ResetConsoleColor()
{
	system("cls");
	system("Color 0F");
}


void PlayGame()
{
	stQuiz FinalResults;


	short HowManyquestion = ReadHowManyQuestion();
	enQuestionLevel QuestionLevel = ReadQuestionLevel();
	enOperationTypes OpTypes = ReadOpTypes();

	string OpNames = GetOperationTypeName(OpTypes);
	string QuestionLevelName = GetQuestionLevelName(QuestionLevel);

	for (int i = 1; i <= HowManyquestion; i++)
	{
		cout << "\nQuestion [" << i << "/" << HowManyquestion << "]\n";

		bool correct = AskAndCheckQuestion(QuestionLevel, OpTypes);


		FinalResults.NumberOfQuestion = HowManyquestion;
		FinalResults.QuestionLevelName = QuestionLevelName;
		FinalResults.OpNames = OpNames;

		if (correct)//if true
			FinalResults.NumberOfRightAnwser++;
		else
			FinalResults.NumberOfWrongAnwser++;
	}


	bool PassedOrFailed = FinalResults.NumberOfRightAnwser > FinalResults.NumberOfWrongAnwser;

	FinalResultsOnScreen(PassedOrFailed);
	ShowFinalResults(FinalResults);

}

void StartGame()
{
	char PlayAgain;

	do
	{
		ResetConsoleColor();
		PlayGame();
		PlayAgain = RestartGame();

	} while (PlayAgain == 'Y');
}

int main()
{
	srand((unsigned)time(NULL));

	StartGame();

	return 0;
}