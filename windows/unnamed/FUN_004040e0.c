// FUN_004040e0  Windows 0x4040e0

WPARAM __fastcall FUN_004040e0(int param_1)

{
  HACCEL hAccTable;
  int iVar1;
  int iVar2;
  HWND hWnd;
  tagMSG local_1c;
  
  hAccTable = LoadAcceleratorsA((HINSTANCE)0x0,(LPCSTR)0x71);
  local_1c.message = 0;
  PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
joined_r0x00404113:
  do {
    if (((local_1c.message == 0x12) || (*(char *)(param_1 + 0x11) != '\0')) ||
       (DAT_0086c130 != '\0')) {
      if (hAccTable != (HACCEL)0x0) {
        DestroyAcceleratorTable(hAccTable);
      }
      FUN_00573290();
      return local_1c.wParam;
    }
    if (*(char *)(param_1 + 0xb5) == '\0') {
      iVar1 = GetMessageW(&local_1c,(HWND)0x0,0,0);
    }
    else {
      iVar1 = PeekMessageW(&local_1c,(HWND)0x0,0,0,1);
    }
    if ((0 < *(int *)(param_1 + 0x18)) &&
       (iVar2 = *(int *)(param_1 + 0x18) + -1, *(int *)(param_1 + 0x18) = iVar2, iVar2 == 0)) {
      FUN_00402a20();
    }
    if (iVar1 == 0) goto LAB_004041d0;
    if (((hAccTable == (HACCEL)0x0) || (*(HWND *)(param_1 + 0xc0) == (HWND)0x0)) ||
       (iVar1 = TranslateAcceleratorA(*(HWND *)(param_1 + 0xc0),hAccTable,&local_1c), iVar1 == 0)) {
      TranslateMessage(&local_1c);
      DispatchMessageW(&local_1c);
    }
  } while (*(char *)(param_1 + 0x11) == '\0');
  hWnd = *(HWND *)(param_1 + 0xc0);
  goto LAB_004041ff;
LAB_004041d0:
  if (*(char *)(param_1 + 0x10) != '\0') {
    Sleep(100);
  }
  if ((*(char *)(param_1 + 0xb5) != '\0') && (iVar1 = FUN_00403cd0(), iVar1 < 0)) {
    hWnd = *(HWND *)(param_1 + 0xc0);
LAB_004041ff:
    SendMessageA(hWnd,0x10,0,0);
  }
  goto joined_r0x00404113;
}

