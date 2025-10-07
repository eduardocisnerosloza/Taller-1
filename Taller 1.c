#include <stdio.h>

int main(){
int stock, opcion, venta, mastock, acumulador1=0;
float preciouni, ganancia, gananciatotal;
char producto[30], id[20], respuesta; 

    while (1)
    {
        printf("Ingrese el nombre del producto: ");
        scanf("%29s",&producto);
        printf("Ingrese el ID del producto: ");
        scanf("%19s",&id);
        printf("Ingrese la cantidad de unidades del producto: ");
        scanf("%d",&stock); 
        if (stock>0)
        {
            printf("Ingrese el precio de cada unidad del producto: ");
            scanf("%f",&preciouni);
            if (preciouni>0)
            {
                break;
            }else
            {
                printf("Error: El precio por unidad debe ser mayor a cero, intente de nuevo\n");
            }
            
            
        }else
        {
            printf("Error: El stock debe ser mayor a cero, intente de nuevo\n"); 
        }
    }
    do
    {
        printf("\nOpciones\n");
        printf("Digite el numero de la opcion que desea ejecutar\n");
        printf("1. Vender el producto\n");
        printf("2. Reabastecer el producto\n");
        printf("3. Consultar informacion del producto (nombre, id, stock y precio unitario)\n");
        printf("4. Calcular ganancias obtenidas hasta el momento\n");

        printf("Escoja una opcion: ");
        scanf("%d",&opcion);
        switch (opcion)
        {
        case 1:
            printf("Ingrese la cantidad de productos que quiere vender: ");
            scanf("%d",&venta);
            if (venta>0)
            {
                if (stock>=venta)
                {
                    stock-=venta;
                }else
                {
                    printf("La venta supera la cantidad total de productos, intente de nuevo\n");
                }
                
                
            }else
            {
                printf("Debe ingresar un numero positivo, vuelva a intentarlo\n");
            }
            break;
        case 2:
            printf("Ingrese la cantidad de productos que quiere reabastecer: ");
            scanf("%d",&mastock);
            if (mastock>=0)
            {
                stock+=mastock;
            }else
            {
                printf("La cantidad ingresada no es valida, intente de nuevo\n");
            }
            break;
            
        case 3:
            printf("Nombre del producto: %s\n", producto);
            printf("Id del producto: %s\n", id);
            printf("El stock cuenta con %d productos en existencias\n", stock);
            printf("El valor unitario del producto es: %f\n", preciouni);
            break;

        case 4:
            if (venta>0)
            {
                ganancia = venta * preciouni;
                gananciatotal += ganancia;
                printf("Las ganancias de la ultima venta son de: $%f\n", ganancia);
                printf("El total de ganancias hasta el momento es de: %f\n", gananciatotal);
            }else
            {
                printf("Aun no se han realizado ventas\n");
            }
            break;
            
        default:
            break;
        }

        printf("Quiere realizar otra operacion, digite s para S o N para salir\n");
        scanf(" %c",&respuesta);
    } while (respuesta =='s' || respuesta =='S');

}