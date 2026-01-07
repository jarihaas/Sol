#include <functional>
#include <Ign/Ign.hpp>

int main(int argc, char *argv[])
{
    std::function<void()> Step = [](){
        glBegin(GL_TRIANGLES);
        glColor3f(1.0f, 0.0f, 0.0f);
        glVertex2i(0, 1);
        glColor3f(0.0f, 1.0f, 0.0f);
        glVertex2i(-1, -1);
        glColor3f(0.0f, 0.0f, 1.0f);
        glVertex2i(1, -1);
        glEnd();
        glFlush();
    };

    Ign::RT::Engine engine(L"Sol", 1280, 720, Step);

    return 0;
}