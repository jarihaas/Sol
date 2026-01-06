#include    <stdio.h>
#include    <Ign.h>

int
main(int argc, char**argv) {
    Ign_Engine_Obj engine;
    int sizes[] = { 1280, 720 };
    Ign_Runtime_Error_Obj err = Ignite_Engine(L"Teste", sizes, &engine);

    return 0;
}