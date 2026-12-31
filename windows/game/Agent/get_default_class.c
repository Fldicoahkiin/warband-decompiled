// Agent::get_default_class() const  Windows 0x49f0d0

undefined4 __fastcall FUN_0049f0d0(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x298)) {
    if (-1 < *(int *)(param_1 + 0x114)) {
      return 2;
    }
    if ((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + *(int *)(param_1 + 0x298) * 0xfc8) &
        0x4000000) != 0) {
      return 1;
    }
  }
  return 0;
}

