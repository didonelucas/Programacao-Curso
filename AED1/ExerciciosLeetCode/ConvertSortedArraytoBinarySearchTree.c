/*Given an integer array nums where the elements are sorted in ascending order, convert it to a height-balanced binary search tree.*/

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
struct TreeNode* construir(int* nums, int inicio, int fim){
    if(inicio > fim ){
        return NULL; //Não tem elementos nessa parte
    }
    int mid = (inicio+fim)/2;
    struct TreeNode* root = malloc(sizeof(struct TreeNode));

    root->val = nums[mid]; //Elemento central é a raiz
    root->left = construir(nums, inicio,mid-1); //Parte esquerda da árvore
    root->right = construir(nums,mid+1,fim); //Parte direita da árvore

    return root;
}

struct TreeNode* sortedArrayToBST(int* nums, int numsSize) {
    return construir(nums, 0, numsSize-1); //Inicio e fim do vetor
}
