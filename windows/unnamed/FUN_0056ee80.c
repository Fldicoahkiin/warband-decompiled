// FUN_0056ee80  Windows 0x56ee80

void FUN_0056ee80(void)

{
  HACCEL hAccel;
  int iVar1;
  tagMSG local_1c;
  
  hAccel = LoadAcceleratorsA((HINSTANCE)0x0,(LPCSTR)0x71);
  local_1c.message = 0;
  iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  while ((iVar1 != 0 && (local_1c.message != 0x12))) {
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
  }
  if (hAccel != (HACCEL)0x0) {
    DestroyAcceleratorTable(hAccel);
  }
  return;
}

