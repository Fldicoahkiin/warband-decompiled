// directx_thread(void*)  Windows 0x610d30

void FUN_00610d30(void)

{
  char cVar1;
  DWORD DVar2;
  
  DVar2 = GetCurrentThreadId();
  FUN_0056f5c0(DVar2,"DirectX Thread");
  DAT_008b859c = DVar2;
  while (DAT_008613dc != '\0') {
    WaitForSingleObject(DAT_008b8260,0xffffffff);
    ResetEvent(DAT_008b8260);
    ResetEvent(DAT_008b825c);
    FUN_0046b610(1);
    cVar1 = FUN_005fb240(0);
    if ((cVar1 == '\0') && (DAT_008613dd != '\0')) {
      SetEvent(DAT_008b8258);
    }
    FUN_0046b630(1);
    SetEvent(DAT_008b825c);
  }
  return;
}

