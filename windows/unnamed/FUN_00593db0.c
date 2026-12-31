// FUN_00593db0  Windows 0x593db0

undefined4 __fastcall FUN_00593db0(int param_1)

{
  if (*(int *)(param_1 + 0x7ac) - *(int *)(param_1 + 0x7a8) >> 3 == 0) {
    return 0;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x7ac) + -4);
}

