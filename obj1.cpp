#include<SFML/Graphics.hpp>
using namespace sf;
int main()
{
    VideoMode vm(1920,1080);
    RenderWindow Window(vm, "Timber!!!", Style::Fullscreen);
    while(Window.isOpen());
    {
        if(Keyboard::isKeyPressed(Keyboard::Escape))
        {
            Window.close();
        }
        Window.clear();
        Window.display();
    }

    return 0;


}