// FUN_1007599c0  macOS 0x1007599c0

undefined8 FUN_1007599c0(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  void *pvVar11;
  float fVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_d0 [2];
  long local_c8 [2];
  undefined8 local_b8;
  undefined8 uStack_b0;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float *local_78;
  float local_70;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_30;
  
  puVar10 = PTR____stack_chk_guard_100c10798;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar11 = _pthread_getspecific(DAT_103b87b40);
  puVar4 = *(undefined8 **)((long)pvVar11 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar11 + 0x18)) {
    *puVar4 = "TtSCS::castRay";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar11 + 8) = puVar4 + 2;
  }
  local_d0[0] = param_3[4];
  uVar6 = *(undefined8 *)param_2;
  uVar7 = *(undefined8 *)(param_2 + 2);
  uVar8 = *(undefined8 *)(param_2 + 4);
  uVar9 = *(undefined8 *)(param_2 + 6);
  local_98 = *(undefined8 *)(param_2 + 8);
  uStack_90 = *(undefined8 *)(param_2 + 10);
  local_88 = *(undefined8 *)(param_2 + 0xc);
  uStack_80 = *(undefined8 *)(param_2 + 0xe);
  local_58 = -1;
  local_48 = 0;
  local_50 = 0;
  param_3[4] = 1.0;
  local_a8 = (float)uVar8;
  local_b8._0_4_ = (float)uVar6;
  local_b8._4_4_ = (float)((ulong)uVar6 >> 0x20);
  fStack_a4 = (float)((ulong)uVar8 >> 0x20);
  fStack_a0 = (float)uVar9;
  uStack_b0._0_4_ = (float)uVar7;
  fStack_9c = (float)((ulong)uVar9 >> 0x20);
  uStack_b0._4_4_ = (float)((ulong)uVar7 >> 0x20);
  _local_a8 = CONCAT44(local_b8._4_4_ + (fStack_a4 - local_b8._4_4_) * local_d0[0],
                       (local_a8 - (float)local_b8) * local_d0[0] + (float)local_b8);
  _fStack_a0 = CONCAT44(uStack_b0._4_4_ + (fStack_9c - uStack_b0._4_4_) * local_d0[0],
                        (float)uStack_b0 + (fStack_a0 - (float)uStack_b0) * local_d0[0]);
  local_c8[0] = param_1;
  local_b8 = uVar6;
  uStack_b0 = uVar7;
  local_78 = param_3;
  local_70 = local_d0[0];
  FUN_10075a9a0((DefaultTreeStorage6 *)(param_1 + 0x60),param_2,param_2 + 4,local_c8,local_d0);
  if (local_78 == (float *)0x0) {
    uVar17 = 0;
  }
  else {
    local_78[4] = local_70;
    if ((long)local_58 < 0) {
      uVar17 = 0;
    }
    else {
      lVar5 = *(long *)(local_c8[0] + 0x30);
      lVar13 = (long)local_58 * 0x50;
      uVar3 = *(uint *)(lVar5 + 0xc + lVar13);
      uVar17 = 1;
      if ((uVar3 & 2) != 0) {
        if ((uVar3 & 4) != 0) {
          fVar18 = *(float *)(lVar5 + 0x20 + lVar13);
          fVar19 = *(float *)(lVar5 + 0x24 + lVar13);
          fVar12 = (float)((int)((int)fVar18 + 0x7f800000U ^ (uint)fVar18) >> 0x1f &
                          0x7f000000U - (int)fVar18);
          fVar14 = (float)((int)((int)fVar19 + 0x7f800000U ^ (uint)fVar19) >> 0x1f &
                          0x7f000000U - (int)fVar19);
          fVar1 = *(float *)(lVar5 + 0x28 + lVar13);
          fVar15 = (float)((int)((int)fVar1 + 0x7f800000U ^ (uint)fVar1) >> 0x1f &
                          0x7f000000U - (int)fVar1);
          fVar2 = *(float *)(lVar5 + 0x2c + lVar13);
          fVar16 = (float)((int)((int)fVar2 + 0x7f800000U ^ (uint)fVar2) >> 0x1f &
                          0x7f000000U - (int)fVar2);
          fVar12 = (2.0 - fVar18 * fVar12) * fVar12;
          fVar14 = (2.0 - fVar19 * fVar14) * fVar14;
          fVar15 = (2.0 - fVar1 * fVar15) * fVar15;
          fVar16 = (2.0 - fVar2 * fVar16) * fVar16;
          fVar12 = (2.0 - fVar18 * fVar12) * fVar12;
          fVar14 = (2.0 - fVar19 * fVar14) * fVar14;
          fVar15 = (2.0 - fVar1 * fVar15) * fVar15;
          fVar16 = (2.0 - fVar2 * fVar16) * fVar16;
          *local_78 = *local_78 * (2.0 - fVar18 * fVar12) * fVar12;
          local_78[1] = local_78[1] * (2.0 - fVar19 * fVar14) * fVar14;
          local_78[2] = local_78[2] * (2.0 - fVar1 * fVar15) * fVar15;
          local_78[3] = local_78[3] * (2.0 - fVar2 * fVar16) * fVar16;
          fVar18 = local_78[2] * local_78[2] + local_78[1] * local_78[1] + *local_78 * *local_78;
          fVar19 = 0.0;
          if (0.0 < fVar18) {
            fVar19 = fVar18 * 0.5;
            fVar18 = (float)(0x5f375a86U - ((int)fVar18 >> 1) & (int)fVar18 + 0x7f800000 >> 0x1f);
            fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar19 * fVar18;
            fVar18 = fVar18 * 1.5 - fVar18 * fVar18 * fVar19 * fVar18;
            fVar19 = fVar18 * 1.5 - fVar18 * fVar18 * fVar19 * fVar18;
          }
          *local_78 = fVar19 * *local_78;
          local_78[1] = fVar19 * local_78[1];
          local_78[2] = fVar19 * local_78[2];
          local_78[3] = fVar19 * local_78[3];
        }
        fVar18 = *(float *)(lVar5 + 0x1c + lVar13);
        fVar22 = fVar18 * fVar18 - 0.5;
        fVar12 = *local_78;
        fVar14 = local_78[1];
        fVar15 = local_78[2];
        fVar19 = *(float *)(lVar5 + 0x10 + lVar13);
        fVar1 = *(float *)(lVar5 + 0x14 + lVar13);
        fVar2 = *(float *)(lVar5 + 0x18 + lVar13);
        fVar21 = fVar15 * fVar2 + fVar14 * fVar1 + fVar12 * fVar19;
        fVar16 = fVar18 * (fVar15 * fVar1 - fVar14 * fVar2) + fVar19 * fVar21 + fVar22 * fVar12;
        fVar20 = fVar18 * (fVar2 * fVar12 - fVar15 * fVar19) + fVar1 * fVar21 + fVar22 * fVar14;
        fVar19 = fVar18 * (fVar14 * fVar19 - fVar1 * fVar12) + fVar2 * fVar21 + fVar22 * fVar15;
        fVar18 = fVar18 * 0.0 + fVar18 * fVar21 + fVar22 * local_78[3];
        *local_78 = fVar16 + fVar16;
        local_78[1] = fVar20 + fVar20;
        local_78[2] = fVar19 + fVar19;
        local_78[3] = fVar18 + fVar18;
      }
    }
  }
  puVar4 = *(undefined8 **)((long)pvVar11 + 8);
  if (puVar4 < *(undefined8 **)((long)pvVar11 + 0x18)) {
    *puVar4 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar4 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar11 + 8) = puVar4 + 2;
  }
  if (*(long *)puVar10 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*(long *)puVar10 >> 8),uVar17);
}

