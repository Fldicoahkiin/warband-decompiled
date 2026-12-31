// Agent::set_wielded_item(int const&, int const&)  Windows 0x4a5230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004a5230(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x830 + *param_2 * 4);
  if (iVar1 != *param_3) {
    if ((-1 < iVar1) && (-1 < *(int *)(param_1 + 0x7d4 + iVar1 * 8))) {
      DAT_00dd1080 = *(int *)(param_1 + 8);
      _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
      _DAT_00dd1088 = *(int *)(param_1 + 0x7d4 + *(int *)(param_1 + 0x830 + *param_2 * 4) * 8);
      _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
      FUN_00488620(0xffffffc6);
    }
    *(int *)(param_1 + 0x830 + *param_2 * 4) = *param_3;
    iVar1 = *(int *)(param_1 + 0x830 + *param_2 * 4);
    if ((-1 < iVar1) && (-1 < *(int *)(param_1 + 0x7d4 + iVar1 * 8))) {
      DAT_00dd1080 = *(int *)(param_1 + 8);
      _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
      _DAT_00dd1088 = *(int *)(param_1 + 0x7d4 + *(int *)(param_1 + 0x830 + *param_2 * 4) * 8);
      _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
      FUN_00488620(0xffffffc7);
    }
  }
  return;
}

