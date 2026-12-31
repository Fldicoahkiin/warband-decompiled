// Agent::set_currently_being_used_item_id(int const&)  Windows 0x4b5580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004b5580(int param_1,uint *param_2)

{
  uint uVar1;
  
  if ((DAT_00dd8048 != 1) && (uVar1 = *(uint *)(param_1 + 0x24), uVar1 != *param_2)) {
    if ((-1 < (int)uVar1) &&
       (((int)uVar1 < *(int *)(DAT_008b829c + 0xc760) &&
        (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 4 +
                 (uVar1 & 0xf) * 0x298) != 0)))) {
      DAT_00dd1080 = *(int *)(param_1 + 8);
      _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
      _DAT_00dd1088 = *(uint *)(param_1 + 0x24);
      _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
      FUN_0051c2e0(0xffffffd0);
    }
    uVar1 = *param_2;
    if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 0xc760))) &&
       (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 4 +
                (uVar1 & 0xf) * 0x298) != 0)) {
      DAT_00dd1080 = *(int *)(param_1 + 8);
      _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
      _DAT_00dd1088 = *param_2;
      _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
      FUN_0051c2e0(0xffffffd1);
    }
  }
  *(uint *)(param_1 + 0x24) = *param_2;
  return;
}

