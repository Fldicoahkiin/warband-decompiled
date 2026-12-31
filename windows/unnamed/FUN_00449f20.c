// FUN_00449f20  Windows 0x449f20

void __thiscall FUN_00449f20(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x1e4);
  if (piVar2 < *(int **)(param_1 + 0x1e8)) {
    do {
      iVar1 = *piVar2;
      *(undefined1 *)(iVar1 + 0x147) = 0;
      *(uint *)(iVar1 + 0x144) = *(uint *)(iVar1 + 0x144) | param_2;
      if ((*(uint *)(*(int *)(iVar1 + 0x134) + 0xa4) & 0x700) == 0x700) {
        *(undefined1 *)(iVar1 + 0x375) = 0;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 0x1e8));
  }
  piVar2 = *(int **)(param_1 + 500);
  if (piVar2 < *(int **)(param_1 + 0x1f8)) {
    do {
      iVar1 = *piVar2;
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x98)) {
        do {
          FUN_00449710(&param_2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x98));
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 0x1f8));
  }
  return;
}

