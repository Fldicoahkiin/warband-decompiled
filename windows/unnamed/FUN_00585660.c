// FUN_00585660  Windows 0x585660

void __fastcall FUN_00585660(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    if ((uint)(*(int *)(param_1 + 0x14) * 4) <= *(uint *)(param_1 + 0x18)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x1c) + -1;
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}

