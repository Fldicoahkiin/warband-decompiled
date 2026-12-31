// FUN_004496c0  Windows 0x4496c0

void __thiscall FUN_004496c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 < *(int **)(param_1 + 8)) {
    do {
      iVar1 = *piVar2;
      *(undefined4 *)(iVar1 + 0x144) = *param_2;
      if ((*(uint *)(*(int *)(iVar1 + 0x134) + 0xa4) & 0x700) == 0x700) {
        *(undefined1 *)(iVar1 + 0x375) = 0;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 8));
  }
  return;
}

