//David Darnutzer
//Assignment 5

#include <iostream>
#include <conio.h>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

int main()
{
	int counter = 0;
	vector<string> question;
	vector<int> answer;
	string filePathOut = "C:\\Temp\\QuizResults.txt";
	string filePathIn = "C:\\Temp\\Quiz.txt";
	string quiz;
	int input;
	srand(time(NULL));
	
	ifstream ifs(filePathIn);

	while(getline(ifs, quiz))
	{
		question.push_back(quiz);

		counter++;
	}
	ifs.close();



	ofstream ofs(filePathOut);

	for (int i = 0; i < 3; i++)
	{
		int randomNumber = rand() % 10 + 1;
		cout << "Question " << i + 1 << " : " << question[randomNumber] << "\n";
		cout << "Enter your answer: ";
		cin >> input;
		answer.push_back(input);
	}

	ofs << answer[0] << "\n";
	ofs << answer[1] << "\n";
	ofs << answer[2] << "\n";

	ofs.close();

	cout << "Results saved to QuizResults.txt";

	(void)_getch();
	return 0;
}