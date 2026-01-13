// Name: Justin Busse
// Program Description: This program will remove any html tags from a value.
// Date: 9/2/25

#include <iostream>
#include <string>
using namespace std;


// Get text from user
void userTxt(string &tag)
{
	cout << "Enter your text here: ";
	getline(cin, tag);
}

// Remove any html tags
void remove(string &tag)
{
	// Create a nested loop to remove starting and ending tags '<' and '>'
	for (int a = 0; a < tag.length(); a++)
	{
		if (tag[a] == '<')
		{
			for (int b = a; b < tag.length(); b++)
			{
				if (tag[b] == '>')
				{
					tag.erase(a, b - a + 1);
					// Once loop is finished, go back one decimal place using 'a--'
					a--;
					break;
				}
			}
		}
	}
}

// Output the updated text
void output(string tag)
{
	cout << tag << endl;
}

int main()
{
	string tag;

	userTxt(tag);

	remove(tag);

	output(tag);
	
	return 0;
}