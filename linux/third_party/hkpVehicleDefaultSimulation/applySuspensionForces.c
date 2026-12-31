// hkpVehicleDefaultSimulation::applySuspensionForces(hkpVehicleInstance const&, float, hkArray<float, hkContainerHeapAllocator> const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkVector4f*)  Linux 0x1337cf0

/* hkpVehicleDefaultSimulation::applySuspensionForces(hkpVehicleInstance const&, float,
   hkArray<float, hkContainerHeapAllocator> const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&,
   hkVector4f*) */

void __thiscall
hkpVehicleDefaultSimulation::applySuspensionForces
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,float param_2,
          hkArray *param_3,hkpRigidBody **param_4,hkpVehicleFrictionSolverParams *param_5,
          hkVector4f *param_6)

{
  char cVar1;
  long lVar2;
  hkpRigidBody *phVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 in_XMM5 [16];
  undefined1 auVar27 [16];
  
  lVar2 = *(long *)(param_1 + 0x38);
  if (*(char *)(lVar2 + 0x20) != '\0') {
    lVar8 = 0;
    do {
      lVar7 = lVar8 * 0xe0 + *(long *)(param_1 + 0x98);
      fVar9 = *(float *)(*(long *)param_3 + lVar8 * 4);
      phVar3 = *(hkpRigidBody **)(lVar7 + 0x28);
      fVar13 = fVar9 * param_2;
      fVar14 = fVar13 * *(float *)(lVar7 + 0x10);
      fVar18 = fVar13 * *(float *)(lVar7 + 0x14);
      fVar21 = fVar13 * *(float *)(lVar7 + 0x18);
      fVar13 = fVar13 * *(float *)(lVar7 + 0x1c);
      if (0.0 < fVar9) {
        fVar9 = *(float *)(*(long *)(param_1 + 0x30) + 0x22c);
        *(float *)(param_5 + 0xe0) = fVar9 * fVar14 + *(float *)(param_5 + 0xe0);
        *(float *)(param_5 + 0xe4) = fVar9 * fVar18 + *(float *)(param_5 + 0xe4);
        *(float *)(param_5 + 0xe8) = fVar9 * fVar21 + *(float *)(param_5 + 0xe8);
        *(float *)(param_5 + 0xec) = fVar9 * fVar13 + *(float *)(param_5 + 0xec);
        lVar6 = *(long *)(param_1 + 0x30);
        fVar22 = *(float *)(lVar7 + 0x50) - *(float *)(lVar6 + 0x1c0);
        fVar23 = *(float *)(lVar7 + 0x54) - *(float *)(lVar6 + 0x1c4);
        fVar24 = *(float *)(lVar7 + 0x58) - *(float *)(lVar6 + 0x1c8);
        fVar9 = *(float *)(lVar6 + 0x174);
        fVar11 = *(float *)(lVar6 + 0x178);
        fVar12 = *(float *)(lVar6 + 0x17c);
        fVar16 = *(float *)(lVar6 + 0x184);
        fVar17 = *(float *)(lVar6 + 0x188);
        fVar19 = *(float *)(lVar6 + 0x18c);
        fVar20 = *(float *)(lVar6 + 0x194);
        fVar10 = *(float *)(lVar6 + 0x198);
        fVar15 = *(float *)(lVar6 + 0x19c);
        fVar25 = fVar18 * fVar22 - fVar23 * fVar14;
        fVar26 = fVar21 * fVar23 - fVar24 * fVar18;
        fVar22 = fVar14 * fVar24 - fVar22 * fVar21;
        in_XMM5._0_4_ = fVar9 * fVar22;
        in_XMM5._4_4_ = fVar16 * fVar22;
        in_XMM5._8_4_ = fVar20 * fVar22;
        in_XMM5._12_4_ = fVar15 * fVar22;
        fVar22 = (fVar26 * *(float *)(lVar6 + 0x170) + in_XMM5._0_4_ + fVar11 * fVar25) *
                 *(float *)(lVar6 + 0x220);
        fVar23 = (fVar26 * *(float *)(lVar6 + 0x180) + in_XMM5._4_4_ + fVar17 * fVar25) *
                 *(float *)(lVar6 + 0x224);
        fVar24 = (fVar26 * *(float *)(lVar6 + 400) + in_XMM5._8_4_ + fVar10 * fVar25) *
                 *(float *)(lVar6 + 0x228);
        *(float *)(param_5 + 0xf0) =
             fVar22 * *(float *)(lVar6 + 0x170) + fVar23 * *(float *)(lVar6 + 0x180) +
             fVar24 * *(float *)(lVar6 + 400) + *(float *)(param_5 + 0xf0);
        *(float *)(param_5 + 0xf4) =
             fVar22 * fVar9 + fVar23 * fVar16 + fVar24 * fVar20 + *(float *)(param_5 + 0xf4);
        *(float *)(param_5 + 0xf8) =
             fVar22 * fVar11 + fVar23 * fVar17 + fVar24 * fVar10 + *(float *)(param_5 + 0xf8);
        *(float *)(param_5 + 0xfc) =
             fVar22 * fVar12 + fVar23 * fVar19 + fVar24 * fVar15 + *(float *)(param_5 + 0xfc);
      }
      if ((phVar3 == (hkpRigidBody *)0x0) || (phVar3[0x15c] == (hkpRigidBody)0x5)) {
        *(undefined4 *)param_6 = 0;
        *(undefined4 *)(param_6 + 4) = 0;
        *(undefined4 *)(param_6 + 8) = 0;
        *(undefined4 *)(param_6 + 0xc) = 0;
      }
      else {
        lVar6 = *(long *)(lVar2 + 0x90) + lVar8 * 0x28;
        fVar9 = *(float *)(lVar6 + 0x1c);
        cVar1 = *(char *)(lVar6 + 0x24);
        fVar14 = (0.0 - fVar9) * fVar14;
        fVar18 = (0.0 - fVar9) * fVar18;
        fVar21 = (0.0 - fVar9) * fVar21;
        fVar13 = (0.0 - fVar9) * fVar13;
        fVar9 = (float)hkpMotion::getMass((hkpMotion *)(phVar3 + 0x150));
        fVar11 = fVar14 * fVar14;
        fVar16 = fVar18 * fVar18;
        fVar19 = fVar21 * fVar21;
        fVar9 = *(float *)(*(long *)(lVar2 + 0x90) + 0x20 + lVar8 * 0x28) * param_2 * fVar9;
        fVar12 = fVar19 + fVar16 + fVar11;
        fVar17 = fVar19 + fVar16 + fVar11;
        fVar20 = fVar19 + fVar16 + fVar11;
        fVar19 = fVar19 + fVar16 + fVar11;
        if (fVar9 * fVar9 < fVar12) {
          auVar27._4_4_ = fVar17;
          auVar27._0_4_ = fVar12;
          auVar27._8_4_ = fVar20;
          auVar27._12_4_ = fVar19;
          auVar27 = rsqrtps(in_XMM5,auVar27);
          fVar11 = auVar27._0_4_;
          fVar16 = auVar27._4_4_;
          fVar10 = auVar27._8_4_;
          fVar15 = auVar27._12_4_;
          in_XMM5._0_4_ = (float)0x40400000 - fVar12 * fVar11 * fVar11;
          in_XMM5._4_4_ = (float)0x40400000 - fVar17 * fVar16 * fVar16;
          in_XMM5._8_4_ = (float)0x40400000 - fVar20 * fVar10 * fVar10;
          in_XMM5._12_4_ = (float)0x40400000 - fVar19 * fVar15 * fVar15;
          fVar14 = fVar14 * (float)(~-(uint)(fVar12 <= 0.0) &
                                   (uint)(fVar11 * (float)0x3f000000 * in_XMM5._0_4_)) * fVar9;
          fVar18 = fVar18 * (float)(~-(uint)(fVar17 <= 0.0) &
                                   (uint)(fVar16 * (float)0x3f000000 * in_XMM5._4_4_)) * fVar9;
          fVar21 = fVar21 * (float)(~-(uint)(fVar20 <= 0.0) &
                                   (uint)(fVar10 * (float)0x3f000000 * in_XMM5._8_4_)) * fVar9;
          fVar13 = fVar13 * (float)(~-(uint)(fVar19 <= 0.0) &
                                   (uint)(fVar15 * (float)0x3f000000 * in_XMM5._12_4_)) * fVar9;
        }
        lVar6 = (long)cVar1;
        if (param_4[lVar6] == phVar3) {
          fVar9 = *(float *)(phVar3 + 0x22c);
          lVar4 = *(long *)(param_5 + lVar6 * 0x60 + 0x30);
          *(float *)(lVar4 + 0x10) = fVar9 * fVar14 + *(float *)(lVar4 + 0x10);
          *(float *)(lVar4 + 0x14) = fVar9 * fVar18 + *(float *)(lVar4 + 0x14);
          *(float *)(lVar4 + 0x18) = fVar9 * fVar21 + *(float *)(lVar4 + 0x18);
          *(float *)(lVar4 + 0x1c) = fVar9 * fVar13 + *(float *)(lVar4 + 0x1c);
          fVar9 = *(float *)(phVar3 + 0x174);
          fVar13 = *(float *)(phVar3 + 0x178);
          fVar11 = *(float *)(phVar3 + 0x17c);
          fVar19 = *(float *)(lVar7 + 0x50) - *(float *)(phVar3 + 0x1c0);
          fVar20 = *(float *)(lVar7 + 0x54) - *(float *)(phVar3 + 0x1c4);
          fVar10 = *(float *)(lVar7 + 0x58) - *(float *)(phVar3 + 0x1c8);
          in_XMM5 = *(undefined1 (*) [16])(phVar3 + 0x180);
          fVar12 = *(float *)(phVar3 + 0x194);
          fVar16 = *(float *)(phVar3 + 0x198);
          fVar17 = *(float *)(phVar3 + 0x19c);
          lVar7 = *(long *)(param_5 + lVar6 * 0x60 + 0x30);
          fVar15 = fVar18 * fVar19 - fVar20 * fVar14;
          fVar20 = fVar21 * fVar20 - fVar10 * fVar18;
          fVar21 = fVar14 * fVar10 - fVar19 * fVar21;
          fVar14 = (fVar20 * *(float *)(phVar3 + 0x170) + fVar9 * fVar21 + fVar13 * fVar15) *
                   *(float *)(phVar3 + 0x220);
          fVar18 = (fVar20 * in_XMM5._0_4_ + in_XMM5._4_4_ * fVar21 + in_XMM5._8_4_ * fVar15) *
                   *(float *)(phVar3 + 0x224);
          fVar21 = (fVar20 * *(float *)(phVar3 + 400) + fVar12 * fVar21 + fVar16 * fVar15) *
                   *(float *)(phVar3 + 0x228);
          *(float *)(lVar7 + 0x20) =
               fVar14 * *(float *)(phVar3 + 0x170) + fVar18 * in_XMM5._0_4_ +
               fVar21 * *(float *)(phVar3 + 400) + *(float *)(lVar7 + 0x20);
          *(float *)(lVar7 + 0x24) =
               fVar14 * fVar9 + fVar18 * in_XMM5._4_4_ + fVar21 * fVar12 + *(float *)(lVar7 + 0x24);
          *(float *)(lVar7 + 0x28) =
               fVar14 * fVar13 + fVar18 * in_XMM5._8_4_ + fVar21 * fVar16 + *(float *)(lVar7 + 0x28)
          ;
          *(float *)(lVar7 + 0x2c) =
               fVar14 * fVar11 + fVar18 * in_XMM5._12_4_ + fVar21 * fVar17 +
               *(float *)(lVar7 + 0x2c);
          *(undefined4 *)param_6 = 0;
          *(undefined4 *)(param_6 + 4) = 0;
          *(undefined4 *)(param_6 + 8) = 0;
          *(undefined4 *)(param_6 + 0xc) = 0;
        }
        else {
          *(float *)param_6 = fVar14;
          *(float *)(param_6 + 4) = fVar18;
          *(float *)(param_6 + 8) = fVar21;
          *(float *)(param_6 + 0xc) = fVar13;
        }
      }
      iVar5 = (int)lVar8;
      param_6 = param_6 + 0x10;
      lVar8 = lVar8 + 1;
    } while (iVar5 + 1 < (int)(uint)*(byte *)(*(long *)(param_1 + 0x38) + 0x20));
  }
  return;
}

