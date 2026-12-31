// Item_kind::get_meta_mesh_for_modifier(int)  Windows 0x4e1020

undefined4 __fastcall FUN_004e1020(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = -1;
  uVar5 = __allshl();
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x208)) {
    puVar1 = (uint *)(param_1 + 0x2e0);
    do {
      if ((puVar1[1] & 0xf0000000) == 0) {
        if (iVar4 == -1) {
          iVar4 = iVar3;
        }
        if ((*puVar1 & (uint)uVar5) != 0 || (puVar1[1] & (uint)((ulonglong)uVar5 >> 0x20)) != 0) {
          iVar4 = iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 0x26;
    } while (iVar3 < *(int *)(param_1 + 0x208));
    if (-1 < iVar4) {
      if (*(int *)(param_1 + 0x20c + iVar4 * 4) == 0) {
        uVar2 = FUN_00442d20(iVar4 * 0x98 + 0x250 + param_1,1);
        *(undefined4 *)(param_1 + 0x20c + iVar4 * 4) = uVar2;
      }
      return *(undefined4 *)(param_1 + 0x20c + iVar4 * 4);
    }
  }
  return 0;
}

