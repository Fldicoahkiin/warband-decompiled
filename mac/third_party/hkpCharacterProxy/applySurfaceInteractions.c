// hkpCharacterProxy::applySurfaceInteractions(hkStepInfo const&, hkVector4f const&, hkpCharacterProxyIntegrateCommand*, hkArray<hkpRootCdPoint, hkContainerHeapAllocator>&)  macOS 0x100821ac0

void FUN_100821ac0(long param_1,long param_2,float *param_3,long param_4,long *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  long *plVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  int *piVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined1 (*pauVar18) [16];
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 local_e8 [16];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  long local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pauVar18 = (undefined1 (*) [16])0x0;
  if ((param_4 != 0) &&
     (pauVar18 = *(undefined1 (**) [16])(param_4 + 0x18), 0 < *(int *)(param_4 + 0x10))) {
    pauVar18 = pauVar18 + -3;
    do {
      pauVar8 = pauVar18 + 5;
      pauVar18 = pauVar18 + 3;
    } while (*(long *)*pauVar8 != 0);
  }
  local_54 = *(undefined4 *)(param_2 + 8);
  local_e8._0_8_ = param_2;
  if ((int)param_5[1] < 1) {
LAB_1008222c0:
    if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  lVar16 = 0;
LAB_100821b50:
  lVar10 = *param_5;
  lVar7 = lVar16 * 0x40;
  lVar19 = *(long *)(lVar10 + 0x30 + lVar7);
  lVar17 = (long)*(char *)(lVar19 + 0x20);
  iVar2 = *(int *)(lVar17 + 0xc0 + lVar19);
  pauVar8 = pauVar18;
  if (0 < iVar2) {
    piVar3 = *(int **)(lVar17 + 0xb8 + lVar19);
    iVar13 = 0;
    piVar14 = piVar3;
    do {
      if (*piVar14 == 0x1300) {
        plVar9 = (long *)(piVar3 + 2);
        iVar13 = 0;
        goto LAB_100821bc0;
      }
      iVar13 = iVar13 + 1;
      piVar14 = piVar14 + 4;
    } while (iVar13 < iVar2);
  }
  goto LAB_100821c40;
  while( true ) {
    plVar9 = plVar9 + 2;
    iVar13 = iVar13 + 1;
    if (iVar2 <= iVar13) break;
LAB_100821bc0:
    if ((int)plVar9[-1] == 0x1300) {
      lVar15 = *plVar9;
      if (lVar15 != 0) {
        uVar12 = (ulong)*(int *)(param_1 + 0xd0);
        if (0 < (long)uVar12) {
          lVar19 = uVar12 * 8;
          do {
            lVar19 = lVar19 + -8;
            plVar9 = *(long **)(*(long *)(param_1 + 200) + lVar19);
            (**(code **)(*plVar9 + 0x28))(plVar9,param_1,lVar15,lVar10 + lVar7);
            uVar11 = (int)uVar12 - 1;
            uVar12 = (ulong)uVar11;
          } while (0 < (int)uVar11);
        }
        goto LAB_1008222b0;
      }
      break;
    }
  }
LAB_100821c40:
  if ((((param_4 == 0) || (*(int *)(param_4 + 0x10) != 0)) && (*(char *)(lVar19 + 0x28) == '\x01'))
     && ((lVar15 = lVar19 + lVar17, lVar15 != 0 &&
         ((*(byte *)(lVar17 + 0x15c + lVar19) & 0xfe) != 4)))) {
    local_88 = *(float *)(lVar10 + lVar7);
    fStack_7c = *(float *)(lVar10 + 0x1c + lVar7);
    fStack_84 = *(float *)(lVar10 + 4 + lVar7);
    fStack_80 = *(float *)(lVar10 + 8 + lVar7);
    puVar1 = (undefined8 *)(lVar10 + 0x10 + lVar7);
    uVar4 = *puVar1;
    uStack_60 = puVar1[1];
    fVar20 = local_88 - *(float *)(lVar17 + 0x1c0 + lVar19);
    fVar25 = fStack_84 - *(float *)(lVar17 + 0x1c4 + lVar19);
    fVar21 = fStack_80 - *(float *)(lVar17 + 0x1c8 + lVar19);
    fVar22 = *(float *)(lVar17 + 0x240 + lVar19);
    fVar23 = *(float *)(lVar17 + 0x244 + lVar19);
    fVar24 = *(float *)(lVar17 + 0x248 + lVar19);
    local_68._0_4_ = (float)uVar4;
    local_68._4_4_ = (float)((ulong)uVar4 >> 0x20);
    local_50 = (((fVar25 * fVar22 - fVar20 * fVar23) + *(float *)(lVar17 + 0x238 + lVar19)) -
               *(float *)(param_1 + 0x68)) * (float)uStack_60 +
               (((fVar24 * fVar20 - fVar21 * fVar22) + *(float *)(lVar17 + 0x234 + lVar19)) -
               *(float *)(param_1 + 100)) * local_68._4_4_ +
               (((fVar23 * fVar21 - fVar25 * fVar24) + *(float *)(lVar17 + 0x230 + lVar19)) -
               *(float *)(param_1 + 0x60)) * (float)local_68;
    fVar22 = local_50 * -0.9;
    uVar6 = local_e8._0_8_;
    if (fStack_7c < 0.0) {
      fVar22 = fVar22 + fStack_7c * *(float *)(local_e8._0_8_ + 0xc) * 0.4;
    }
    local_98 = 0.0;
    fStack_94 = 0.0;
    fStack_90 = 0.0;
    fStack_8c = 0.0;
    local_78 = local_88;
    fStack_74 = fStack_84;
    fStack_70 = fStack_80;
    fStack_6c = fStack_7c;
    local_48 = lVar15;
    if (0.0 <= fVar22) {
      local_58 = 0.0;
      local_4c = *(float *)(lVar17 + 0x22c + lVar19);
      fVar23 = local_68._4_4_;
    }
    else {
      local_68 = uVar4;
      (**(code **)(*(long *)(lVar19 + 0x150 + lVar17) + 0x70))
                (lVar19 + 0x150 + lVar17,&local_c8,&local_78);
      fVar24 = local_78 - *(float *)(lVar19 + 0x1c0 + lVar17);
      fVar23 = fStack_74 - *(float *)(lVar19 + 0x1c4 + lVar17);
      fVar20 = fStack_70 - *(float *)(lVar19 + 0x1c8 + lVar17);
      fVar21 = fVar23 * (float)uStack_60 - fVar20 * local_68._4_4_;
      fVar20 = fVar20 * (float)local_68 - fVar24 * (float)uStack_60;
      fVar23 = fVar24 * local_68._4_4_ - fVar23 * (float)local_68;
      local_4c = (local_a0 * fVar23 + local_b0 * fVar20 + local_c0 * fVar21) * fVar23 +
                 (local_a4 * fVar23 + local_b4 * fVar20 + local_c4 * fVar21) * fVar20 +
                 (local_a8 * fVar23 + local_b8 * fVar20 + local_c8 * fVar21) * fVar21 +
                 *(float *)(lVar19 + 0x22c + lVar17);
      fVar23 = (float)((int)((int)local_4c + 0x7f800000U ^ (uint)local_4c) >> 0x1f &
                      0x7f000000U - (int)local_4c);
      fVar23 = (2.0 - local_4c * fVar23) * fVar23;
      fVar23 = (2.0 - local_4c * fVar23) * fVar23;
      local_58 = fVar22 * (2.0 - local_4c * fVar23) * fVar23;
      fVar23 = -(*(float *)(param_1 + 0xbc) * *(float *)(local_e8._0_8_ + 8));
      if (local_58 < fVar23) {
        local_58 = fVar23;
      }
      local_98 = local_58 * (float)local_68;
      fStack_94 = local_58 * local_68._4_4_;
      fStack_90 = local_58 * (float)uStack_60;
      fStack_8c = local_58 * uStack_60._4_4_;
      fVar23 = local_68._4_4_;
      local_e8 = ZEXT416((uint)fVar22);
      uVar4 = local_68;
    }
    local_68 = uVar4;
    fVar22 = *(float *)(uVar6 + 8);
    fVar24 = *param_3 * fVar22 * (float)local_68;
    fVar22 = fVar22 * param_3[2] * (float)uStack_60 + param_3[1] * fVar22 * fVar23 + fVar24;
    if (local_50 < 0.0) {
      fVar22 = fVar22 - local_50;
    }
    local_e8 = CONCAT88(local_e8._8_8_,uVar6);
    if (fVar22 < -1.1920929e-07) {
      fVar22 = fVar22 * *(float *)(param_1 + 0xc0);
      fVar24 = (float)local_68 * fVar22;
      local_98 = local_98 + fVar24;
      fStack_94 = fStack_94 + fVar23 * fVar22;
      fStack_90 = fStack_90 + (float)uStack_60 * fVar22;
      fStack_8c = fStack_8c + uStack_60._4_4_ * fVar22;
    }
    uVar12 = (ulong)*(int *)(param_1 + 0xd0);
    if (0 < (long)uVar12) {
      lVar10 = uVar12 * 8;
      do {
        lVar10 = lVar10 + -8;
        (**(code **)(**(long **)(*(long *)(param_1 + 200) + lVar10) + 0x30))();
        uVar11 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar11;
      } while (0 < (int)uVar11);
    }
    if (1e-07 <= ABS((fStack_90 * fStack_90 + fStack_94 * fStack_94 + local_98 * local_98) - 0.0)) {
      if (param_4 == 0) {
        FUN_1007c2f90(lVar15);
        (**(code **)(*(long *)(lVar17 + 0x150 + lVar19) + 200))
                  (lVar17 + 0x150 + lVar19,&local_98,&local_88);
      }
      else {
        *(long *)pauVar18[2] = lVar15;
        *(ulong *)pauVar18[1] = CONCAT44(fStack_84,local_88);
        *(ulong *)(pauVar18[1] + 8) = CONCAT44(fStack_7c,fStack_80);
        auVar5._4_4_ = fStack_94;
        auVar5._0_4_ = local_98;
        auVar5._8_4_ = fStack_90;
        auVar5._12_4_ = fStack_8c;
        *pauVar18 = auVar5;
        piVar3 = (int *)(param_4 + 0x10);
        *piVar3 = *piVar3 + -1;
        pauVar8 = pauVar18 + 3;
        if (*piVar3 != 0) {
          *(undefined8 *)pauVar18[5] = 0;
        }
      }
    }
  }
LAB_1008222b0:
  lVar16 = lVar16 + 1;
  pauVar18 = pauVar8;
  if ((int)param_5[1] <= (int)lVar16) goto LAB_1008222c0;
  goto LAB_100821b50;
}

