#include "Alert.h"
#include <iostream>
#include <string>


using namespace std;

void Alert::setup_Alerting()
{
	// creating local alerting police count and tracking variables for the user
	int alertingPolice = 0;
	// count  the how will get a response from 911 the chatbot
	cout << "Waiting response from 911 department.\n";
	system("Pause");

	for (int i = 0; i < 4; i++)
	{
		
		cout << "\nWaiting response more information processing " <<++alertingPolice << " authority will contact you.";

	}

}
