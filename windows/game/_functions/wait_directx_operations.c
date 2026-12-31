// wait_directx_operations()  Windows 0x403af0

void FUN_00403af0(void)

{
  int iVar1;
  char cVar2;
  undefined4 local_a0;
  undefined4 local_9c [38];
  undefined4 local_4;
  
  if (DAT_008613dd != '\0') {
    FUN_0046b610(1);
    FUN_00452e40(local_9c);
    local_a0 = 0x11;
    local_4 = 0;
    FUN_00409ad0(&local_a0);
    FUN_00452ed0();
    FUN_0046b630(1);
    SetEvent(DAT_008b8260);
    cVar2 = FUN_0046b650();
    if (cVar2 != '\0') {
      FUN_0046b630(1);
    }
    FUN_0046b610(1);
    iVar1 = DAT_02dab800 - DAT_02dab7fc >> 0x1f;
    if ((DAT_02dab800 - DAT_02dab7fc) / 0xa0 + iVar1 != iVar1) {
      do {
        FUN_0046b630(1);
        Sleep(10);
        FUN_0046b610(1);
        iVar1 = DAT_02dab800 - DAT_02dab7fc >> 0x1f;
      } while ((DAT_02dab800 - DAT_02dab7fc) / 0xa0 + iVar1 != iVar1);
    }
    FUN_0046b630(1);
    if (cVar2 != '\0') {
      FUN_0046b610(1);
    }
  }
  return;
}

