// Inventory_window::refresh_slot(rglInventory_slot_widget*, Item&, int, int*, int, bool)  macOS 0x1009cd0b2

void FUN_1009cd0b2(long param_1,long *param_2,int *param_3,int param_4,long param_5,int param_6,
                  byte param_7)

{
  byte *pbVar1;
  undefined8 uVar2;
  byte bVar3;
  uint uVar4;
  void *pvVar5;
  ulong uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong uVar10;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined8 local_d0;
  float local_c8;
  undefined4 uStack_c4;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar9 = *(uint *)(param_5 + (long)param_4 * 4);
  if ((uVar9 & 2) == 0) goto LAB_1009cd3e3;
  uVar4 = 0;
  do {
    iVar7 = 3 - (uint)(uVar4 == 4);
    if (uVar4 < 4) {
      iVar7 = 0;
    }
    iVar7 = iVar7 + 1 + uVar4;
    uVar4 = uVar4 + 1;
    *(undefined1 *)((long)param_2 + (long)iVar7 + 0x218) = 0;
  } while (uVar4 != 6);
  bVar3 = param_4 < 9 & param_7;
  if (bVar3 != 0) {
    *(undefined1 *)(param_2 + 0x43) = 0;
  }
  if (*param_3 != -1) {
    uVar8 = *(undefined4 *)(DAT_1018450c0 + 0x74c);
    if (param_6 == 1) {
      if ((uVar9 & 1) == 0) {
LAB_1009cd16f:
        uVar8 = *(undefined4 *)(param_1 + 0x18);
      }
    }
    else if ((uVar9 & 1) != 0) goto LAB_1009cd16f;
    if ((-1 < *param_3) &&
       (pvVar5 = (void *)FUN_1008db904(0x3db43958,param_3,uVar8), pvVar5 != (void *)0x0)) {
      uVar10 = 0;
      do {
        if ((ulong)(*(long *)((long)pvVar5 + 0x50) - *(long *)((long)pvVar5 + 0x48) >> 3) <= uVar10)
        break;
        uVar2 = *(undefined8 *)(*(long *)((long)pvVar5 + 0x48) + uVar10 * 8);
        uVar9 = (uint)uVar10;
        local_c8 = -(float)(int)uVar9;
        local_d0 = 0x3d3439583d343958;
        FUN_1008dcb24(uVar2,&local_d0);
        uVar6 = (ulong)(3 - (uVar9 == 4));
        if (uVar9 < 4) {
          uVar6 = 0;
        }
        uVar6 = uVar10 + 1 + uVar6;
        (**(code **)(*param_2 + 0x130))(param_2,uVar6 & 0xffffffff,uVar2);
        *(undefined1 *)((long)param_2 + (long)(int)uVar6 + 0x218) = 1;
        *(undefined8 *)(*(long *)((long)pvVar5 + 0x48) + uVar10 * 8) = 0;
        uVar10 = uVar10 + 1;
      } while (uVar9 < 5);
      FUN_10090b22e(pvVar5);
      operator_delete(pvVar5);
    }
    if (bVar3 != 0) {
      *(undefined1 *)(param_2 + 0x43) = 1;
    }
  }
  pbVar1 = (byte *)(param_5 + (long)param_4 * 4);
  *pbVar1 = *pbVar1 & 0xfd;
  if ((*(long *)(param_1 + 0xf58) != 0) && ((param_7 ^ 1) == 0)) {
    FUN_100ab16ee(&local_d0,"inv_i_character");
    FUN_100ab16ee(local_168,"inv_i_character_shadow");
    FUN_1009cbd32(param_1,param_1 + 0xf58,param_1 + 0xf68,&local_d0,local_168,
                  *(undefined4 *)(DAT_1018450c0 + 0x74c),*(undefined4 *)(param_1 + 0xfb4));
    if (local_160 != local_150) {
      _free(local_160);
    }
    if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
      _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
    }
  }
  if (*(long *)(param_1 + 0xf60) != 0 && (param_7 ^ 1) == 0) {
    FUN_100ab16ee(&local_d0,"inv_i_character2");
    FUN_100ab16ee(local_168,"inv_i_character_shadow2");
    FUN_1009cbd32(param_1,param_1 + 0xf60,param_1 + 0xf70,&local_d0,local_168,
                  *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xfb8));
    if (local_160 != local_150) {
      _free(local_160);
    }
    if ((undefined1 *)CONCAT44(uStack_c4,local_c8) != local_b8) {
      _free((undefined1 *)CONCAT44(uStack_c4,local_c8));
    }
  }
LAB_1009cd3e3:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

