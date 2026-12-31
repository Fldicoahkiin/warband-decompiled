// FUN_0040c8b0  Windows 0x40c8b0

void __thiscall FUN_0040c8b0(undefined4 *param_1,uint param_2,WPARAM param_3)

{
  HWND hWnd;
  
  hWnd = GetDlgItem((HWND)*param_1,param_2);
  SendMessageA(hWnd,0x14e,param_3,0);
  PostMessageA((HWND)*param_1,0x111,param_2 & 0xffff | 0x10000,(LPARAM)hWnd);
  return;
}

