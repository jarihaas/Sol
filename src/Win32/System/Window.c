#include    <Win32/System/Window.h>

LRESULT CALLBACK WindowProc(HWND    hwnd,
                            UINT    umsg,
                            WPARAM  wparam,
                            LPARAM  lparam) {
	switch(umsg) {
        case WM_DESTROY:
            PostQuitMessage(0);
            break;
    }

	return DefWindowProc(hwnd, umsg, wparam, lparam);
}

Ign_Runtime_Error_Obj
Create_Window(  LPCWSTR             Title,
                unsigned int        Width,
                unsigned int        Height,
                Ign_Window_Ptr   Window) {

    /* Is the Window pointer even viable? */
    if(!Window) {
        return Throw_Error("Unavaliable pointer!", RT_ERROR_FATAL);
    } else {
        /* Create a Window Class */
        WNDCLASSEXW wc;

        /* Clean it. */
        ZeroMemory(&wc, sizeof(wc));
        wc.cbSize           = sizeof(wc);
        wc.style            = CS_HREDRAW | CS_VREDRAW | CS_OWNDC;
        wc.lpfnWndProc      = WindowProc;
        wc.hInstance        = GetModuleHandleW(NULL);
        wc.hCursor          = LoadCursorW(NULL, IDC_ARROW);
        wc.lpszClassName    = Title;

        Window->Is_Running  = FALSE;    /* Set Running flag as false for now. */
        Window->Size.left   = Width;    /* Pass Width to RECT. */
        Window->Size.top    = Height;   /* Pass Height to RECT. */

        /* Try to Register it. */
        if(!RegisterClassExW(&wc))
            return Throw_Error("Failed to register window!", RT_ERROR_FATAL);

        /* Prototype the Window Handler. */
        Window->Window = CreateWindowW( Title, Title,
                                        WS_OVERLAPPEDWINDOW,
                                        CW_USEDEFAULT, CW_USEDEFAULT,
                                        Window->Size.left, Window->Size.top,
                                        NULL, NULL, GetModuleHandleW(NULL), NULL);

        /* Check if it was created correctly. */
        if(!Window)
            return Throw_Error("Failed to create window!", RT_ERROR_FATAL);

        Window->Is_Running  = TRUE;     /* Set Running flag as true for now. */

        ShowWindow(Window->Window, SW_SHOW);
        UpdateWindow(Window->Window);
    }

    return Throw_Error("Succesfully Created Window!", RT_ERROR_SUCCESS);;
}