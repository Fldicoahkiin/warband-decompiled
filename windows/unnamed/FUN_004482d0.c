// FUN_004482d0  Windows 0x4482d0

void FUN_004482d0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int local_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  piVar4 = &local_10;
  uVar1 = (**(code **)(*param_1 + 0x28))(piVar4);
  FUN_00429f40(uVar1,piVar4);
  piVar4 = &iStack_8;
  uVar1 = (**(code **)(*param_1 + 0x2c))(piVar4);
  FUN_00429f40(uVar1,piVar4);
  iVar3 = iStack_8;
  iVar2 = local_10;
  if (local_10 <= iStack_8) {
    do {
      if (iStack_c <= iStack_4) {
        iVar3 = (iStack_4 - iStack_c) + 1;
        do {
          FUN_00448090(param_1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        iVar3 = iStack_8;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= iVar3);
    iStack_8 = iVar3;
  }
  param_1[5] = iStack_c;
  param_1[4] = local_10;
  param_1[6] = iStack_8;
  param_1[7] = iStack_4;
  return;
}

