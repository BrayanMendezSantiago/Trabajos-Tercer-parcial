#include <stdio.h>
#include <stdlib.h>

struct arbol
{
    int dato;
    struct arbol *izq, *der;
};

int Menu(void)
{
    int op;

    printf("***MENU***\n");
    printf("[1]...Crear Dato.\n");
    printf("[2]...Mostrar Dato, con formato inOrden.\n");
    printf("[3]...Mostrar Dato, con formato postOrden.\n");
    printf("[4]...Mostrar Dato, con formato preOrden.\n");
    printf("[5]...Eliminar.\n");
    printf("[6]...Salir......\n");

    scanf("%d", &op);

    return op;
}

struct arbol *crearNodo(void)
{
    struct arbol *nuevo;

    nuevo = (struct arbol*)malloc(sizeof(struct arbol));

    if(nuevo != NULL)
    {
        printf("Ingresa dato: ");
        scanf("%d", &nuevo->dato);

        nuevo->izq = NULL;
        nuevo->der = NULL;
    }

    return nuevo;
}

int inOrden(struct arbol *ptr)
{
    if(ptr == NULL)
        return 0;
    else
    {
        inOrden(ptr->izq);
        printf("%d ", ptr->dato);
        inOrden(ptr->der);

        return 0;
    }
}

int postOrden(struct arbol *ptr)
{
    if(ptr == NULL)
        return 0;
    else
    {
        postOrden(ptr->izq);
        postOrden(ptr->der);

        printf("%d ", ptr->dato);

        return 0;
    }
}

int preOrden(struct arbol *ptr)
{
    if(ptr == NULL)
        return 0;
    else
    {
        printf("%d ", ptr->dato);

        preOrden(ptr->izq);
        preOrden(ptr->der);

        return 0;
    }
}

int main(void)
{
    struct arbol *raiz = NULL;
    struct arbol *ptrtemp, *ptrnuevo, *ptraux;

    int op;

    do
    {
        op = Menu();

        switch(op)
        {
            case 1:

                ptrtemp = crearNodo();

                if(ptrtemp == NULL)
                {
                    printf("No se creo nodo.\n");
                }
                else if(raiz == NULL)
                {
                    raiz = ptrtemp;
                }
                else
                {
                    ptrnuevo = ptrtemp;
                    ptraux = raiz;

                    while(1)
                    {
                        if(ptrnuevo->dato > ptraux->dato)
                        {
                            if(ptraux->der != NULL)
                            {
                                ptraux = ptraux->der;
                            }
                            else
                            {
                                ptraux->der = ptrnuevo;
                                break;
                            }
                        }
                        else
                        {
                            if(ptraux->izq != NULL)
                            {
                                ptraux = ptraux->izq;
                            }
                            else
                            {
                                ptraux->izq = ptrnuevo;
                                break;
                            }
                        }
                    }
                }

            break;

            case 2:

                printf("Arbol de forma inOrden: ");
                inOrden(raiz);
                printf("\n");

            break;

            case 3:

                printf("Arbol de forma postOrden: ");
                postOrden(raiz);
                printf("\n");

            break;

            case 4:

                printf("Arbol de forma preOrden: ");
                preOrden(raiz);
                printf("\n");

            break;

            case 5:

                //Eliminar pendiente

            break;

            case 6:

                printf("Saliendo...\n");

            break;

            default:

                printf("Opcion invalida.\n");

            break;
        }

    }while(op != 6);

    return 0;
}
