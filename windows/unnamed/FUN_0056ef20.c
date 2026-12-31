// FUN_0056ef20  Windows 0x56ef20

void FUN_0056ef20(undefined4 param_1,undefined4 param_2)

{
  HWND hWnd;
  UINT Msg;
  WPARAM wParam;
  undefined4 *lParam;
  undefined4 local_8;
  undefined4 local_4;
  
  lParam = &local_8;
  wParam = 0;
  Msg = 0x437;
  local_8 = param_1;
  local_4 = param_2;
  hWnd = GetDlgItem(DAT_02dabba4,0x4b0);
  SendMessageA(hWnd,Msg,wParam,(LPARAM)lParam);
  return;
}

