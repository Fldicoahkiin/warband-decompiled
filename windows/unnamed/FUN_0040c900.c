// FUN_0040c900  Windows 0x40c900

LRESULT __thiscall FUN_0040c900(undefined4 *param_1,int param_2)

{
  HWND hWnd;
  WPARAM wParam;
  LRESULT LVar1;
  
  hWnd = GetDlgItem((HWND)*param_1,param_2);
  wParam = SendMessageA(hWnd,0x147,0,0);
  if ((int)wParam < 0) {
    return 0;
  }
  LVar1 = SendMessageA(hWnd,0x150,wParam,0);
  return LVar1;
}

