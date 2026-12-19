#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Musica{
    char titulo[100];
    char artista[100];
    char album[100];
    char genero[50];
    int ano;
    int id;
    struct Musica *prox;
    struct Musica *ant;
} musica;

typedef struct Playlist{
    musica *head;
    musica *tail;
    musica *atual;
} playlist;

musica* criarMusica(char *titulo, char *artista, char *album, char *genero, int ano, int id){
    musica *nova = (musica*)malloc(sizeof(musica));
    strcpy(nova->titulo, titulo);
    strcpy(nova->artista, artista);
    strcpy(nova->album, album);
    strcpy(nova->genero, genero);
    nova->ano = ano;
    nova->id = id;
    nova->prox = NULL;
    nova->ant = NULL;
    return nova;
}

void adicionarMusica(playlist *playlist, char *titulo, char *artista, char *album, char *genero, int ano, int id){
    musica *nova = criarMusica(titulo, artista, album, genero, ano, id);

    if(playlist->head == NULL){
        playlist->head = nova;
        playlist->tail = nova;
        playlist->atual = nova;

    }else{
        nova->ant = playlist->tail;
        playlist->tail->prox = nova;
        playlist->tail = nova;
    }
}

void proxima(playlist *playlist){
    if(playlist->atual != NULL && playlist->atual->prox != NULL){
        playlist->atual = playlist->atual->prox;
    }
}

void anterior(playlist *playlist){
    if(playlist->atual != NULL && playlist->atual->ant != NULL){
        playlist->atual = playlist->atual->ant;
    }
}

void removerMusica(playlist *playlist, musica *alvo){
    if(alvo->ant != NULL){
        alvo->ant->prox = alvo->prox;

    }else{
        playlist->head = alvo->prox;
    }

    if(alvo->prox != NULL){
        alvo->prox->ant = alvo->ant;

    }else{
        playlist->tail = alvo->ant;
    }

    if(playlist->atual == alvo){
        if(alvo->prox != NULL){
            playlist->atual = alvo->prox;

        }else{
            playlist->atual = alvo->ant;
        }
    }

    free(alvo);
}

void exibirAtual(playlist *playlist){
    if(playlist->atual == NULL){
        printf("Playlist vazia.\n");
        return;
    }

    printf("Tocando: %s - %s (%s, %d) [ID: %d]\n", playlist->atual->titulo, playlist->atual->artista, playlist->atual->album, playlist->atual->ano, playlist->atual->id);
}

int main(){
    playlist minhaPlaylist;
    minhaPlaylist.head = NULL;
    minhaPlaylist.tail = NULL;
    minhaPlaylist.atual = NULL;

    adicionarMusica(&minhaPlaylist, "All You Need Is Love", "The Beatles", "Yellow Submarine", "Rock", 1967, 123);
    adicionarMusica(&minhaPlaylist, "Bohemian Rhapsody", "Queen", "A Night at the Opera", "Rock", 1975, 124);
    adicionarMusica(&minhaPlaylist, "Billie Jean", "Michael Jackson", "Thriller", "Pop", 1982, 125);

    exibirAtual(&minhaPlaylist);

    proxima(&minhaPlaylist);
    exibirAtual(&minhaPlaylist);

    proxima(&minhaPlaylist);
    exibirAtual(&minhaPlaylist);

    proxima(&minhaPlaylist);
    exibirAtual(&minhaPlaylist);

    anterior(&minhaPlaylist);
    exibirAtual(&minhaPlaylist);

    return 0;
}