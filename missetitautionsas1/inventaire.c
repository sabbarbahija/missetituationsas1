# include<stdio.h>
#include<string.h>
/*void ajouterProduit(struct Produit inventaire[], int *nb_produits) : 
Demande à l'utilisateur les détails d'un nouveau produit
 et l'ajoute au tableau si la limite n'est pas atteinte (utilisez des conditions pour vérifier la validité :
     prix > 0, quantité >= 0, catégorie entre 1 et 3).
 Utilisez une boucle pour retenter si saisie invalide.*/

        void ajouterProduit(struct Produit inventaire[], int *nb_produits) {
  int i;
  struct Produit pr;
for(i=0;i<=nb_produits;i++){
     printf("entrez le nom un produit:");
     scanf("%c",&pr.nom[i]);
while(pr.prix<=0){
     printf("entrez le prix un produit:");
     scanf("%f",&pr.prix);
}
while(pr.quantite<0){
      printf("entrez la quantite un produit:");
     scanf("%d",&pr.quantite);
     }
     while(pr.categorie<=0||pr.categorie>3 ){
      printf("entrez la categorie un produit:");
     scanf("%d",&pr.categorie);
}





}
}

int main(){
struct Produit {
    char nom[50];
    float prix;
    int quantite;
    int categorie;
};
struct Produit inventaire[50];  
int nb_produits = 0;
   
     printf("entrez le nombre de produit:");
     scanf("%d",&nb_produits);
     while(nb_produits>50 || nb_produits<=0){
        printf("entrez le nombre de produit:");
     scanf("%d",&nb_produits);
     
        }
    
        for(int i=0;i<=nb_produits;i++){
         while(nb_produits>50){   
         void ajouterProduit(struct Produit inventaire[i], nb_produits);
         }
} 
    
}

