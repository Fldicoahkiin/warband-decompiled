// FUN_00596fa0  Windows 0x596fa0

/* WARNING: Removing unreachable block (ram,0x00596fcd) */

void __fastcall FUN_00596fa0(int param_1)

{
  DAT_008b8518 = 0;
  if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 4);
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00624159(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

