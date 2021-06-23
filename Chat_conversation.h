#pragma once
#include <string>
using namespace std;

class Chat_conversation
{
	// public for Chat_conversation.cpp
public:
	// display it into the cdm
	string Readinglinefile();

	void writelineoffile();

	//private for Chat_conversation
private:
	string sentence;
	string user_chat[5];
};

