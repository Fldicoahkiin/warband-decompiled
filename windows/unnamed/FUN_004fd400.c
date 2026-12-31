// FUN_004fd400  Windows 0x4fd400

undefined4 __fastcall FUN_004fd400(int param_1)

{
  if (((*(uint *)(param_1 + 0x248) & 0x10) == 0) || ((*(uint *)(param_1 + 0x248) & 0x1000) == 0)) {
    return 0;
  }
  return 1;
}

