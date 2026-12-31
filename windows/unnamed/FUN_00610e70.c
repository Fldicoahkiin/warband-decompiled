// FUN_00610e70  Windows 0x610e70

undefined4 FUN_00610e70(void)

{
  char cVar1;
  
  if (DAT_008613dd != '\0') {
    SetEvent(DAT_008b8260);
    return 0;
  }
  cVar1 = FUN_005fb240(0);
  if ((cVar1 == '\0') && (DAT_008613dd != '\0')) {
    SetEvent(DAT_008b8258);
  }
  return 0;
}

