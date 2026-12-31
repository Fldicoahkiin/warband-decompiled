// FUN_0056edd0  Windows 0x56edd0

void FUN_0056edd0(int param_1)

{
  HWND hWnd;
  HWND hWnd_00;
  WPARAM WVar1;
  LRESULT LVar2;
  WPARAM WVar3;
  LPARAM LVar4;
  
  hWnd = GetDlgItem(DAT_02dabba0,0x431);
  hWnd_00 = GetDlgItem(DAT_02dabba0,0x433);
  LVar4 = 0;
  WVar1 = SendMessageA(hWnd,0x147,0,0);
  LVar2 = SendMessageA(hWnd,0x150,WVar1,LVar4);
  *(LRESULT *)(DAT_008b82a0 + 0x193b4) = LVar2;
  LVar2 = SendMessageA(hWnd_00,0x188,0,0);
  WVar3 = SendMessageA(hWnd_00,0x18b,0,0);
  WVar1 = LVar2 + param_1;
  if ((int)WVar1 < 0) {
    WVar1 = 0;
  }
  else if ((int)WVar3 < (int)WVar1) {
    WVar1 = WVar3;
  }
  SendMessageA(hWnd_00,0x186,WVar1,0);
  LVar4 = 0;
  WVar1 = SendMessageA(hWnd_00,0x188,0,0);
  LVar2 = SendMessageA(hWnd_00,0x199,WVar1,LVar4);
  *(LRESULT *)(DAT_008b82a0 + 0x193b8) = LVar2;
  return;
}

