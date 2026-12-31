// FUN_005c3370  Windows 0x5c3370

void __thiscall FUN_005c3370(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    piVar2 = (int *)(param_1 + 0x4c);
    do {
      if (piVar2[1] - *piVar2 >> 2 != 0) {
        uVar3 = 0;
        do {
          FUN_00444180(param_2,0,0x3f800000);
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(piVar2[1] - *piVar2 >> 2));
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  return;
}

