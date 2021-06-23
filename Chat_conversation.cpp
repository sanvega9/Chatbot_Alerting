#include "Chat_conversation.h"
#include <string>
#include <fstream>
#include <iostream>

// Read the chatbot conversation with the user record for the case
string Chat_conversation::Readinglinefile()
{
	// The document for chat_case.txt
	ifstream chat_case_file("Chat_case.txt");
	return string();
}

// keep record of the conversation with the user and the chatbot
// 
void Chat_conversation::writelineoffile()
{
	// open a text file 
	ofstream chat_case_file("Chat_case.txt");

	user_chat[0] = "I'm scary and how long do I need to wait?";
	user_chat[1] = "Need help I'm injured.";
	user_chat[2] = "What can I do until the ambulance come for my family member?";
	user_chat[3] = "How long will the ambulance come to my address?";
	user_chat[4] = "Need a police right now?";
	string answer[5] = {
		"Don't be scary it take about 2 mintues or less don't be worry have your information file. ",
		"Ambulance will come to your address I have your coordinate address",
		"Just calm down and check that they have no problems breathing and control any bleeding with direct pressure.",
		"The ambulance will take about 8 mintues or less to your address",
		"I notify the police station they will be on your case and will be there 3 minutes or less",
	};
	// the chatbot response and data of the chat 
	// only the police has this read file of the conversation
	// can go to court if any legal way 
	do
	{
		cout << "Type to chat with Chatbot Alerting " << endl;
		getline(cin, sentence);
		if (sentence.find("what") != string::npos || sentence.find("how") != string::npos || sentence.find("need") != string::npos)
		{
			cout << "chatbot:";
			
			chat_case_file << "You:";

		}
		// sentence len size
		int len = sentence.size();
		if (len > 90)
		{
			cout << "chat with Chatbot Alerting";
			chat_case_file <<" chat with Chatbot Alerting"<<endl;
		}
		if (sentence == user_chat[0])
		{
			cout << "Don't be scary it take about 2 mintues or less don't be worry have your information file." << endl;
			chat_case_file <<user_chat[0] << "\nchatbot:Don't be scary it take about 2 mintues or less don't be worry have your information file." << endl;
		}
		else if (sentence == user_chat[1])
		{
			cout << "Ambulance will come to your address I have your coordinate address" << endl;
			chat_case_file << user_chat[1]<<"\nchatbot:Ambulance will come to your address I have your coordinate address" << endl;
		}
		else if (sentence == user_chat[2]) 
		{
			cout << "Just calm down and check that they have no problems breathing and control any bleeding with direct pressure." << endl;
			chat_case_file << user_chat<<"\nchatbot:Just calm down and check that they have no problems breathing and control any bleeding with direct pressure." << endl;

		}
		else if (sentence == user_chat[3])
		{
			cout << "The ambulance will take about 8 mintues or less to your address" << endl;
			chat_case_file << user_chat[3]<<"\nchatbot:The ambulance will take about 8 mintues or less to your address" << endl;
		}
		else if (sentence == user_chat[4])
		{
			cout << "I notify the police station they will be on your case and will be there 3 minutes or less" << endl;
			chat_case_file << user_chat[4]<<"\nchatbot:I notify the police station they will be on your case and will be there 3 minutes or less" << endl;
		}
		// exit the CHATBOT
		cout << "Type exit to close the chatbot and hope it was helpful"<<endl<<endl;
	} while (sentence != "exit");
	// close the file 
	chat_case_file.close();
}


