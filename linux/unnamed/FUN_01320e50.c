// FUN_01320e50  Linux 0x1320e50

float FUN_01320e50(long *param_1,hkMatrix3f *param_2,float *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  hkMatrix3f *phVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  float fVar10;
  float fVar11;
  undefined1 extraout_var [12];
  undefined1 auVar8 [16];
  float fVar12;
  undefined1 auVar9 [16];
  undefined4 uVar13;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auVar14 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 local_138 [8];
  float fStack_130;
  float fStack_12c;
  undefined1 local_108 [16];
  undefined4 local_f8 [3];
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  uint uStack_d0;
  undefined1 *local_c8;
  uint local_c0;
  uint local_bc;
  undefined1 local_b8 [136];
  
  local_c8 = local_b8;
  local_c0 = 0;
  local_bc = 0x80000010;
  iVar5 = (int)param_1[1] + -1;
  if (-1 < iVar5) {
    lVar6 = (long)iVar5 << 3;
    do {
      while( true ) {
        lVar1 = *(long *)(*param_1 + lVar6);
        phVar4 = *(hkMatrix3f **)(lVar1 + 0x28);
        if (phVar4 == param_2) break;
        if (param_2 == *(hkMatrix3f **)(lVar1 + 0x30)) goto LAB_01320ece;
LAB_01320ea7:
        iVar5 = iVar5 + -1;
        lVar6 = lVar6 + -8;
        if (iVar5 == -1) goto LAB_01320f1d;
      }
      phVar4 = *(hkMatrix3f **)(lVar1 + 0x30);
LAB_01320ece:
      if (phVar4 == (hkMatrix3f *)0x0) goto LAB_01320ea7;
      iVar3 = (int)param_1[1] + -1;
      *(int *)(param_1 + 1) = iVar3;
      if (iVar5 != iVar3) {
        *(undefined8 *)(*param_1 + lVar6) = *(undefined8 *)(*param_1 + (long)iVar3 * 8);
      }
      if (local_c0 == (local_bc & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,8);
      }
      iVar5 = iVar5 + -1;
      lVar6 = lVar6 + -8;
      *(long *)(local_c8 + (long)(int)local_c0 * 8) = lVar1;
      local_c0 = local_c0 + 1;
    } while (iVar5 != -1);
LAB_01320f1d:
    iVar5 = local_c0 - 1;
    if (-1 < iVar5) {
      local_138._0_4_ = 0.0;
      local_138._4_4_ = 0.0;
      fStack_130 = 0.0;
      fStack_12c = 0.0;
      local_108 = ZEXT816(0);
      lVar6 = (long)iVar5 << 3;
      do {
        phVar4 = *(hkMatrix3f **)(*(long *)(local_c8 + lVar6) + 0x28);
        if (param_2 == phVar4) {
          phVar4 = *(hkMatrix3f **)(*(long *)(local_c8 + lVar6) + 0x30);
        }
        auVar18._0_4_ = FUN_01320e50(param_1,phVar4,param_3);
        auVar18._4_12_ = extraout_var;
        iVar5 = iVar5 + -1;
        lVar6 = lVar6 + -8;
        local_138._0_4_ = (float)local_138._0_4_ + auVar18._0_4_;
        local_138._4_4_ = (float)local_138._4_4_ + extraout_var._0_4_;
        fStack_130 = fStack_130 + extraout_var._4_4_;
        fStack_12c = fStack_12c + extraout_var._8_4_;
        local_108 = maxps(auVar18,local_108);
      } while (iVar5 != -1);
      goto LAB_01320fb0;
    }
  }
  local_138._0_4_ = 0.0;
  local_138._4_4_ = 0.0;
  fStack_130 = 0.0;
  fStack_12c = 0.0;
  local_108 = ZEXT816(0);
LAB_01320fb0:
  if ((param_2[0x15c] == (hkMatrix3f)0x5) || (param_2[0x15c] == (hkMatrix3f)0x4)) {
    auVar18 = (undefined1  [16])g_vectorfConstants._32_16_;
  }
  else {
    (**(code **)(*(long *)(param_2 + 0x150) + 0x48))(param_2 + 0x150,local_f8);
    auVar14._4_4_ = uStack_e4;
    auVar14._0_4_ = local_f8[0];
    auVar14._8_4_ = 0;
    auVar14._12_4_ = uStack_ec;
    auVar14 = ZEXT416(uStack_d0) << 0x40 | auVar14;
    uVar13 = auVar14._0_4_;
    uVar15 = auVar14._4_4_;
    uVar16 = auVar14._8_4_;
    auVar20._4_4_ = uVar13;
    auVar20._0_4_ = uVar13;
    auVar20._8_4_ = uVar13;
    auVar20._12_4_ = uVar13;
    auVar17._4_4_ = uVar15;
    auVar17._0_4_ = uVar15;
    auVar17._8_4_ = uVar15;
    auVar17._12_4_ = uVar15;
    auVar18 = maxps(auVar17,auVar20);
    auVar8._4_4_ = uVar16;
    auVar8._0_4_ = uVar16;
    auVar8._8_4_ = uVar16;
    auVar8._12_4_ = uVar16;
    auVar18 = maxps(auVar8,auVar18);
    if ((float)local_138._0_4_ != 0.0) {
      fVar7 = auVar18._0_4_;
      auVar19._0_4_ = *param_3 * fVar7;
      fVar10 = auVar18._4_4_;
      auVar19._4_4_ = param_3[1] * fVar10;
      fVar11 = auVar18._8_4_;
      auVar19._8_4_ = param_3[2] * fVar11;
      fVar12 = auVar18._12_4_;
      auVar19._12_4_ = param_3[3] * fVar12;
      auVar18 = minps(auVar19,_local_138);
      auVar20 = maxps(auVar18,local_108);
      auVar18 = maxps(auVar14,auVar20);
      local_f8[0] = auVar18._0_4_;
      uStack_e4 = auVar18._4_4_;
      uStack_d0 = auVar18._8_4_;
      hkpRigidBody::setInertiaLocal(param_2);
      auVar9._0_4_ = fVar7 * *param_3;
      auVar9._4_4_ = fVar10 * param_3[1];
      auVar9._8_4_ = fVar11 * param_3[2];
      auVar9._12_4_ = fVar12 * param_3[3];
      auVar2._4_4_ = (float)local_138._4_4_ + fVar10;
      auVar2._0_4_ = (float)local_138._0_4_ + fVar7;
      auVar2._8_4_ = fStack_130 + fVar11;
      auVar2._12_4_ = fStack_12c + fVar12;
      auVar18 = minps(auVar9,auVar2);
      auVar18 = maxps(auVar18,auVar20);
    }
  }
  local_c0 = 0;
  if (-1 < (int)local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 3);
  }
  return auVar18._0_4_;
}

