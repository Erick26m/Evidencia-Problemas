
class Solution {
public:
    // Recorrer el arbol en orden
    void inorder(TreeNode* nodo, int k, int& contador, int& resultado) {
        if (nodo == nullptr) {
            return;
        }

        inorder(nodo->left, k, contador, resultado);

        contador++;

        if (contador == k) {
            resultado = nodo->val;
        }

        inorder(nodo->right, k, contador, resultado);
    }

    // Encontrar el numero en la posicion k
    int kthSmallest(TreeNode* root, int k) {
        int contador = 0;
        int resultado = 0;

        inorder(root, k, contador, resultado);

        return resultado;
    }
};
