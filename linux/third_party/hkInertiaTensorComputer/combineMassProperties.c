// hkInertiaTensorComputer::combineMassProperties(hkArrayBase<hkMassElement> const&, hkMassProperties&)  Linux 0x13aba00

/* hkInertiaTensorComputer::combineMassProperties(hkArrayBase<hkMassElement> const&,
   hkMassProperties&) */

undefined8
hkInertiaTensorComputer::combineMassProperties(hkArrayBase *param_1,hkMassProperties *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float *pfVar6;
  float *pfVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (*(int *)(param_1 + 8) < 1) {
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
  }
  else {
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    fVar20 = 0.0;
    fVar21 = 0.0;
    pfVar6 = *(float **)param_1;
    do {
      fVar2 = pfVar6[4];
      fVar3 = pfVar6[5];
      fVar4 = pfVar6[6];
      fVar1 = pfVar6[1];
      fVar17 = fVar17 + fVar1;
      fVar18 = fVar18 + fVar1;
      fVar19 = fVar19 + fVar1;
      fVar20 = fVar20 + fVar1;
      pfVar7 = pfVar6 + 0x24;
      fVar21 = fVar21 + *pfVar6;
      fVar13 = fVar13 + (fVar2 * pfVar6[0x14] + fVar3 * pfVar6[0x18] + fVar4 * pfVar6[0x1c] +
                        pfVar6[0x20]) * fVar1;
      fVar14 = fVar14 + (fVar2 * pfVar6[0x15] + fVar3 * pfVar6[0x19] + fVar4 * pfVar6[0x1d] +
                        pfVar6[0x21]) * fVar1;
      fVar15 = fVar15 + (fVar2 * pfVar6[0x16] + fVar3 * pfVar6[0x1a] + fVar4 * pfVar6[0x1e] +
                        pfVar6[0x22]) * fVar1;
      fVar16 = fVar16 + (fVar2 * pfVar6[0x17] + fVar3 * pfVar6[0x1b] + fVar4 * pfVar6[0x1f] +
                        pfVar6[0x23]) * fVar1;
      pfVar6 = pfVar7;
    } while (pfVar7 != *(float **)param_1 + (ulong)(*(int *)(param_1 + 8) - 1) * 0x24 + 0x24);
  }
  uVar8 = 1;
  if (0.0 < fVar17) {
    *(float *)(param_2 + 4) = fVar17;
    lVar9 = 0;
    *(float *)param_2 = fVar21;
    iVar11 = 0;
    *(undefined8 *)(param_2 + 0x20) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined8 *)(param_2 + 0x30) = 0;
    *(undefined8 *)(param_2 + 0x38) = 0;
    auVar5 = (undefined1  [16])g_vectorfConstants._48_16_;
    *(undefined8 *)(param_2 + 0x40) = 0;
    *(undefined8 *)(param_2 + 0x48) = 0;
    auVar12._4_4_ = fVar18;
    auVar12._0_4_ = fVar17;
    auVar12._8_4_ = fVar19;
    auVar12._12_4_ = fVar20;
    auVar12 = divps(auVar5,auVar12);
    fVar13 = fVar13 * auVar12._0_4_;
    fVar14 = fVar14 * auVar12._4_4_;
    fVar15 = fVar15 * auVar12._8_4_;
    fVar16 = fVar16 * auVar12._12_4_;
    *(float *)(param_2 + 0x10) = fVar13;
    *(float *)(param_2 + 0x14) = fVar14;
    *(float *)(param_2 + 0x18) = fVar15;
    *(float *)(param_2 + 0x1c) = fVar16;
    if (0 < *(int *)(param_1 + 8)) {
      do {
        iVar11 = iVar11 + 1;
        lVar10 = *(long *)param_1 + lVar9;
        local_58 = *(undefined8 *)(lVar10 + 0x20);
        uStack_50 = *(undefined8 *)(lVar10 + 0x28);
        local_48 = *(undefined8 *)(lVar10 + 0x30);
        uStack_40 = *(undefined8 *)(lVar10 + 0x38);
        local_38 = *(undefined8 *)(lVar10 + 0x40);
        uStack_30 = *(undefined8 *)(lVar10 + 0x48);
        hkMatrix3f::changeBasis((hkMatrix3f *)&local_58,(hkRotationf *)(lVar10 + 0x50));
        lVar10 = *(long *)param_1 + lVar9;
        lVar9 = lVar9 + 0x90;
        fVar17 = *(float *)(lVar10 + 0x10);
        fVar18 = *(float *)(lVar10 + 0x14);
        fVar19 = *(float *)(lVar10 + 0x18);
        local_78 = (fVar17 * *(float *)(lVar10 + 0x50) + fVar18 * *(float *)(lVar10 + 0x60) +
                    fVar19 * *(float *)(lVar10 + 0x70) + *(float *)(lVar10 + 0x80)) - fVar13;
        fStack_74 = (fVar17 * *(float *)(lVar10 + 0x54) + fVar18 * *(float *)(lVar10 + 100) +
                     fVar19 * *(float *)(lVar10 + 0x74) + *(float *)(lVar10 + 0x84)) - fVar14;
        fStack_70 = (fVar17 * *(float *)(lVar10 + 0x58) + fVar18 * *(float *)(lVar10 + 0x68) +
                     fVar19 * *(float *)(lVar10 + 0x78) + *(float *)(lVar10 + 0x88)) - fVar15;
        fStack_6c = (fVar17 * *(float *)(lVar10 + 0x5c) + fVar18 * *(float *)(lVar10 + 0x6c) +
                     fVar19 * *(float *)(lVar10 + 0x7c) + *(float *)(lVar10 + 0x8c)) - fVar16;
        local_68 = *(undefined4 *)(lVar10 + 4);
        uStack_64 = local_68;
        uStack_60 = local_68;
        uStack_5c = local_68;
        shiftInertiaFromCom((hkVector4f *)&local_78,(hkSimdFloat32 *)&local_68,
                            (hkMatrix3f *)&local_58);
        hkMatrix3f::add((hkMatrix3f *)(param_2 + 0x20),(hkMatrix3f *)&local_58);
      } while (iVar11 < *(int *)(param_1 + 8));
    }
    uVar8 = 0;
  }
  return uVar8;
}

