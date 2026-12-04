// L3Harris_prac.cpp : This file contains the 'main' function. Program execution begins and ends there.

#include <iostream>
#include <memory>
#include <iomanip>
#include <limits>
#include <bitset>
#include <string>
#include <fstream>
#include <algorithm>
#include <array>
#include <typeinfo>
#include <vector>
#include <iterator>
#include <span>
#include <type_traits>
#include <cctype>
#include <numeric>
#include <stdexcept>
#include <sstream>
//################# E3.21.1 C++ File I/O #################
/* Notes
Stream type		Purpose
=================================
std::ofstream	Write to a file; Opens a file for writing. identifier << ; syntax like std::cout << "string"
std::ifstream	Read from a file; Opens a file for reading. identifier >> ; syntax like std::cin >> file
std::fstream	Read and write
std::cout		Write to console  ofstream equivalnet
std::cin		Read from console ifstream equivalent

For writing to:
std::ofstream outFile("test.txt");

outFile << "Hello World!\n";
outFile.close();

For reading from:
std::ifstream inFile("test.txt");
std::string line;

while (std::getline(inFile, line)) {
	std::cout << line << '\n';
}

inFile.close();

File opening modes:
Mode				Behavior
=============================================
std::ios::in		Read
std::ios::out		Write
std::ios::app		Append to end
std::ios::trunc		Discard existing contents
std::ios::binary	Binary mode

std::ofstream outFile("test.txt", std::ios::app);

File status checks:
Operation	Purpose
=======================================
.is_open()	Verify file is open
.good()		No stream error flags set
.fail()		Check failure state
.eof()		End-of-file flag is set
.bad()		Check serious stream error
.close()	Close the file

RAII CONNECTION: File streams automatically close their associated files when destroyed. You've already learned the mechanism!

Resource Acquisition Is Initialization (RAII)—also called Scope-Bound Resource Management:
A programming idiom that ties a resource's lifetime to an object's lifetime.
A resource is acquired during object initialization (such as in a constructor).
The resource is automatically released during object destruction (such as in a destructor).

File I/O Mental Model
ifstream = input stream  (read)
ofstream = output stream (write)
fstream  = bidirectional (read/write)

Opening the stream establishes the file connection and mode.
is_open() validates that the file opened successfully.
Mode changes require closing and reopening the stream.

file << behaves like cout (output to file).
file >> behaves like cin  (input from file).

trunc clears existing content upon opening.
app forces writes to the end of the file.
Multiple writes do not require reopening the stream.
Use \n to separate lines.
RAII automatically closes the file upon scope exit.

Operation			Default mode	 Explicit mode required?
=====================================================
ifstream			std::ios::in	 No
ofstream			std::ios::trunc  (effectively)	No
ofstream (append)	std::ios::app	 Yes

Without explicitly requesting append mode, existing logs will be overwritten.
*/

