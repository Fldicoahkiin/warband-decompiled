// FUN_00433dd0  Windows 0x433dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00433dd0(int param_1)

{
  FUN_00433500(~(byte)(*(uint *)(param_1 + 0xa4) >> 4) & 1,
               ~(byte)(*(uint *)(param_1 + 0xa4) >> 3) & 1);
  FUN_0041d120(*(uint *)(param_1 + 0xa4) >> 0xc & 3);
  if ((*(byte *)(*(int *)(param_1 + 0x14c) + 0xa0) & 0x20) != 0) {
    if (_DAT_00a6ecd8 != *(float *)(param_1 + 0x148)) {
      _DAT_00a6ecd8 = *(float *)(param_1 + 0x148);
      (**(code **)(*DAT_008b84b4 + 0x78))
                (DAT_008b84b4,DAT_00a6ef5c,*(undefined4 *)(param_1 + 0x148));
    }
    FUN_00433c30(param_1 + 0x138);
  }
  return;
}

