// FUN_0040c9e0  Windows 0x40c9e0

void __fastcall FUN_0040c9e0(undefined4 *param_1)

{
  HWND hWnd;
  WPARAM wParam;
  LRESULT LVar1;
  
  if (*(char *)(param_1 + 2) == '\0') {
    hWnd = GetDlgItem((HWND)*param_1,0x3ee);
    wParam = SendMessageA(hWnd,0x147,0,0);
    if ((int)wParam < 0) {
      param_1[0x16] = 0;
      return;
    }
    LVar1 = SendMessageA(hWnd,0x150,wParam,0);
    param_1[0x16] = LVar1;
  }
  return;
}

