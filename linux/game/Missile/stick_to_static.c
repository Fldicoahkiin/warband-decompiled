// Missile::stick_to_static(rglVec3 const&)  Linux 0xeb1000

/* Missile::stick_to_static(rglVec3 const&) */

void __thiscall Missile::stick_to_static(Missile *this,rglVec3 *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float in_XMM1_Da;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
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
  float local_68;
  float fStack_64;
  ulong local_60;
  float local_58;
  float fStack_54;
  ulong local_50;
  float local_48;
  float fStack_44;
  ulong local_40;
  float local_38;
  float fStack_34;
  ulong local_30;
  long local_20;
  
  *(undefined4 *)(this + 0x20) = 2;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(this + 0x2048);
  if (-1 < iVar1) {
    lVar2 = (long)iVar1 * 0xd28 + item_kinds;
    if ((*(char *)(lVar2 + 0xcb0) == '\n') || (iVar1 = *(int *)(this + 0x2050), -1 < iVar1)) {
      uVar3 = (ulong)((uint)*(undefined8 *)(lVar2 + 0xcb8) & 0xff000);
      if (((uVar3 - 0x70000 & 0xfffffffffffef000) != 0) &&
         ((uVar3 != 0x10000 &&
          (((uint)*(undefined8 *)(item_kinds + 0xcb8 + (long)iVar1 * 0xd28) & 0xff000) != 0x10000)))
         ) {
        uVar6 = get_movement_dir(this);
        local_d8 = (float)uVar6;
        fStack_d4 = (float)((ulong)uVar6 >> 0x20);
        fVar4 = fStack_d4 * fStack_d4 + local_d8 * local_d8 + in_XMM1_Da * in_XMM1_Da;
        fVar8 = SQRT(fVar4);
        if (NAN(fVar8)) {
          fVar8 = sqrtf(fVar4);
        }
        if (1e-10 < fVar8) {
          fVar8 = 1.0 / fVar8;
          local_d8 = local_d8 * fVar8;
          fStack_d4 = fStack_d4 * fVar8;
          in_XMM1_Da = in_XMM1_Da * fVar8;
          fVar8 = local_d8 * local_d8 + fStack_d4 * fStack_d4 + in_XMM1_Da * in_XMM1_Da;
          fVar4 = SQRT(fVar8);
          if (NAN(fVar4)) {
            fVar4 = sqrtf(fVar8);
          }
          fVar8 = 1.0;
          if (0.0 < fVar4) goto LAB_00eb1139;
          local_d8 = 0.0;
          in_XMM1_Da = 0.0;
          fVar16 = 0.0;
          fVar15 = 0.0;
          fVar4 = fVar8;
          fVar11 = fVar8;
LAB_00eb126e:
          fVar11 = 1.0 / fVar11;
          fVar4 = fVar4 * fVar11;
          fVar9 = fVar15 * fVar11;
          fVar5 = fVar11 * fVar16;
          fVar12 = in_XMM1_Da * fVar4;
          fVar13 = fVar8 * fVar4;
          fVar11 = fVar8 * fVar5;
          fVar14 = fVar5 * local_d8;
        }
        else {
          fVar4 = 1.0;
          fStack_d4 = 1.0;
          local_d8 = 0.0;
          in_XMM1_Da = 0.0;
LAB_00eb1139:
          fVar9 = 1.0;
          fVar4 = 1.0 / fVar4;
          in_XMM1_Da = in_XMM1_Da * fVar4;
          local_d8 = local_d8 * fVar4;
          fVar8 = fStack_d4 * fVar4;
          fVar12 = in_XMM1_Da * 0.0;
          fVar14 = local_d8 * 0.0;
          fVar13 = fVar8 * 0.0;
          fVar4 = fVar8 - fVar12;
          fVar15 = fVar12 - local_d8;
          fVar16 = fVar14 - fVar13;
          fVar5 = fVar4 * fVar4 + fVar15 * fVar15 + fVar16 * fVar16;
          fVar11 = SQRT(fVar5);
          if (NAN(fVar11)) {
            fVar11 = sqrtf(fVar5);
          }
          fVar5 = 0.0;
          if (0.0 < fVar11) goto LAB_00eb126e;
          fVar4 = fVar5;
          fVar11 = fVar13;
        }
        fVar14 = fVar14 - fVar12;
        fVar11 = in_XMM1_Da * fVar9 - fVar11;
        fVar16 = *(float *)param_1;
        fVar13 = fVar13 - local_d8 * fVar9;
        fVar15 = *(float *)(param_1 + 8);
        fVar12 = *(float *)(param_1 + 4);
        if (*(int *)(this + 0x2050) < 0) {
          fVar10 = -0.78000003;
        }
        else {
          fVar10 = 0.02 - (float)*(int *)((long)*(int *)(this + 0x2050) * 0xd28 + item_kinds + 0xcf0
                                         ) * 0.01;
        }
        fVar7 = fVar12;
        uVar6 = get_movement_dir(this);
        local_148 = (float)((ulong)uVar6 >> 0x20);
        get_missile_rotation_frame(&local_a8,this);
        fStack_34 = fVar8 * local_74 + local_78 * fVar9 + fVar14 * local_70 +
                    local_148 * fVar10 + fVar12;
        local_38 = local_70 * fVar11 + local_74 * local_d8 + local_78 * fVar4 +
                   (float)uVar6 * fVar10 + fVar16;
        fStack_44 = local_88 * fVar9 + fVar8 * local_84 + fVar14 * local_80;
        local_48 = local_88 * fVar4 + local_84 * local_d8 + local_80 * fVar11;
        fStack_54 = fVar8 * local_94 + local_98 * fVar9 + fVar14 * local_90;
        local_58 = local_90 * fVar11 + local_98 * fVar4 + local_94 * local_d8;
        fStack_64 = fVar9 * local_a8 + fVar8 * local_a4 + fVar14 * local_a0;
        local_68 = local_a0 * fVar11 + local_d8 * local_a4 + fVar4 * local_a8;
        local_60 = (ulong)(uint)(fVar5 * local_a8 + in_XMM1_Da * local_a4 + fVar13 * local_a0);
        local_50 = (ulong)(uint)(in_XMM1_Da * local_94 + local_98 * fVar5 + fVar13 * local_90);
        *(ulong *)(this + 0x30) = CONCAT44(fStack_64,local_68);
        local_40 = (ulong)(uint)(in_XMM1_Da * local_84 + local_88 * fVar5 + fVar13 * local_80);
        local_30 = (ulong)(uint)(local_78 * fVar5 + in_XMM1_Da * local_74 + fVar13 * local_70 +
                                fVar15 + fVar7 * fVar10);
        *(ulong *)(this + 0x38) = local_60;
        *(ulong *)(this + 0x40) = CONCAT44(fStack_54,local_58);
        *(ulong *)(this + 0x48) = local_50;
        *(ulong *)(this + 0x50) = CONCAT44(fStack_44,local_48);
        *(ulong *)(this + 0x58) = local_40;
        *(ulong *)(this + 0x60) = CONCAT44(fStack_34,local_38);
        *(ulong *)(this + 0x68) = local_30;
        if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00eb11ee;
        goto LAB_00eb178f;
      }
    }
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0x20) = 1;
  if (local_20 == lVar2) {
LAB_00eb11ee:
    update_entity_frame(this);
    return;
  }
LAB_00eb178f:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

