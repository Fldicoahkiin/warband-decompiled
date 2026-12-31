// FUN_0056d8b0  Windows 0x56d8b0

void FUN_0056d8b0(void)

{
  HWND hWnd;
  WPARAM WVar1;
  
  hWnd = GetDlgItem(DAT_02dabba0,0x4d8);
  if (hWnd != (HWND)0x0) {
    SendMessageA(hWnd,0x14b,0,0);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151f4);
    SendMessageA(hWnd,0x151,WVar1,0);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151ec);
    SendMessageA(hWnd,0x151,WVar1,1);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151e0);
    SendMessageA(hWnd,0x151,WVar1,2);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151d4);
    SendMessageA(hWnd,0x151,WVar1,3);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151cc);
    SendMessageA(hWnd,0x151,WVar1,4);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151c4);
    SendMessageA(hWnd,0x151,WVar1,5);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151bc);
    SendMessageA(hWnd,0x151,WVar1,6);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151b4);
    SendMessageA(hWnd,0x151,WVar1,7);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151ac);
    SendMessageA(hWnd,0x151,WVar1,8);
    WVar1 = SendMessageA(hWnd,0x143,0,0x8151a4);
    SendMessageA(hWnd,0x151,WVar1,9);
    WVar1 = SendMessageA(hWnd,0x143,0,0x815194);
    SendMessageA(hWnd,0x151,WVar1,10);
  }
  return;
}

