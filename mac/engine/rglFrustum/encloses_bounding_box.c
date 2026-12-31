// rglFrustum::encloses_bounding_box(rglBounding_box const&, rglMatrix_frame const&, rglVec3 const&)  macOS 0x100a46fa6

undefined8 FUN_100a46fa6(int *param_1,undefined4 *param_2,ulong *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  int *piVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  two_doubles tVar24;
  float local_c8;
  undefined1 local_c4 [4];
  ulong uStack_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int aiStack_48 [6];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  tVar24 = FUN_1008e15d6(param_3,(float *)(param_2 + 8));
  iVar9 = *param_1;
  if ((long)iVar9 < 1) {
    uVar11 = 1;
  }
  else {
    fVar1 = *param_4;
    fVar16 = 1.0;
    if (1.0 <= fVar1) {
      fVar16 = fVar1;
    }
    fVar2 = (float)param_2[0xc];
    piVar12 = param_1 + 6;
    bVar10 = true;
    uVar11 = 0;
    lVar14 = 0;
    do {
      fVar17 = (float)((ulong)*(undefined8 *)piVar12 >> 0x20) *
               (tVar24.high._0_4_ - (float)((ulong)*(undefined8 *)(piVar12 + -4) >> 0x20)) +
               (tVar24.low._0_4_ - (float)piVar12[-5]) * (float)piVar12[-1] +
               (float)*(undefined8 *)piVar12 *
               (tVar24.low._4_4_ - (float)*(undefined8 *)(piVar12 + -4));
      aiStack_48[lVar14] = 0;
      if (fVar17 < -(fVar16 * fVar2)) goto LAB_100a47276;
      if (fVar17 < fVar16 * fVar2) {
        aiStack_48[lVar14] = 1;
        bVar10 = false;
      }
      lVar14 = lVar14 + 1;
      piVar12 = piVar12 + 8;
    } while (lVar14 < iVar9);
    uVar11 = 1;
    if (!bVar10) {
      local_c8 = (float)*param_2;
      local_c4 = (undefined1  [4])param_2[1];
      uStack_c0._0_4_ = param_2[2];
      local_b8 = param_2[4];
      local_b4 = local_c4;
      local_b0 = (undefined4)uStack_c0;
      local_a8 = local_c8;
      local_a4 = param_2[5];
      local_a0 = (undefined4)uStack_c0;
      local_98 = local_b8;
      local_94 = local_a4;
      local_90 = (undefined4)uStack_c0;
      local_88 = local_c8;
      local_84 = local_c4;
      local_80 = param_2[6];
      local_78 = local_b8;
      local_74 = local_c4;
      local_70 = local_80;
      local_68 = local_c8;
      local_64 = local_a4;
      local_60 = local_80;
      local_58 = local_b8;
      local_54 = local_a4;
      local_50 = local_80;
      auVar18._8_8_ = 0;
      auVar18._0_8_ = *param_3;
      auVar20._8_8_ = 0;
      auVar20._0_8_ = param_3[2];
      auVar22._8_8_ = 0;
      auVar22._0_8_ = param_3[4];
      uVar15 = param_3[6];
      fVar16 = *(float *)(param_3 + 7);
      auVar19._4_4_ = fVar1;
      auVar19._0_4_ = fVar1;
      auVar19._8_8_ = 0;
      auVar19 = divps(auVar18,auVar19);
      fVar2 = *(float *)(param_3 + 1);
      fVar17 = *(float *)(param_3 + 3);
      fVar3 = param_4[1];
      fVar4 = param_4[2];
      auVar21._4_4_ = fVar3;
      auVar21._0_4_ = fVar3;
      auVar21._8_8_ = 0;
      auVar21 = divps(auVar20,auVar21);
      auVar23._4_4_ = fVar4;
      auVar23._0_4_ = fVar4;
      auVar23._8_8_ = 0;
      auVar23 = divps(auVar22,auVar23);
      fVar5 = *(float *)(param_3 + 5);
      lVar14 = 0;
      do {
        fVar6 = *(float *)(local_c4 + lVar14 + -4);
        fVar7 = *(float *)(local_c4 + lVar14);
        fVar8 = *(float *)(local_c4 + lVar14 + 4);
        *(ulong *)(local_c4 + lVar14 + -4) =
             CONCAT44(fVar8 * auVar23._4_4_ + fVar7 * auVar21._4_4_ + fVar6 * auVar19._4_4_ +
                      (float)(uVar15 >> 0x20),
                      fVar8 * auVar23._0_4_ + fVar7 * auVar21._0_4_ + fVar6 * auVar19._0_4_ +
                      (float)uVar15);
        *(ulong *)(local_c4 + lVar14 + 4) =
             (ulong)(uint)(fVar8 * (fVar5 / fVar4) +
                           fVar7 * (fVar17 / fVar3) + fVar6 * (fVar2 / fVar1) + fVar16);
        lVar14 = lVar14 + 0x10;
      } while (lVar14 != 0x80);
      uVar11 = 1;
      if (0 < (long)*param_1) {
        lVar14 = 0;
        do {
          if (aiStack_48[lVar14] != 0) {
            uVar15 = 0xffffffffffffffff;
            puVar13 = (undefined8 *)local_c4;
            while (((float)((ulong)*puVar13 >> 0x20) -
                   (float)((ulong)*(undefined8 *)(param_1 + lVar14 * 8 + 2) >> 0x20)) *
                   (float)((ulong)*(undefined8 *)(param_1 + lVar14 * 8 + 6) >> 0x20) +
                   (*(float *)((long)puVar13 + -4) - (float)param_1[lVar14 * 8 + 1]) *
                   (float)param_1[lVar14 * 8 + 5] +
                   ((float)*puVar13 - (float)*(undefined8 *)(param_1 + lVar14 * 8 + 2)) *
                   (float)*(undefined8 *)(param_1 + lVar14 * 8 + 6) < 0.0) {
              puVar13 = puVar13 + 2;
              uVar15 = uVar15 + 1;
              if (6 < uVar15) {
                uVar11 = 0;
                goto LAB_100a47276;
              }
            }
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 < *param_1);
      }
    }
  }
LAB_100a47276:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar11;
}

