/**	file PatientLogic.h
	author : Rahul Krishna Vihar Anilkumar
	date : 01 - 12 - 2024
	purpose: Defines the Patient sturct and specifies the logic that the tree will use
*/
#pragma once
#include <iostream>
#include <sstream>

class PatientLogic {
	/** @typedef Domain type for all numeric values */
	typedef unsigned int domain;

public:
	/**
	 * @struct patient
	 * @brief Storage structure for patient diagnostic data
	 * @details Contains all relevant medical measurements and patient identification
	 */
	struct patient
	{
		domain id_{ 0 };
		domain clump_thickness_{ 0 };
		domain uniformity_cell_size_{ 0 };
		domain uniformity_cell_shape_{ 0 };
		domain marginal_adhesion_{ 0 };
		domain epithelial_cell_size_{ 0 };
		domain bare_nuclei_{ 0 };
		domain bland_chromatin_{ 0 };
		domain normal_nucleoli{ 0 };
		domain mitoses_{ 0 };
		domain classification_{ 0 };
		/**
		 * @brief Constructs patient object from CSV string
		 * @param data Comma-separated string containing patient data
		 */
		patient(const std::string& data) {
			std::stringstream ss_(data);
			char delimiter;
			ss_ >> id_;
			ss_ >> delimiter >> clump_thickness_;
			ss_ >> delimiter >> uniformity_cell_size_;
			ss_ >> delimiter >> uniformity_cell_shape_;
			ss_ >> delimiter >> marginal_adhesion_;
			ss_ >> delimiter >> epithelial_cell_size_;
			ss_ >> delimiter >> bare_nuclei_;
			ss_ >> delimiter >> bland_chromatin_;
			ss_ >> delimiter >> normal_nucleoli;
			ss_ >> delimiter >> mitoses_;
		}
		/** @brief Default destructor */
		~patient() = default;
	};
	/**
	 * @brief Formats patient data as CSV string
	 * @param _patient Patient object to format
	 * @return Formatted string containing patient data
	 */
	static std::string print_patient_details_(const patient& _patient) {
		std::string diagnosis;
		diagnosis = _patient.classification_ == 2 ? "Benign" : "Malignant";
		std::stringstream _ss;
		_ss << _patient.clump_thickness_
			<< "," << _patient.uniformity_cell_size_
			<< "," << _patient.uniformity_cell_shape_
			<< "," << _patient.marginal_adhesion_
			<< "," << _patient.epithelial_cell_size_
			<< "," << _patient.bare_nuclei_
			<< "," << _patient.bland_chromatin_
			<< "," << _patient.normal_nucleoli
			<< "," << _patient.mitoses_
			<< "," << diagnosis << "\n";
		return _ss.str();
	}
	/** @brief Decision tree node functions for comparing patient measurements */
	static bool uniformity_cell_size_le_2(const patient& p) { return p.uniformity_cell_size_ <= 2; }
	static bool bare_nuclei_le_3(const patient& p) { return p.bare_nuclei_ <= 3; }
	static bool clump_thickness_le_3(const patient& p) {return p.clump_thickness_ <= 3; }
	static bool bland_chromatin_le_2(const patient& p) {return p.bland_chromatin_ <= 2; }
	static bool marginal_adhesion_le_3(const patient& p) {return p.marginal_adhesion_ <= 3; }
	static bool uniformity_cell_shape_le_2(const patient& p) {return p.uniformity_cell_shape_ <= 2; }
	static bool clump_thickness_le_5(const patient& p) {return p.clump_thickness_ <= 5; }
	static bool uniformity_cell_size_le_4(const patient& p) { return p.uniformity_cell_size_ <= 4; }
	static bool bare_nuclei_le_2(const patient& p) { return p.bare_nuclei_ <= 2; }
	static bool clump_thickness_le_6(const patient& p) { return p.clump_thickness_ <= 6; }
	static bool uniformity_cell_size_le_3(const patient& p) { return p.uniformity_cell_size_ <= 3; }
	static bool marginal_adhesion_le_5(const patient& p) { return p.marginal_adhesion_ <= 5; }

	/**
	 * @brief Classification functions for setting final diagnosis
	 */
	 /**
	  * @brief Sets patient classification to benign
	  * @param p Patient to classify
	  * @return Always returns true
	  */
	static bool is_benign(patient& p) {
		p.classification_ = 2;  
		return true;
	}

	/**
	 * @brief Sets patient classification to malignant
	 * @param p Patient to classify
	 * @return Always returns true
	 */
	static bool is_malignant(patient& p) {
		p.classification_ = 4;  
		return true;
	}
};