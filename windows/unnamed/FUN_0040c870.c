// FUN_0040c870  Windows 0x40c870

void __thiscall FUN_0040c870(undefined4 *param_1,int param_2,LPARAM param_3,LPARAM param_4)

{
  HWND hWnd;
  WPARAM wParam;
  
  hWnd = GetDlgItem((HWND)*param_1,param_2);
  wParam = SendMessageA(hWnd,0x143,0,param_4);
  SendMessageA(hWnd,0x151,wParam,param_3);
  return;
}

