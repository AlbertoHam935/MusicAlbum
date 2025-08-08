
#include<stdio.h>
#include<stdlib.h>



#define pf printf 
#define sf scanf

#define D 20


void info_AR(); 
void View_A();
void MakeOsave_A();  

char artista[D][100], album[D][100];                   //asiganamos una dimension maxima de 20 a cada uno 
int year[D], Npistas[D];
int i;
int ar; 

FILE *Album; 

int main()
{	
	int s, r; 
	
	
  r=0; 	
 while(r==0)
  {
	  	
		pf("********************************Album pistas musicales****************************\n");
		pf("1)Ingresa info artista\n2)Ver album\n3)Crear/guardar album\n4)salir\n");  
		sf("%d",&s); 
		system("cls"); 
		
		
		switch (s)
		{
			case 1:
				//solicitamos la informacion a guardar 
				 info_AR(); 
				
				break; 
			case 2:
				
				 View_A(); 
			
				break;
			case 3:
				
				MakeOsave_A(); 
				
				
				break;
			case 4:
				r=1; 
				break; 
			default :
				pf("No es una opcion valida"); 
			
	    }
		
 }
	
}


void info_AR()
{
  int aux; 
  
	cantidad :
				{
				  
					pf("Ingresa la cantidad de artistas a ingresar (menor que 20): \n"); 
					sf("%d", &ar); 
					
					if((ar>0)&&(ar<20))
					{
					  
						
						
						for(i=0; i<ar;i++)
						{
							fflush(stdin); 
							pf("Dame el nombre del artista [%d]\n", i+1); 
							gets(artista[i]); 
							  
							  fflush(stdin); 
							  
							pf("Dame el nombre del album\n"); 
							gets(album[i]); 
							 fflush(stdin); 
							 
							 year: 
							 {
								 	pf("Dame el ano de lanzamiento:\n"); 
								 	sf("%d",&aux); 
								 	
								 	if(aux>0)
								 	{
								 		
								 		year[i]=aux; 
								 		
									 }
									 else
									 {
									 	pf("Error\n"); 
									 	goto year;
									  } 
							 }
							 
							 pist:
							 {
							 		pf("Dame el numero de pistas:\n"); 
							 		sf("%d",&aux); 
							 		
							 		if(aux>0)
							 		{
							 			Npistas[i]=aux; 
							 			
									 }
									 else
									 {
									 	pf("Error\n"); 
									 	goto pist;
									 }
									     
							 }
							 
							 system("cls"); 		
						}
	
					}
					else 
					{
						pf("cantidad no valida. Porfavor, vuelve a ingresarla.\n"); 
						goto cantidad; 
					}
				}
					
	
}

void View_A()
{
	char caracter; 
	//visualizamos el fichero si existe y si no, imprimos un mensaje que dice que no existe 
				char nmArchivo[]="Album1.txt"; 
				int val=1; 
				
				Album=fopen("./Album_1.txt","rb"); 
				
				if(Album==NULL)
				{
					pf("No se encontro el archivo:"); 
					puts(nmArchivo); 
					
				}
				else
				{// aqui vamos a mandar a abrir leer en el ejecutable y posterior
				 // a eso vamos a mostrar en el ejecutable 
					while (feof(Album)==0)
					{
						caracter=fgetc(Album);
						pf("%c",caracter);
					}
					 
					 pf("\n"); 
					fclose(Album); 
					
				}
				pf("\n"); 
				system("pause"); 
				system("cls"); 
					
}




/* Esta funcion parte del supuesto de que existe o no el archivo, es decir, si existe resgresa un 1 y pregunta
si se quiere adjuntar la informacion ingresada o si se quiere sobreescribir el docuemnto 

En caso de que no exista direcatamente lo crea y guarda, se puede volver a meter informacion hasta que se pulse
salir en el menu de opciones */

void MakeOsave_A()
{
	int o, l; 
	
	char nmArchivo[]="Album1.txt"; 
	int val=1; 
				
	Album=fopen("./Album_1.txt","r"); 
				
	if(Album==NULL)
	{
					
		val=0; 
					
	}
	else 
	{
		val=1; 
	}
				
					
	if(val==1)
	{
		
		
    	pf("Ya existe informacion en este archivo:\n");
		pf("Deseas sumar esta nueva informacion o sobre escribir?\n1)Guardar 2)Sobreescribir "); 
		sf("%d",&o); 
		
		switch (o)
		{
			case 1:
				Album=fopen("./Album_1.txt","a"); 
				
				for(i=0;i<ar;i++)
				{
				    
				     fprintf(Album,"\n");
				    
				    
				    fprintf(Album,"Artista:\n");
					fputs(artista[i],Album);
					fprintf(Album,"\nAlbum:\n");
					fputs(album[i],Album);
					fprintf(Album,"\nAno estreno:\n");
				    fprintf(Album,"%d ",year[i]);
					fprintf(Album,"\nNoPistas:\n");
					fprintf(Album,"%d ",Npistas[i]);
					fprintf(Album,"\n");
					
				}
				 system("cls"); 
				   fclose(Album); 
	               pf("Datos guardados con exito en el archivo\n");
				
				
				break; 
			case 2:
			
				Album=fopen("./Album_1.txt","w"); 
				
				 fprintf(Album,"---------------Album de Musica-----------------------");
				
				for(i=0;i<ar;i++)
				{
				   
				    fprintf(Album,"\n");
				    
				    fprintf(Album,"Artista:\n");
					fputs(artista[i],Album);
					fprintf(Album,"\nAlbum:\n");
					fputs(album[i],Album);
					fprintf(Album,"\nAno estreno:\n");
				    fprintf(Album,"%d ",year[i]);
					fprintf(Album,"\nNpistas:\n");
					fprintf(Album,"%d ",Npistas[i]);
					fprintf(Album,"\n");
					
				}
				  system("cls"); 
				   fclose(Album); 
	               pf("Datos guardados con exito en el archivo\n");
				break; 
			
			default: 
			     pf("Opcion no valida"); 	
		}
		
		 
	}
	else
	{
			Album=fopen("./Album_1.txt","w"); 
				
				fprintf(Album,"---------------Album de Musica-----------------------");
				for(i=0;i<ar;i++)
				{
				    
				    fprintf(Album,"\n");
				   
				    fprintf(Album,"Artista: ");
					fputs(artista[i],Album);
					fprintf(Album,"\nAlbum:\n");
					fputs(album[i],Album);
					fprintf(Album,"\nAno estreno:\n");
				    fprintf(Album,"%d ",year[i]);
					fprintf(Album,"\nNpistas:");
					fprintf(Album,"%d ",Npistas[i]);
					fprintf(Album,"\n");
					
				}
				   system("cls"); 
				   fclose(Album); 
	               pf("Datos guardados con exito en el archivo\n");
		
	}
	
	
	
}







