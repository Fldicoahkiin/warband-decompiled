// FUN_0040cd50  Windows 0x40cd50

void __thiscall FUN_0040cd50(undefined4 *param_1,uint param_2,int param_3)

{
  HWND hWnd;
  HWND hWnd_00;
  uint uVar1;
  LRESULT LVar2;
  WPARAM wParam;
  
  hWnd = GetDlgItem((HWND)*param_1,param_2);
  hWnd_00 = GetDlgItem((HWND)*param_1,param_2);
  uVar1 = SendMessageA(hWnd_00,0x146,0,0);
  wParam = 0;
  if (uVar1 != 0) {
    while (LVar2 = SendMessageA(hWnd,0x150,wParam,0), LVar2 != param_3) {
      wParam = wParam + 1;
      if (uVar1 <= wParam) {
        return;
      }
    }
    SendMessageA(hWnd,0x14e,wParam,0);
    PostMessageA((HWND)*param_1,0x111,param_2 & 0xffff | 0x10000,(LPARAM)hWnd);
  }
  return;
}

