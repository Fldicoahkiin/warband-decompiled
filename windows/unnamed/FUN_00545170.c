// FUN_00545170  Windows 0x545170

void FUN_00545170(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x20))(&DAT_008b8558);
  iVar1 = 0;
  if (0 < DAT_008b8558) {
    do {
      FUN_00542030(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_008b8558);
  }
  return;
}

