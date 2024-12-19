/**
* @file template.hpp
* @brief Implementation file for building the breast cancer diagnostic decision tree
* @author Rahul Krishna Vihar Anilkumar
* @date 01-12-2024
*/
#include "template.hpp"
/**
* @brief Builds and returns the complete binary decision tree for breast cancer diagnosis
* @details Constructs a binary decision tree according to the research paper's diagnostic model.
*          The tree is built bottom-up, starting with leaf nodes and working up to the root.
*          Each node contains a test condition and pointers to child nodes for true/false results.
* @return Pointer to the root node of the complete decision tree
*/
BinaryDecisionTree<PatientLogic::patient>* buildDecisionTree() {
    using PL = PatientLogic;

    /** @brief Create terminal (leaf) nodes for final diagnosis */
    auto benign = new BinaryDecisionTree<PL::patient>(PL::is_benign);
    auto malignant = new BinaryDecisionTree<PL::patient>(PL::is_malignant);

    /** @brief Left subtree construction */
    auto marginal_3_left = new BinaryDecisionTree<PL::patient>(PL::marginal_adhesion_le_3, benign, malignant);
    auto bland_2 = new BinaryDecisionTree<PL::patient>(PL::bland_chromatin_le_2, marginal_3_left, malignant);
    auto clump_3 = new BinaryDecisionTree<PL::patient>(PL::clump_thickness_le_3, benign, bland_2);
    auto bare_3 = new BinaryDecisionTree<PL::patient>(PL::bare_nuclei_le_3, benign, clump_3);

    /** @brief Right subtree construction */
    auto marginal_5 = new BinaryDecisionTree<PL::patient>(PL::marginal_adhesion_le_5, benign, malignant);
    auto uniformity_size_3 = new BinaryDecisionTree<PL::patient>(PL::uniformity_cell_size_le_3, malignant, marginal_5);
    auto clump_6 = new BinaryDecisionTree<PL::patient>(PL::clump_thickness_le_6, uniformity_size_3, malignant);
    auto marginal_3_right = new BinaryDecisionTree<PL::patient>(PL::marginal_adhesion_le_3, benign, malignant);
    auto bare_2 = new BinaryDecisionTree<PL::patient>(PL::bare_nuclei_le_2, marginal_3_right, clump_6);
    auto uniformity_size_4 = new BinaryDecisionTree<PL::patient>(PL::uniformity_cell_size_le_4, bare_2, malignant);
    auto clump_5 = new BinaryDecisionTree<PL::patient>(PL::clump_thickness_le_5, benign, malignant);
    auto cell_shape_2 = new BinaryDecisionTree<PL::patient>(PL::uniformity_cell_shape_le_2, clump_5, uniformity_size_4);
    /** @brief Create root node of the tree */                                                            
    auto root = new BinaryDecisionTree<PL::patient>(PL::uniformity_cell_size_le_2, bare_3, cell_shape_2);

    return root;
}