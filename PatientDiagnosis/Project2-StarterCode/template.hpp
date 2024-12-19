/**
* @file template.hpp
* @brief Header file declaring the binary decision tree building function
* @author Rahul Krishna Vihar Anilkumar
* @date 01-12-2024
*/
#include "PatientLogic.h"
#include "BinaryDecisionTree.h"

/**
* @brief Function declaration for building the diagnostic decision tree
* @details This function constructs a complete binary decision tree for
*          classifying breast cancer tumors as benign or malignant based
*          on patient diagnostic measurements.
* @return Pointer to the root node of the constructed decision tree
*/
BinaryDecisionTree<PatientLogic::patient>* buildDecisionTree();