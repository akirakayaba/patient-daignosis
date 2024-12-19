# Breast Cancer Diagnosis using Binary Decision Tree

## Overview
This project implements a binary decision tree algorithm to diagnose breast cancer tumors as either benign or malignant based on patient data measurements. The implementation achieves up to 94.5% accuracy in classification according to the original research.

## Original Research Reference
The implementation is based on the research paper:
- Title: "Diagnosis of Breast Cancer using Decision Tree Data Mining Technique"
- Local Reference: [Research Paper](./pxc3897456.pdf)
- External Link: [ResearchGate Publication](https://www.researchgate.net/publication/272863357_Diagnosis_of_Breast_Cancer_using_Decision_Tree_Data_Mining_Technique)

## Features
- Binary decision tree implementation for tumor classification
- Processes patient data from CSV format
- Classifies tumors as benign (2) or malignant (4)
- Generates detailed statistics including:
  - Total patients processed
  - Total benign cases
  - Total malignant cases
  - Total invalid patient records

## Project Structure
- `main.cpp` - Main program entry point and file I/O handling
- `BinaryDecisionTree.h` - Template class for binary decision tree implementation
- `PatientLogic.h` - Patient data structure and decision logic definitions
- `template.cpp` - Decision tree construction implementation
- `template.hpp` - Decision tree builder function declarations
- `pxc3897456.pdf` - Original research paper detailing the algorithm

## Input Data Format
The program expects a CSV file with the following columns:
1. Patient ID
2. Clump Thickness
3. Uniformity of Cell Size
4. Uniformity of Cell Shape
5. Marginal Adhesion
6. Single Epithelial Cell Size
7. Bare Nuclei
8. Bland Chromatin
9. Normal Nucleoli
10. Mitoses
11. Class (0 for input data)

## Output
- Generates a formatted CSV file with diagnosis results
- Displays summary statistics in console
- Classifications:
  - 2 = Benign
  - 4 = Malignant

## Implementation Details
The decision tree uses the following criteria for classification:
- Cell size uniformity
- Bare nuclei measurements
- Clump thickness
- Marginal adhesion
- Cell shape uniformity
- Bland chromatin levels

## Requirements
- C++ compiler with C++11 support
- Input data file in CSV format
- Sufficient memory to process patient records

## Usage
1. Place input CSV file in the project directory
2. Compile all source files
3. Run the executable
4. Check console for summary statistics
5. Review output CSV file for detailed results

## Notes
- Records with missing values (marked with '?') are counted as invalid
- Tree structure follows the research paper's optimal decision path
- Memory is dynamically allocated for the decision tree
