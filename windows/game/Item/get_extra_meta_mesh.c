// Item::get_extra_meta_mesh(unsigned long long const&) const  Windows 0x4e2140

undefined4 __thiscall FUN_004e2140(int param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int iStack00000008;
  
  uVar5 = __allshl();
  iVar4 = 0;
  iStack00000008 = -1;
  if (0 < *(int *)(param_1 + 0x208)) {
    puVar1 = (uint *)(param_1 + 0x2e0);
    do {
      uVar3 = puVar1[1] & 0xf0000000;
      if (((uVar3 != 0) && (*param_2 == 0)) && (uVar3 == param_2[1])) {
        if (iStack00000008 == -1) {
          iStack00000008 = iVar4;
        }
        if ((*puVar1 & (uint)uVar5) != 0 || (puVar1[1] & (uint)((ulonglong)uVar5 >> 0x20)) != 0) {
          iStack00000008 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
      puVar1 = puVar1 + 0x26;
    } while (iVar4 < *(int *)(param_1 + 0x208));
    if (-1 < iStack00000008) {
      if (*(int *)(param_1 + 0x20c + iStack00000008 * 4) == 0) {
        uVar2 = FUN_00442d20(iStack00000008 * 0x98 + 0x250 + param_1,1);
        *(undefined4 *)(param_1 + 0x20c + iStack00000008 * 4) = uVar2;
      }
      return *(undefined4 *)(param_1 + 0x20c + iStack00000008 * 4);
    }
  }
  return 0;
}

