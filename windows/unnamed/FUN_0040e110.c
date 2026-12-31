// FUN_0040e110  Windows 0x40e110

void __fastcall FUN_0040e110(undefined4 *param_1)

{
  HWND hWnd;
  WPARAM wParam;
  LRESULT LVar1;
  
  hWnd = GetDlgItem((HWND)*param_1,0x3f1);
  wParam = SendMessageA(hWnd,0x147,0,0);
  if ((int)wParam < 0) {
    LVar1 = 0;
  }
  else {
    LVar1 = SendMessageA(hWnd,0x150,wParam,0);
  }
  if (*(char *)(param_1 + 2) == '\0') {
    param_1[0x1b] = LVar1;
    return;
  }
  param_1[0xd] = LVar1;
  return;
}

