class Solution {
public:

    int recorrer(TreeNode* nodo, int numero) {

        if (nodo == nullptr) {
            return 0;
        }

        numero = numero * 10 + nodo->val;

        if (nodo->left == nullptr && nodo->right == nullptr) {
            return numero;
        }

        return recorrer(nodo->left, numero) +
               recorrer(nodo->right, numero);
    }

    int sumNumbers(TreeNode* root) {
        return recorrer(root, 0);
    }
};
