// FUN_005b5590  Windows 0x5b5590

void __fastcall FUN_005b5590(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0050c650(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1,param_1);
    FUN_00624159(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

