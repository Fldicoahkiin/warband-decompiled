// FUN_004463b0  Windows 0x4463b0

/* WARNING: Removing unreachable block (ram,0x004463d4) */

void __fastcall FUN_004463b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (piVar2 != *(int **)(param_1 + 0x14)) {
    do {
      piVar1 = (int *)*piVar2;
      FUN_00624159(piVar2);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x14));
  }
  return;
}

