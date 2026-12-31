// FUN_005783e0  Windows 0x5783e0

void __thiscall FUN_005783e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    piVar2 = (int *)(param_1 + 0x4c);
    do {
      uVar5 = 0;
      if (piVar2[1] - *piVar2 >> 2 != 0) {
        do {
          iVar1 = *(int *)(*piVar2 + uVar5 * 4);
          if (param_2 == 3) {
            iVar3 = 1 - *(int *)(iVar1 + 0x150);
          }
          else {
            iVar3 = param_2;
          }
          *(int *)(iVar1 + 0x150) = iVar3;
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)(piVar2[1] - *piVar2 >> 2));
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar4 < *(int *)(param_1 + 0x98));
  }
  return;
}

