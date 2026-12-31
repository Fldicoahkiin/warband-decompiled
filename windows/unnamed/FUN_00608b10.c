// FUN_00608b10  Windows 0x608b10

void FUN_00608b10(undefined4 param_1)

{
  char cVar1;
  
  cVar1 = FUN_005fb240(param_1);
  if ((cVar1 == '\0') && (DAT_008613dd != '\0')) {
    SetEvent(DAT_008b8258);
  }
  return;
}