//Part A
//void writeFile(const std::string& filename) {
//	std::ofstream file(filename, std::ios::trunc);
//	if (!file.is_open()) { throw std::runtime_error("Error: Unable to open file."); }
//	file << "Radar system initialized.\n";
//	file << "Hardware check passed.\n";
//	file << "Scanning started.\n";
//	//file.close(); // valid but unecessary with RAII, unless a mode switch is imminent.
//}//end of writeFile()
//
////Part B
//void readFile(const std::string& filename) {
//	std::ifstream file(filename); // ifstream defaults to read so the explicit mode declaration --> , std::ios::in is a matter of standards and practices
//	//std::ifstream file(filename, std::ios::in);
//	if (!file.is_open()) { throw std::runtime_error("Error: Unable to open file."); }
//	std::string line;
//	int i = 1;
//	while (std::getline(file, line )) {
//		std::cout << "Line " << i << ": " << line << "\n";
//		i++;
//	}// end of line read loop
//}//end of readFile()
//
////Part C
//void appendFile(const std::string& filename, const std::string& msg) {
//	std::ofstream file(filename, std::ios::app);
//	if (!file.is_open()) { throw std::runtime_error("Error: Unable to open file."); }
//	file << msg << "\n";
//}//end of appendFile()
//
////Part D
//int main() {
//	std::cout << "Welcome to E3.21.1 \n\n";
//
//	std::string filename = "radar_log.txt";
//	std::string nofilename = "no_radar_log.txt";
//	std::string msg = "Scanning completed.";

 //   //Test A/B
	//std::cout << "Test A: \n";
 //   try {
 //       writeFile(filename);
	//	readFile(filename);
	//	std::cout << "\nTest B: \n";	
	//	appendFile(filename, msg);
	//	readFile(filename);
 //   }
 //   catch (const std::exception& e) {
 //       std::cout << e.what() << '\n';
 //   }//end of write-read-append drill

	//std::cout << "\nTest C: \n";
	////Test C
	//try {
	//	readFile(nofilename);
	//}
	//catch (const std::exception& e) {
	//	std::cout << e.what() << '\n';
	//}//end of failure mode drill
//
//}//end of main

/*  Bonus Q
*
Why doesn't an ofstream require an explicit .close() when it goes out of scope?
--> because the resource acquisition is init idiom handles it automatically.  doesn't "require" unless a mode swith is imminent.

What happens to existing file contents when opening an ofstream using its default mode?
--> My initial intuition told me without an explicit wipe, they remain, but I soon learned that the default is to wipe it.

Why is append mode useful for logging?
--> They're called "running logs" for a reason...to preserve ALL of the history, not just latest.

Why is while (std::getline(inFile, line)) preferable to while (!inFile.eof())?
--> because eof() is encapsulated in an read type operation.  Those ops set the bit, eof() just reports it.

Where does C++ create a file when only a filename is supplied, rather than an absolute path?
--> at the project root?  Hopefully not down the street and around the corner.
*/
//################# END E3.21.1 #################

//################# E3.21.2 C++ Structured File I/O & Error Handling #################
/* Notes
New tool: std::istringstream from <sstream>
It allows you to treat a string as an input stream.

#include <sstream>

std::string line = "101 250.5 1";
std::istringstream record(line);

int id;
double distance;
bool detected;

record >> id >> distance >> detected;

Operation			Responsibility
=========================================================
std::getline()		Read an entire line
std::istringstream	Treat a string as an input stream
>>					Extract and convert individual values
.fail()				Detect extraction failure
.bad()				Detect serious stream errors

Business rule: Opening a file successfully does not guarantee successful subsequent I/O

Stream declaration	            Behavior
===============================================================================================================
std::ifstream file(filename);	Read; preserves contents
std::ofstream file(filename);	Write; clears contents
std::ofstream file(filename, 	std::ios::trunc);	Explicit overwrite
std::ofstream file(filename, 	std::ios::app);	Append; preserves contents
std::fstream file(filename);	Read/write; preserves contents
std::fstream file(filename, 	std::ios::in \| std::ios::out \| std::ios::trunc);	Read/write; clears contents
std::fstream file(filename, 	std::ios::in \| std::ios::out \| std::ios::app);	Read/write; writes append

<-- Important: Unlike ofstream, default fstream requires the file to already exist and does not truncate its contents.
<-- Opening modes can be combined using the bitwise OR operator (|).

ofstream → Write only. Overwrites by default unless...
ifstream → Read only. Never overwrites
fstream → Supports both reading and writing.  Appends

std::istringstream iss: The C++ poor man's string tokenizer - decompose a space white separated string to typed foos
iss.fail() detects missing or invalid foos. <-- Level 1; Level 2 --> still may need addl checks for correct foo ranges
Additional Check: call it Level 3
Attempting subsequent extraction to a std::string may/may not expose excess data; Success indicates excess data. Failure here is good; it means the can is empty; no more foos; proceed
*/

