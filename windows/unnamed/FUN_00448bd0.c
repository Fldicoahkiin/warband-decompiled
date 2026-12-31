// FUN_00448bd0  Windows 0x448bd0

void FUN_00448bd0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iStack_10;
  int iStack_c;
  int local_8;
  int iStack_4;
  
  piVar3 = &local_8;
  uVar1 = (**(code **)(*param_1 + 0x40))(piVar3);
  FUN_00429f40(uVar1,piVar3);
  piVar3 = &iStack_10;
  uVar1 = (**(code **)(*param_1 + 0x3c))(piVar3);
  FUN_00429f40(uVar1,piVar3);
  if (local_8 <= iStack_10) {
    do {
      iVar2 = iStack_4;
      if (iStack_4 <= iStack_c) {
        do {
          FUN_00448b10(param_1,local_8,iVar2);
          iVar2 = iVar2 + 1;
        } while (iVar2 <= iStack_c);
      }
      local_8 = local_8 + 1;
    } while (local_8 <= iStack_10);
  }
  return;
}

