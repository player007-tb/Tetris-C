#include <SDL2/SDL.h>
#include <stdio.h>
#include <stdbool.h>

//dimensiuni ecran
#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480


int main(int argc, char **argv)
{
  //declaram variabila de tip window
  SDL_Window *window = NULL;

  //declaram variabila de tip surface
  SDL_Surface *screen_surface = NULL;

  if(SDL_Init(SDL_INIT_VIDEO) < 0)//verifica daca SDL_Init returneaza ceva mai mic ca zero(adica eroare)
    {
      printf("SDL coudl not be initialised: SDL_Error: %s", SDL_GetError());
    }
  else
    {
      //cream fereastra
      window = SDL_CreateWindow("SLD_Tutorial", SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED, SCREEN_WIDTH, SCREEN_HEIGHT, SDL_WINDOW_SHOWN);
      //SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED sunt constante
      //SDL_WINDOW_SHOWN se asigura sa apara fereastra pe ecran

      
      if(window == NULL)//daca functia returneaza null printam eroare
	{
	  printf("ERROR\n");
	}
      else
	{
	  screen_surface = SDL_GetWindowSurface(window);//luam suprafata ferestrei ca sa o modificam
	  SDL_FillRect(screen_surface, NULL, SDL_MapRGB(screen_surface->format, 0xFF, 0xFF, 0xFF));//coloram suprafata ferestrei cu alb
	  SDL_UpdateWindowSurface(window);//aplicam modificarile pe suprafata ferestrei

	  //facem o bucla care mentine fereastra pe ecran cat timp nu este inchisa
	  SDL_Event e;
	  bool quit = false;
	  while(quit == false)
	    {
	      while(SDL_PollEvent(&e))//bucla se executa cat timp nu inchide fereastra
		{
		  if(e.type == SDL_QUIT)
		    quit = true;
		}
	    }
	}
    }


  //distrugem fereastra si eliberam memoria
  SDL_DestroyWindow(window);

  //inchidem SDL
  SDL_Quit();
 
  return 0;
}
