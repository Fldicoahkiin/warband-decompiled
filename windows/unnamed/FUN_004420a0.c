// FUN_004420a0  Windows 0x4420a0

void __fastcall FUN_004420a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x474);
  if (piVar3 != *(int **)(param_1 + 0x478)) {
    do {
      iVar1 = *piVar3;
      if (((*(uint *)(iVar1 + 0xa0) & 0x20000000) != 0) && (*(int *)(iVar1 + 0x348) == 0)) {
        uVar2 = FUN_00441fb0(iVar1 + 0x260);
        *(undefined4 *)(*piVar3 + 0x348) = uVar2;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x478));
  }
  return;
}

