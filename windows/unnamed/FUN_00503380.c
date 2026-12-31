// FUN_00503380  Windows 0x503380

undefined4 __fastcall FUN_00503380(int param_1)

{
  return *(undefined4 *)
          (*(int *)(param_1 + 0x14) + -4 +
          (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) * 4);
}

