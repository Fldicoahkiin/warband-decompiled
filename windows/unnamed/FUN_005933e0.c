// FUN_005933e0  Windows 0x5933e0

/* WARNING: Removing unreachable block (ram,0x00593404) */

void __fastcall FUN_005933e0(int param_1)

{
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  return;
}

