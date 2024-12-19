// main.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <fstream>
#include <iostream>
#include <string>
#include <algorithm>
#include "PatientLogic.h"
#include "template.hpp"
/** @brief Alias for PatientLogic namespace to improve code readability */
using PL = PatientLogic;

/**
 * @brief Main entry point for the breast cancer diagnosis program
 * @details Processes patient data from a CSV file through a binary decision tree
 *          to classify tumors as either benign or malignant. Handles file I/O,
 *          data validation, and generates summary statistics.
 * @return int Returns 0 on successful execution
 */

int main()
{
	/** @brief Input file stream for reading unformatted patient data */
	std::fstream in_file("../unformatted_data_v1.0.0.csv");
	if (!in_file.is_open()) std::cout << "Error fetching data file" << std::endl;

	/** @brief Output file stream for writing formatted diagnosis results */
	std::ofstream out_file("../formatted_data.csv");
	if (!out_file.is_open()) std::cout << "Error creating data file" << std::endl;

	/** @brief Counters for tracking patient statistics */
	unsigned int total_patients{ 0 }, total_invalid_patient{ 0 };
	unsigned int total_benign{ 0 }, total_malignant{ 0 };
	/** @brief Create binary decision tree for tumor classification */
	auto tree_ = buildDecisionTree();
	/** @brief Process each line of the input file */
	std::string line;
	while (std::getline(in_file, line)) { 
		/** @brief Skip records with missing data (marked with '?') */
		if (line.find('?') != std::string::npos) { ++total_invalid_patient;	continue; }
		++total_patients;
		/** @brief Create and process patient through decision tree */
		PL::patient _patient(line);
		tree_->process(_patient);
		/** @brief Update statistics based on diagnosis */
		if(_patient.classification_ == 2) ++total_benign;
		if(_patient.classification_ == 4) ++total_malignant;
		/** @brief Write formatted patient data to output file */
		/*out_file << line.substr(0, line.rfind(',')) << "," << "Begnin or malignant" << "\n";*/
		std::string formatted_line = PL::print_patient_details_(_patient);
		out_file << formatted_line;
	}
	/** @brief Display summary statistics */
	std::cout << "Total Patients Processed : " << total_patients << std::endl;
	std::cout << "Total Beningn Processed  : " << total_benign << std::endl;
	std::cout << "Total Malignant Processed: " << total_malignant << std::endl;
	std::cout << "Total Invalid Patients   : " << total_invalid_patient << std::endl;
	/** @brief Cleanup allocated resources */
	delete tree_;
	in_file.close();
	out_file.close();

	return 0;
}

