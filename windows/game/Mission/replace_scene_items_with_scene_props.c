// Mission::replace_scene_items_with_scene_props(int, int)  Windows 0x549480

void __thiscall FUN_00549480(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = FUN_00475010((int *)(param_1 + 0xc75c));
  if ((int)uVar3 < *(int *)(param_1 + 0xc75c)) {
    do {
      iVar4 = (uVar3 & 0xf) * 0x298;
      iVar2 = (uVar3 >> 4) * 4;
      iVar1 = *(int *)(*(int *)(param_1 + 0xc778) + iVar2);
      if ((*(int *)(iVar1 + 0x1ac + iVar4) == 2) && (*(int *)(iVar1 + iVar4 + 0x1b0) == param_2)) {
        *(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x1b0 + iVar4) = param_3;
        FUN_00452fb0((void *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x1b4 + iVar4),
                     (undefined4 *)(param_3 * 0xf0 + DAT_008b8560));
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x1ac + iVar4) = 0;
      }
      iVar1 = *(int *)(param_1 + 0xc75c);
      uVar3 = uVar3 + 1;
      if (iVar1 <= (int)uVar3) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + (uVar3 >> 4) * 4) + 4 +
                    (uVar3 & 0xf) * 0x298) != 0) break;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar1);
    } while ((int)uVar3 < iVar1);
  }
  return;
}

