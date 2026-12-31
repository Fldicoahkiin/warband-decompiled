// FUN_005021c0  Windows 0x5021c0

void __thiscall FUN_005021c0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0xe0) = *param_2;
  if (0 < *(int *)(param_1 + 0x98)) {
    piVar2 = (int *)(param_1 + 0x4c);
    do {
      iVar4 = *piVar2;
      uVar1 = 0;
      if (piVar2[1] - iVar4 >> 2 != 0) {
        do {
          *(undefined4 *)(*(int *)(iVar4 + uVar1 * 4) + 600) = *param_2;
          iVar4 = *piVar2;
          uVar1 = uVar1 + 1;
        } while (uVar1 < (uint)(piVar2[1] - iVar4 >> 2));
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar3 < *(int *)(param_1 + 0x98));
  }
  return;
}

