// FUN_0040c940  Windows 0x40c940

undefined4 __thiscall FUN_0040c940(undefined4 *param_1,int param_2,LPCSTR param_3)

{
  HWND hWnd;
  HWND hWnd_00;
  uint uVar1;
  LRESULT LVar2;
  int iVar3;
  WPARAM wParam;
  CHAR local_c8 [200];
  
  hWnd = GetDlgItem((HWND)*param_1,param_2);
  hWnd_00 = GetDlgItem((HWND)*param_1,param_2);
  uVar1 = SendMessageA(hWnd_00,0x146,0,0);
  wParam = 0;
  if (uVar1 != 0) {
    do {
      LVar2 = SendMessageA(hWnd,0x149,wParam,0);
      if (LVar2 < 200) {
        SendMessageA(hWnd,0x148,wParam,(LPARAM)local_c8);
        iVar3 = lstrcmpA(local_c8,param_3);
        if (iVar3 == 0) {
          return 1;
        }
      }
      wParam = wParam + 1;
    } while (wParam < uVar1);
  }
  return 0;
}

