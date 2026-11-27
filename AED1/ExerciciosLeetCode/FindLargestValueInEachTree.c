/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void comparar( struct TreeNode *root, int* vetor,int* nivel , int i){
	if( root==NULL ){
		return;      //Vazio, retorna com o vetor vazio
	}
	if( i == *nivel ){ //primeiro nodo a chegar a este nivel, guardo ele como sendo o maior
         vetor[i] = root->val;
         (*nivel)++; //mais um nível
    }
    else if(root->val > vetor[i]){
        vetor[i]=root->val;
    }
	comparar( root->left,vetor,nivel, i+1 );   //Faço a recursão dos casos esquerda e direita
	comparar( root->right,vetor,nivel, i+1 );
}

int *largestValues( struct TreeNode *root, int *returnSize ) {
/* >>> ESCREVA SUA SOLUÇÃO AQUI DENTRO <<< */
	int* vetor = malloc(sizeof(int)*10000); //Aloco memório para o número máximo de nodos
	*returnSize = 0;                       //Será o contador de níveis, começa com 0
	comparar(root,vetor,returnSize,0);       //Faço a comparação em todos os casos
	return vetor;
}
