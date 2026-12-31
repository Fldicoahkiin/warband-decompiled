// FUN_005450f0  Windows 0x5450f0

void FUN_005450f0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0x20))(&DAT_008b8590);
  iVar2 = 0;
  if (0 < DAT_008b8590) {
    iVar3 = 0;
    do {
      iVar1 = DAT_008b858c + iVar3;
      (**(code **)(*param_1 + 0x20))(iVar1 + 0x134);
      (**(code **)(*param_1 + 0x20))(iVar1 + 0x138);
      (**(code **)(*param_1 + 0x20))(iVar1 + 0x13c);
      FUN_00542030(param_1);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x1b0;
    } while (iVar2 < DAT_008b8590);
  }
  return;
}

