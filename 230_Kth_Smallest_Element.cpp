
class Solution {
public:
    // Recorrer los nodos del arbol en orden
    void inorder(TreeNode* nodoActual, int posicionBuscada,
                 int& nodosVisitados, int& valorEncontrado) {

        if (nodoActual == nullptr) {
            return;
        }

        inorder(nodoActual->left, posicionBuscada, nodosVisitados, valorEncontrado);

        nodosVisitados++;

        if (nodosVisitados == posicionBuscada) {
            valorEncontrado = nodoActual->val;
        }

        inorder(nodoActual->right, posicionBuscada, nodosVisitados, valorEncontrado);
    }

    // Encontrar el valor en la posicion indicada
    int kthSmallest(TreeNode* raiz, int posicionBuscada) {
        int nodosVisitados = 0;
        int valorEncontrado = 0;

        inorder(raiz, posicionBuscada, nodosVisitados, valorEncontrado);

        return valorEncontrado;
    }
};
