// rglStrategic_entity::build_shadow_mesh(rglMesh*&, bool)  macOS 0x100a690d4

void FUN_100a690d4(long param_1,long *param_2,undefined4 param_3)

{
  long *plVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined4 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  undefined8 local_13c;
  float local_130;
  float local_12c;
  float local_128;
  float local_120;
  float local_11c;
  float local_118;
  undefined8 local_110;
  long local_108;
  undefined4 *local_100;
  long local_f8;
  long *local_f0;
  long local_e8;
  ulong local_e0;
  undefined4 local_d8;
  float local_d4;
  long local_d0;
  float local_c8;
  float fStack_c4;
  float local_c0;
  undefined4 uStack_bc;
  int *local_b8;
  uint local_b0;
  undefined4 local_ac;
  long *local_a8;
  float local_9c;
  undefined8 local_98;
  float local_90;
  char local_89;
  undefined4 local_88 [12];
  undefined8 local_58 [4];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10090c784(param_1,&local_160,&local_120);
  if (*param_2 == 0) {
    pvVar7 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar7);
    *param_2 = (long)pvVar7;
    FUN_100a698d4();
    FUN_1008d7250(pvVar7);
    lVar12 = *param_2;
    if (*(int *)(lVar12 + 0x2e4) != 1) {
      *(undefined4 *)(lVar12 + 0x2e4) = 1;
      *(undefined1 *)(lVar12 + 0x3c9) = 0;
    }
    if (*(int *)(lVar12 + 0x2c4) != 1) {
      *(undefined4 *)(lVar12 + 0x2c4) = 1;
      *(undefined1 *)(lVar12 + 0x3c9) = 0;
    }
  }
  FUN_1008d7392();
  local_9c = local_120 + local_11c + local_118;
  lVar12 = *(long *)(param_1 + 8);
  lVar11 = *(long *)(lVar12 + 0x148) - *(long *)(lVar12 + 0x140);
  if (lVar11 == 0) {
    uVar17 = 0;
    fVar18 = 0.0;
  }
  else {
    uVar17 = 0;
    fVar18 = 0.0;
    uVar10 = 0;
    do {
      piVar13 = *(int **)(*(long *)(lVar12 + 0x140) + uVar10 * 8);
      if ((*piVar13 == 2) && ((*(byte *)(piVar13 + 0x1b) & 1) != 0)) {
        uVar17 = *(undefined8 *)(piVar13 + 1);
        fVar18 = (float)piVar13[3];
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (ulong)(lVar11 >> 3));
  }
  uVar10 = 1;
  if ((0.5 < *(float *)(param_1 + 0x198)) && (uVar10 = 2, 0.7 < *(float *)(param_1 + 0x198))) {
    uVar10 = 3;
  }
  local_89 = (char)uVar10;
  if (local_89 == '\x02') {
    local_58[0] = 0x3b19999abb0ccccd;
    local_58[1] = 0xbb0ccccd3b000000;
  }
  else if (local_89 == '\x01') {
    local_58[0] = 0;
  }
  else {
    local_58[0] = 0x3b33333339cccccd;
    local_58[1] = 0xbb333333bb266666;
    local_58[2] = 0xbb2666663b333333;
  }
  local_ac = param_3;
  local_a8 = param_2;
  if (0 < *(int *)(param_1 + 0x2dc)) {
    local_9c = local_9c * 0.33;
    local_d4 = (fVar18 * 0.7 + *(float *)(lVar12 + 0xa8) +
               (float)((ulong)uVar17 >> 0x20) * (float)0x3f333333 +
               (float)((ulong)*(undefined8 *)(lVar12 + 0xa0) >> 0x20) +
               (float)uVar17 * (float)0x3f333333 + (float)*(undefined8 *)(lVar12 + 0xa0)) * 0.35;
    lVar11 = 0;
    local_e0 = uVar10;
    local_d0 = param_1;
    while( true ) {
      lVar12 = *(long *)(*(long *)(lVar12 + 0x130) + 0x18);
      lVar16 = (long)*(int *)(param_1 + 0x1dc + lVar11 * 4) * 0x90;
      iVar3 = (**(code **)(**(long **)(lVar12 + 0x88 + lVar16) + 0x10))();
      if (iVar3 == 2) {
        local_f0 = (long *)(lVar12 + 0x88 + lVar16);
        lVar8 = *local_f0;
        if ((*(byte *)(lVar8 + 0xe) & 0x86) != 0) {
          local_c0 = (float)*(undefined8 *)(lVar8 + 0xd8);
          uStack_bc = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0xd8) >> 0x20);
          local_c8 = (float)*(undefined8 *)(lVar8 + 0xd0);
          fStack_c4 = (float)((ulong)*(undefined8 *)(lVar8 + 0xd0) >> 0x20);
        }
        local_b8 = (int *)(lVar12 + lVar16);
        local_e8 = lVar11;
        if (0 < *(int *)(lVar12 + lVar16)) {
          puVar14 = local_88;
          lVar12 = 0;
          local_f8 = lVar8;
          while( true ) {
            uVar23 = local_ac;
            lVar11 = local_d0;
            local_b0 = 0xffffff;
            if ((*(byte *)(lVar8 + 0xe) & 0x86) == 0) {
              plVar1 = *(long **)(*(long *)(local_d0 + 8) + 0x130);
              piVar13 = local_b8 + lVar12 + 1;
              lVar16 = *plVar1;
              local_90 = *(float *)(lVar16 + 8 + (long)*piVar13 * 0x24);
              local_98 = *(undefined8 *)(lVar16 + (long)*piVar13 * 0x24);
              lVar16 = *plVar1;
              uVar17 = *(undefined8 *)(lVar16 + 0x10 + (long)*piVar13 * 0x24);
              uVar2 = *(undefined8 *)(lVar16 + 0x18 + (long)*piVar13 * 0x24);
              local_c0 = (float)uVar2;
              uStack_bc = (undefined4)((ulong)uVar2 >> 0x20);
              local_c8 = (float)uVar17;
              fStack_c4 = (float)((ulong)uVar17 >> 0x20);
              fVar18 = 0.05;
            }
            else {
              local_90 = *(float *)(local_f8 + 0x58 + lVar12 * 0x10);
              local_98 = *(undefined8 *)(local_f8 + 0x50 + lVar12 * 0x10);
              piVar13 = local_b8 + lVar12 + 1;
              fVar18 = 0.03;
            }
            local_98 = CONCAT44(fStack_c4 * fVar18 + local_98._4_4_,
                                local_c8 * fVar18 + (float)local_98);
            local_90 = fVar18 * local_c0 + local_90;
            local_108 = lVar12;
            uVar4 = FUN_1008d9404(*local_a8,&local_98);
            fVar18 = 0.5 / *(float *)(lVar11 + 0xd0);
            fVar22 = fVar18 * (local_158 * (local_90 - local_128) +
                              local_15c * (local_98._4_4_ - local_12c) +
                              local_160 * ((float)local_98 - local_130));
            fVar18 = fVar18 * (local_148 * (local_90 - local_128) +
                              local_14c * (local_98._4_4_ - local_12c) +
                              local_150 * ((float)local_98 - local_130));
            if ((char)uVar23 == '\0') {
              fVar22 = fVar22 * 1.5;
              fVar18 = fVar18 * 1.5;
            }
            fVar21 = *(float *)(**(long **)(*(long *)(lVar11 + 8) + 0x130) + 0x20 +
                               (long)*piVar13 * 0x24);
            if ((fVar21 == 0.0) && (!NAN(fVar21))) {
              fVar21 = (float)((ulong)local_13c >> 0x20) * local_c0 +
                       local_c8 * local_140 + (float)local_13c * fStack_c4;
              if (fVar21 <= 0.0) {
                fVar21 = 0.0;
              }
              fVar21 = fVar21 * local_9c;
            }
            fVar21 = fVar21 / (local_d4 + fVar21);
            fVar20 = 0.0;
            if ((0.0 <= fVar21) && (fVar20 = fVar21, 0.75 < fVar21)) {
              fVar20 = 0.75;
            }
            if (local_89 == '\x03') {
              fVar20 = (3.0 - SQRT((fVar20 + -0.01) * -12.0 + 9.0)) * 0.125;
            }
            else if (local_89 == '\x02') {
              fVar20 = 1.0 - SQRT(1.0 - fVar20);
            }
            fVar24 = (float)local_98 - *(float *)(lVar11 + 0x98);
            fVar21 = local_98._4_4_ - *(float *)(lVar11 + 0x9c);
            fVar19 = local_90 - *(float *)(lVar11 + 0xa0);
            fVar19 = ((SQRT(fVar19 * fVar19 + fVar21 * fVar21 + fVar24 * fVar24) /
                      *(float *)(lVar11 + 0xd0)) * 4.0) / 3.0 + -3.8;
            fVar21 = 1.0;
            if (fVar19 <= 1.0) {
              fVar21 = fVar19;
            }
            if ((char)uVar23 == '\0') {
              fVar24 = *(float *)(lVar11 + 0x1a0) * 0.9;
            }
            else {
              fVar24 = *(float *)(lVar11 + 0x19c);
            }
            fVar22 = fVar22 + 0.5;
            uVar23 = 0;
            iVar5 = (int)((float)(-(uint)(fVar19 < 0.2) & 0x3f4ccccd |
                                 ~-(uint)(fVar19 < 0.2) & (uint)(1.0 - fVar21)) * fVar20 *
                          *(float *)(lVar11 + 0x308) * fVar24 * 256.0);
            iVar3 = 0xff;
            if (iVar5 < 0x100) {
              iVar3 = iVar5;
            }
            uVar9 = iVar3 << 0x18;
            if (iVar5 < 1) {
              uVar9 = 0;
            }
            local_b0 = local_b0 | uVar9;
            uVar10 = 0;
            local_100 = puVar14;
            do {
              local_110 = CONCAT44((float)((ulong)local_58[uVar10] >> 0x20) + fVar18 + 0.5,
                                   (float)local_58[uVar10] + fVar22);
              local_d8 = 0;
              uVar6 = FUN_1008d94a4(*local_a8,uVar4,&local_110,&local_b0,&local_c8,&local_d8,fVar22,
                                    uVar23);
              *puVar14 = uVar6;
              uVar10 = uVar10 + 1;
              puVar14 = puVar14 + 4;
            } while (uVar10 < local_e0);
            lVar12 = local_108 + 1;
            uVar10 = local_e0;
            if (*local_b8 <= lVar12) break;
            lVar8 = *local_f0;
            puVar14 = local_100 + 1;
          }
        }
        puVar14 = local_88 + 3;
        uVar15 = 0;
        do {
          uVar23 = puVar14[-3];
          uVar4 = puVar14[-1];
          FUN_1008d9584(*local_a8,puVar14[-2],uVar4,uVar23);
          if (3 < *local_b8) {
            FUN_1008d9584(*local_a8,uVar23,uVar4,*puVar14);
          }
          uVar15 = uVar15 + 1;
          puVar14 = puVar14 + 4;
        } while (uVar15 < uVar10);
        lVar11 = local_e8;
        param_1 = local_d0;
      }
      lVar11 = lVar11 + 1;
      if (*(int *)(param_1 + 0x2dc) <= lVar11) break;
      lVar12 = *(long *)(param_1 + 8);
    }
  }
  lVar12 = *local_a8;
  *(undefined1 *)(lVar12 + 0x2cc) = 1;
  *(undefined1 *)(lVar12 + 0x2ec) = 1;
  *(undefined4 *)(lVar12 + 0x164) = 0xff000915;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