//Part A
struct RadarTarget {
	int id;
	double distance;
	bool detected;
}; //end of RadarTarget

struct WrongDataSource1 {
	int id;
	std::string distance;
	bool detected;
}; //end of WrongDataSource1

struct WrongDataSource2 {
	int id;
	double distance;
}; //end of WrongDataSource2

struct WrongDataSource3 {
	int id;
	double distance;
	bool detected;
	std::string addlData;
}; //end of WrongDataSource3

struct WrongDataSource4 {
	int id;
	double distance;
	int detected;
}; //end of WrongDataSource4

//Part B
void writeTargets(const std::string& filename, const std::vector<RadarTarget>& rt) {
	std::ofstream file(filename, std::ios::trunc);
	if (!file.is_open()) { throw std::runtime_error("Error: Unable to open file."); }

	//Write formatting
	for (const RadarTarget& target : rt) {
		if (target.distance == std::trunc(target.distance)) {
			file << std::fixed << std::setprecision(1);
		}
		else {
			file << std::defaultfloat << std::setprecision(6);
		}

		file << target.id << " " << target.distance << " " << target.detected << "\n";
	}

	file.flush();
	if (!file.good()) { throw std::runtime_error("Error: File write failed."); }
}//end of writeTargets

//Part C
std::vector<RadarTarget> readTargets(const std::string& filename) {
	std::ifstream file(filename);
	if (!file.is_open()) { throw std::runtime_error("Error: Unable to open file."); }

	//Read Support
	std::string line;
	std::string extra_data; //Holder of the first extra field if it exists

	//Candidate Data Fields
	int can_id;
	double can_distance;
	int can_detected;

	//Return support
	RadarTarget target;
	std::vector<RadarTarget> validatedData;

	int i = 1;
	while (std::getline(file, line)) {
		std::stringstream candidateData(line); // C++ handy dandy string tokenizer, bonus: no explicit casting required, just unpack to predefined types.

		//Check the candidate target data
		candidateData >> can_id >> can_distance >> can_detected;
		if (candidateData.fail()) {
			std::cout << "Warning: Line " << i << " has invalid data.\n";
			i++;
			continue;
		}

		if ((candidateData >> extra_data) || (can_id <= 0) || (can_distance < 0.0) || ((can_detected < 0) || (can_detected > 1))) { std::cout << "Warning: Line " << i << " has invalid data.\n"; }
		else {
			target.id = can_id;
			target.distance = can_distance;
			target.detected = (bool)can_detected;
			validatedData.push_back(target);
		}//end of checks and adds
		i++;
	}//end of line read loop
	if (file.bad()) { throw std::runtime_error("Error: File read failed."); }
	return validatedData;
}//end of readTargets()



