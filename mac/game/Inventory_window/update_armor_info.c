// Inventory_window::update_armor_info(rglWidget_base**, int)  macOS 0x1009ccb86

void FUN_1009ccb86(long *param_1,int param_2)

{
  byte bVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar12 = (long)param_2 * 0x1070 + 0x1008;
  fVar14 = 0.0;
  uVar11 = 0;
  local_2d8 = 0;
  local_2dc = 0;
  local_2e0 = 0;
  do {
    lVar4 = DAT_1028261e8;
    lVar9 = *(long *)(DAT_1018450c0 + 0x141a8) + (long)param_2 * 0x1070 + 0x100c;
    iVar6 = *(int *)(lVar9 + -4 + uVar11 * 8);
    lVar13 = (long)iVar6;
    if (-1 < lVar13) {
      lVar10 = *(long *)(DAT_1018450c0 + 0x141a8) + lVar12;
      if (uVar11 < 4) {
LAB_1009cccd1:
        fVar15 = *(float *)(DAT_1028261e8 + 0xcec + (long)iVar6 * 0xd28);
      }
      else {
        iVar6 = FUN_1009cd442(lVar10);
        local_2e0 = local_2e0 + iVar6;
        iVar6 = FUN_100946306(lVar10);
        local_2dc = local_2dc + iVar6;
        iVar6 = FUN_1009cd498(lVar10);
        local_2d8 = local_2d8 + iVar6;
        iVar6 = *(int *)(lVar9 + -4 + uVar11 * 8);
        if (-1 < iVar6) goto LAB_1009cccd1;
        fVar15 = 0.0;
      }
      uVar8 = (ulong)*(byte *)(lVar4 + 0xcb0 + lVar13 * 0xd28);
      if (uVar8 < 0x13) {
        if ((0x40460UL >> (uVar8 & 0x3f) & 1) == 0) {
          if (uVar8 == 7) {
            fVar5 = 0.0;
            if (*(short *)(lVar9 + uVar11 * 8) != 0) {
              fVar5 = fVar15;
            }
            fVar15 = fVar5;
          }
        }
        else {
          iVar6 = FUN_1008db542(lVar10);
          bVar1 = *(byte *)(lVar9 + uVar11 * 8);
          iVar7 = FUN_1008db542(lVar10);
          fVar15 = fVar15 * ((float)(int)(iVar6 - (uint)bVar1) / (float)iVar7);
        }
      }
      fVar14 = fVar14 + fVar15;
    }
    uVar11 = uVar11 + 1;
    lVar12 = lVar12 + 8;
    if (uVar11 == 8) {
      *(undefined1 *)(*param_1 + 0x223) = 1;
      *(undefined1 *)(param_1[1] + 0x223) = 1;
      *(undefined1 *)(param_1[2] + 0x223) = 1;
      *(undefined1 *)(param_1[3] + 0x223) = 1;
      FUN_100ab16ee(local_2d0,"ui_head_armor");
      lVar9 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar12 = lVar9 + 8;
      if (*(long *)(lVar9 + 8) != 0) {
        lVar12 = *(long *)(lVar9 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar12,local_2e0);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      plVar2 = (long *)*param_1;
      pcVar3 = *(code **)(*plVar2 + 0x198);
      FUN_100ab16ee(local_2d0,local_238);
      (*pcVar3)(plVar2,local_2d0);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      FUN_100ab16ee(local_2d0,"ui_body_armor");
      lVar9 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar12 = lVar9 + 8;
      if (*(long *)(lVar9 + 8) != 0) {
        lVar12 = *(long *)(lVar9 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar12,local_2dc);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      plVar2 = (long *)param_1[1];
      pcVar3 = *(code **)(*plVar2 + 0x198);
      FUN_100ab16ee(local_2d0,local_238);
      (*pcVar3)(plVar2,local_2d0);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      FUN_100ab16ee(local_2d0,"ui_leg_armor");
      lVar9 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar12 = lVar9 + 8;
      if (*(long *)(lVar9 + 8) != 0) {
        lVar12 = *(long *)(lVar9 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar12,local_2d8);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      plVar2 = (long *)param_1[2];
      pcVar3 = *(code **)(*plVar2 + 0x198);
      FUN_100ab16ee(local_2d0,local_238);
      (*pcVar3)(plVar2,local_2d0);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      FUN_100ab16ee(local_2d0,"ui_encumbrance");
      lVar9 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar12 = lVar9 + 8;
      if (*(long *)(lVar9 + 8) != 0) {
        lVar12 = *(long *)(lVar9 + 8);
      }
      FUN_1008ee48e((double)fVar14,local_238,0x200,lVar12);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      plVar2 = (long *)param_1[3];
      pcVar3 = *(code **)(*plVar2 + 0x198);
      FUN_100ab16ee(local_2d0,local_238);
      (*pcVar3)(plVar2,local_2d0);
      if (local_2c8 != local_2b8) {
        _free(local_2c8);
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
        ___stack_chk_fail();
      }
      return;
    }
  } while( true );
}

