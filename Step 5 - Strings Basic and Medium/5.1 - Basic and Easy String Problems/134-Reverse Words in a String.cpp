#include <bits/stdc++.h>
using namespace std;

string reverseWords(const string &value)
{
    stringstream input(value);
    vector<string> words;
    string word;
    while (input >> word)
        words.push_back(word);
    reverse(words.begin(), words.end());

    string answer;
    for (const string &part : words)
    {
        if (!answer.empty())
            answer += ' ';
        answer += part;
    }
    return answer;
}

int main()
{
    cout << reverseWords("the sky is blue") << '\n';
}