//Part D
int main() {
	std::cout << "Welcome to E3.21.2 \n\n";

	//Create some records and a container for storing them
	std::string filename = "radar_targets.txt";
	std::string nofilename = "no_radar_targets.txt";

	std::ofstream file(filename); //create the file or trunc existing in the projdir.
	file << std::fixed << std::setprecision(2);

	//Create some well-formed records
	RadarTarget record1(101, 250.5, true);
	RadarTarget record2(202, 600.0, false);
	RadarTarget record3(303, 125.75, true);
	std::vector<RadarTarget> recordsVec = { record1, record2, record3 };

	//T1 - Write the records to the file.
	try {
		writeTargets(filename, recordsVec);
	}
	catch (const std::exception& e) {
		std::cout << e.what() << '\n';
	}//end of T1


	//T2 - Read the records from the new file and print them.
	try {
		std::vector<RadarTarget> reconstructedRecords = readTargets(filename);

		int recordCount = 0;
		for (const RadarTarget& record : reconstructedRecords) {
			std::cout << "ID: " << record.id << " Distance: " << record.distance << " Detection: " << record.detected << "\n";
			recordCount++;
		}
		std::cout << "Count of reconstructed records: " << recordCount << "\n";
	}
	catch (const std::exception& e) {
		std::cout << e.what() << '\n';
	}//end of T2/T3


	//Changing op modes requires a file toggle
	file.close();
	file.open(filename, std::ios::app);

	//Ugly records to challenge validation
	WrongDataSource1 record4(404, "ABC", 1);
	RadarTarget record5(-505, 300.0, 0);
	RadarTarget record6(606, -50.0, 1);
	WrongDataSource4 record7(707, 200.0, 7);
	WrongDataSource2 record8(808, 100.0);
	WrongDataSource3 record9(909, 150.0, 1, "Extra");

	//T4 - Adding the ugly records to the file
	try {

		file << record4.id << " " << record4.distance << " " << record4.detected << "\n";

		std::vector<RadarTarget> uglyRecordsVec = { record5, record6 };

		//Write formatting
		for (const RadarTarget& target : uglyRecordsVec) {
			if (target.distance == std::trunc(target.distance)) {
				file << std::fixed << std::setprecision(1);
			}
			else {
				file << std::defaultfloat << std::setprecision(6);
			}

			file << target.id << " " << target.distance << " " << target.detected << "\n";
		}

		file << record7.id << " " << record7.distance << " " << record7.detected << "\n";
		file << record8.id << " " << record8.distance << " " << "\n";
		file << record9.id << " " << record9.distance << " " << record9.detected << " " << record9.addlData << "\n";
		file.flush();
		if (!file.good()) { throw std::runtime_error("Error: File write failed."); }
	}
	catch (const std::exception& e) {
		std::cout << e.what() << '\n';
	}//end of T4

	file.close();

	//T5 - Read the updated record.
	try {
		std::vector<RadarTarget> updatedRecords = readTargets(filename);

		int recordCount = 0;
		for (const RadarTarget& record : updatedRecords) {
			std::cout << "ID: " << record.id << " Distance: " << record.distance << " Detection: " << record.detected << "\n";
			recordCount++;
		}
		std::cout << "Count of reconstructed records: " << recordCount << "\n";
	}
	catch (const std::exception& e) {
		std::cout << e.what() << '\n';
	}//end of T5


	//T6
	try {
		std::vector<RadarTarget> updatedRecords = readTargets(nofilename);

	}
	catch (const std::exception& e) {
		std::cout << e.what() << '\n';
	}//end of T6
}//end of main

/*  Bonus Q
*
* What's the difference between ifstream and istringstream?
--> ifstream is a "read" only utility (show me what you got, I promise I wont touch it.) istringstream is a different animal, it reads and decomposes.
--> ifstream is non destructive, isstream is destructive --> in a good way ofcourse --> (the decomposition or "tokenization" capability)
--> ifstream operates on a file (if)". istringstream operates a string (is).  Like peanut butter and jam, different but pair well.
<-- istringstream is not destructive. Extraction advances the stream's reading position without destroying the original string.
<-- Extraction advances the stream's read position, not alters the original data. No const & required.

Why read an entire line before extracting individual fields?
--> Because it is appropriate to ensure the read succeeds, and that the information is well formed --> what is read is appropriate for the task
--> Doing so provides an opportunity to check a line of data for integrity and validity, before commiting to subsequent ops.

Does successful extraction necessarily mean the extracted data is valid?
--> No, just because it runs doesnt necessarily mean it's right.  That's why we verify.

Why continue processing after encountering a malformed record instead of immediately terminating?
--> Because the malformed data could represent a very small % of the body of information.  Shame to stop operations for 1 bad apple.

What's the difference between data integrity and data validity in this exercise?
--> I'd say integrity is an alias for readability (mechanical) and validity is an alias for correctness.  Two related but different concerns.
<-- Data integrity: Data remains intact, complete, and uncorrupted.
<-- Data validity: Data satisfies expected types, ranges, and business rules.
*/
//################# END E3.21.2#################
