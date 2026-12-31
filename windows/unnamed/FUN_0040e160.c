// FUN_0040e160  Windows 0x40e160

void __fastcall FUN_0040e160(undefined4 *param_1)

{
  HWND hWnd;
  WPARAM wParam;
  LRESULT LVar1;
  
  hWnd = GetDlgItem((HWND)*param_1,0x3f2);
  wParam = SendMessageA(hWnd,0x147,0,0);
  if ((int)wParam < 0) {
    LVar1 = 0;
  }
  else {
    LVar1 = SendMessageA(hWnd,0x150,wParam,0);
  }
  if (*(char *)(param_1 + 2) == '\0') {
    param_1[0x1c] = LVar1;
    return;
  }
  param_1[0xe] = LVar1;
  return;
}

