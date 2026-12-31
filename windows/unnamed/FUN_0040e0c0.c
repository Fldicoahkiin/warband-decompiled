// FUN_0040e0c0  Windows 0x40e0c0

void __fastcall FUN_0040e0c0(undefined4 *param_1)

{
  HWND hWnd;
  WPARAM wParam;
  LRESULT LVar1;
  
  hWnd = GetDlgItem((HWND)*param_1,0x3f3);
  wParam = SendMessageA(hWnd,0x147,0,0);
  if ((int)wParam < 0) {
    LVar1 = 0;
  }
  else {
    LVar1 = SendMessageA(hWnd,0x150,wParam,0);
  }
  if (*(char *)(param_1 + 2) == '\0') {
    param_1[0x1a] = LVar1;
    return;
  }
  param_1[0xc] = LVar1;
  return;
}

