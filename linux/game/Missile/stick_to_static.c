// Missile::stick_to_static(rglVec3 const&)  Linux 0xeb1000

/* Missile::stick_to_static(rglVec3 const&) */

void Missile::stick_to_static(rglVec3 *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  float *in_RSI;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  float in_XMM1_Da;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_148;
  float local_d8;
  float fStack_d4;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  ulong local_60;
  ulong local_50;
  ulong local_40;
  ulong local_30;
  
  *(undefined4 *)(param_1 + 0x20) = 2;
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(param_1 + 0x2048);
  if ((-1 < iVar1) &&
     ((lVar3 = (long)iVar1 * 0xd28 + item_kinds, *(char *)(lVar3 + 0xcb0) == '\n' ||
      (iVar1 = *(int *)(param_1 + 0x2050), -1 < iVar1)))) {
    uVar4 = (ulong)((uint)*(undefined8 *)(lVar3 + 0xcb8) & 0xff000);
    if (((uVar4 - 0x70000 & 0xfffffffffffef000) != 0) &&
       ((uVar4 != 0x10000 &&
        (((uint)*(undefined8 *)(item_kinds + 0xcb8 + (long)iVar1 * 0xd28) & 0xff000) != 0x10000))))
    {
      uVar7 = get_movement_dir((Missile *)param_1);
      local_d8 = (float)uVar7;
      fStack_d4 = (float)((ulong)uVar7 >> 0x20);
      fVar5 = fStack_d4 * fStack_d4 + local_d8 * local_d8 + in_XMM1_Da * in_XMM1_Da;
      fVar9 = SQRT(fVar5);
      if (NAN(fVar9)) {
        fVar9 = sqrtf(fVar5);
      }
      if (1e-10 < fVar9) {
        fVar9 = 1.0 / fVar9;
        local_d8 = local_d8 * fVar9;
        fStack_d4 = fStack_d4 * fVar9;
        in_XMM1_Da = in_XMM1_Da * fVar9;
        fVar9 = local_d8 * local_d8 + fStack_d4 * fStack_d4 + in_XMM1_Da * in_XMM1_Da;
        fVar5 = SQRT(fVar9);
        if (NAN(fVar5)) {
          fVar5 = sqrtf(fVar9);
        }
        fVar9 = 1.0;
        if (0.0 < fVar5) goto LAB_00eb1139;
        local_d8 = 0.0;
        in_XMM1_Da = 0.0;
        fVar17 = 0.0;
        fVar16 = 0.0;
        fVar5 = fVar9;
        fVar12 = fVar9;
LAB_00eb126e:
        fVar12 = 1.0 / fVar12;
        fVar5 = fVar5 * fVar12;
        fVar10 = fVar16 * fVar12;
        fVar6 = fVar12 * fVar17;
        fVar13 = in_XMM1_Da * fVar5;
        fVar14 = fVar9 * fVar5;
        fVar12 = fVar9 * fVar6;
        fVar15 = fVar6 * local_d8;
      }
      else {
        fVar5 = 1.0;
        fStack_d4 = 1.0;
        local_d8 = 0.0;
        in_XMM1_Da = 0.0;
LAB_00eb1139:
        fVar10 = 1.0;
        fVar5 = 1.0 / fVar5;
        in_XMM1_Da = in_XMM1_Da * fVar5;
        local_d8 = local_d8 * fVar5;
        fVar9 = fStack_d4 * fVar5;
        fVar13 = in_XMM1_Da * 0.0;
        fVar15 = local_d8 * 0.0;
        fVar14 = fVar9 * 0.0;
        fVar5 = fVar9 - fVar13;
        fVar16 = fVar13 - local_d8;
        fVar17 = fVar15 - fVar14;
        fVar6 = fVar5 * fVar5 + fVar16 * fVar16 + fVar17 * fVar17;
        fVar12 = SQRT(fVar6);
        if (NAN(fVar12)) {
          fVar12 = sqrtf(fVar6);
        }
        fVar6 = 0.0;
        if (0.0 < fVar12) goto LAB_00eb126e;
        fVar5 = fVar6;
        fVar12 = fVar14;
      }
      fVar15 = fVar15 - fVar13;
      fVar12 = in_XMM1_Da * fVar10 - fVar12;
      fVar17 = *in_RSI;
      fVar14 = fVar14 - local_d8 * fVar10;
      fVar16 = in_RSI[2];
      fVar13 = in_RSI[1];
      if (*(int *)(param_1 + 0x2050) < 0) {
        fVar11 = -0.78000003;
      }
      else {
        fVar11 = 0.02 - (float)*(int *)((long)*(int *)(param_1 + 0x2050) * 0xd28 + item_kinds +
                                       0xcf0) * 0.01;
      }
      fVar8 = fVar13;
      uVar7 = get_movement_dir((Missile *)param_1);
      local_148 = (float)((ulong)uVar7 >> 0x20);
      get_missile_rotation_frame();
      local_60 = (ulong)(uint)(fVar6 * local_a8 + in_XMM1_Da * local_a4 + fVar14 * local_a0);
      local_50 = (ulong)(uint)(in_XMM1_Da * local_94 + local_98 * fVar6 + fVar14 * local_90);
      *(ulong *)(param_1 + 0x30) =
           CONCAT44(fVar10 * local_a8 + fVar9 * local_a4 + fVar15 * local_a0,
                    local_a0 * fVar12 + local_d8 * local_a4 + fVar5 * local_a8);
      local_40 = (ulong)(uint)(in_XMM1_Da * local_84 + local_88 * fVar6 + fVar14 * local_80);
      local_30 = (ulong)(uint)(local_78 * fVar6 + in_XMM1_Da * local_74 + fVar14 * local_70 +
                              fVar16 + fVar8 * fVar11);
      *(ulong *)(param_1 + 0x38) = local_60;
      *(ulong *)(param_1 + 0x40) =
           CONCAT44(fVar9 * local_94 + local_98 * fVar10 + fVar15 * local_90,
                    local_90 * fVar12 + local_98 * fVar5 + local_94 * local_d8);
      *(ulong *)(param_1 + 0x48) = local_50;
      *(ulong *)(param_1 + 0x50) =
           CONCAT44(local_88 * fVar10 + fVar9 * local_84 + fVar15 * local_80,
                    local_88 * fVar5 + local_84 * local_d8 + local_80 * fVar12);
      *(ulong *)(param_1 + 0x58) = local_40;
      *(ulong *)(param_1 + 0x60) =
           CONCAT44(fVar9 * local_74 + local_78 * fVar10 + fVar15 * local_70 +
                    local_148 * fVar11 + fVar13,
                    local_70 * fVar12 + local_74 * local_d8 + local_78 * fVar5 +
                    (float)uVar7 * fVar11 + fVar17);
      *(ulong *)(param_1 + 0x68) = local_30;
      lVar3 = *(long *)(in_FS_OFFSET + 0x28);
      goto joined_r0x00eb11e8;
    }
  }
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(param_1 + 0x20) = 1;
joined_r0x00eb11e8:
  if (lVar2 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  update_entity_frame();
  return;
}

