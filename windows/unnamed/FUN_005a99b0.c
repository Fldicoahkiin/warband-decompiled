// FUN_005a99b0  Windows 0x5a99b0

void __fastcall FUN_005a99b0(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005975f0(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
    FUN_00624159(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

