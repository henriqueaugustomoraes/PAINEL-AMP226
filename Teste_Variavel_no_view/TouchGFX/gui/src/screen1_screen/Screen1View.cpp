#include <gui/screen1_screen/Screen1View.hpp>
#include <touchgfx/utils.hpp>

Screen1View::Screen1View()
{

}

void Screen1View::setupScreen()
{
    Screen1ViewBase::setupScreen();
}

void Screen1View::tearDownScreen()
{
    Screen1ViewBase::tearDownScreen();
}

void Screen1View::SUBIR_valor()
{
	 touchgfx_printf("SUBIR_valor\n");




	 if (counter < 100)
	 {
		 counter++;
		Unicode::snprintf(ProgressoBuffer, PROGRESSO_SIZE, "%d", counter);
		// Invalidate text area, which will result in it being redrawn in next tick.
		imageProgress.setValue(counter);
		Progresso.invalidate();
	 }

}

void Screen1View::DESCER_valor()
{
	 touchgfx_printf("DESCER_valor\n");


	 if (counter > 0)
	 {
		 counter--;
		Unicode::snprintf(ProgressoBuffer, PROGRESSO_SIZE, "%d", counter);
		// Invalidate text area, which will result in it being redrawn in next tick.
		imageProgress.setValue(counter);
		Progresso.invalidate();
	 }
}
