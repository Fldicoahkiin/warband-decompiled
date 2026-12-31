// FUN_0046c230  Windows 0x46c230

int __thiscall FUN_0046c230(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_00624159(*(int *)(param_1 + 0x20));
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_004dea70();
    if (*(int *)(param_1 + 4) != 0) {
      FUN_00624159(*(int *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar3 = *(int *)(param_1 + -4) + -1;
  if (-1 < iVar3) {
    piVar4 = (int *)(*(int *)(param_1 + -4) * 0x30 + param_1 + 0x14);
    do {
      piVar5 = piVar4 + -0xc;
      if (piVar4[-9] != 0) {
        FUN_00624159(piVar4[-9]);
      }
      piVar4[-9] = 0;
      piVar4[-8] = 0;
      piVar4[-7] = 0;
      piVar1 = (int *)*piVar5;
      piVar2 = (int *)*piVar1;
      *piVar1 = (int)piVar1;
      *(int *)(*piVar5 + 4) = *piVar5;
      piVar4[-0xb] = 0;
      if (piVar2 != (int *)*piVar5) {
        do {
          piVar1 = (int *)*piVar2;
          FUN_00624159(piVar2);
          piVar2 = piVar1;
        } while (piVar1 != (int *)*piVar5);
      }
      FUN_00624159(*piVar5);
      *piVar5 = 0;
      if (piVar4[-0x10] != 0) {
        FUN_00624159(piVar4[-0x10]);
      }
      iVar3 = iVar3 + -1;
      piVar4[-0x10] = 0;
      piVar4[-0xf] = 0;
      piVar4[-0xe] = 0;
      piVar4 = piVar5;
    } while (-1 < iVar3);
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

