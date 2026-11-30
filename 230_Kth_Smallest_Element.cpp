
class Solution {
public:
    // Recorrer los nodos del arbol en orden
    void inorder(TreeNode* nodoActual, int k,
                 int& nodosVisitados, int& valorEncontrado) {

        if (nodoActual->left != NULL) {
            inorder(nodoActual->left, k,
                    nodosVisitados, valorEncontrado);
        }

        nodosVisitados++;

        if (nodosVisitados == k) {
            valorEncontrado = nodoActual->val;
        }

        if (nodoActual->right != NULL) {
            inorder(nodoActual->right, k,
                    nodosVisitados, valorEncontrado);
        }
    }

    // Encontrar el numero en la posicion k
    int kthSmallest(TreeNode* root, int k) {
        int nodosVisitados = 0;
        int valorEncontrado = 0;

        inorder(root, k, nodosVisitados, valorEncontrado);

        return valorEncontrado;
    }
};
