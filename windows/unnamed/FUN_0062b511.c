// FUN_0062b511  Windows 0x62b511

undefined4 FUN_0062b511(HANDLE param_1)

{
  BOOL BVar1;
  int *piVar2;
  
  BVar1 = FindClose(param_1);
  if (BVar1 == 0) {
    piVar2 = __errno();
    *piVar2 = 0x16;
    return 0xffffffff;
  }
  return 0;
}

