// InternalInertiaTensorComputer::compVolumeIntegrals(hkGeometry const*, hkVector4f const&)  Linux 0x13ad880

/* InternalInertiaTensorComputer::compVolumeIntegrals(hkGeometry const*, hkVector4f const&) */

void __thiscall
InternalInertiaTensorComputer::compVolumeIntegrals
          (InternalInertiaTensorComputer *this,hkGeometry *param_1,hkVector4f *param_2)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  uint uVar11;
  float fVar12;
  uint uVar17;
  float fVar18;
  uint uVar19;
  float fVar20;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar22;
  float fVar23;
  undefined1 auVar21 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  fVar25 = 0.0;
  fVar26 = 0.0;
  fVar27 = 0.0;
  fVar28 = 0.0;
  iVar3 = *(int *)(param_1 + 0x28);
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  if (iVar3 < 1) {
    fVar12 = 0.0;
    fVar18 = 0.0;
    fVar20 = 0.0;
    fVar8 = 0.0;
    fVar10 = 0.0;
    fVar22 = 0.0;
    fVar23 = 0.0;
    fVar24 = 0.0;
  }
  else {
    lVar5 = 0;
    lVar6 = ((ulong)(iVar3 - 1) + 1) * 0x10;
    do {
      while( true ) {
        lVar2 = *(long *)(param_1 + 0x10);
        local_48 = *(float *)param_2;
        fStack_44 = *(float *)(param_2 + 4);
        fStack_40 = *(float *)(param_2 + 8);
        fStack_3c = *(float *)(param_2 + 0xc);
        piVar4 = (int *)(*(long *)(param_1 + 0x20) + lVar5);
        pfVar1 = (float *)(lVar2 + (long)*piVar4 * 0x10);
        local_68 = *pfVar1 + local_48;
        fStack_64 = pfVar1[1] + fStack_44;
        fStack_60 = pfVar1[2] + fStack_40;
        fStack_5c = pfVar1[3] + fStack_3c;
        pfVar1 = (float *)(lVar2 + (long)piVar4[1] * 0x10);
        local_58 = *pfVar1 + local_48;
        fStack_54 = pfVar1[1] + fStack_44;
        fStack_50 = pfVar1[2] + fStack_40;
        fStack_4c = pfVar1[3] + fStack_3c;
        pfVar1 = (float *)(lVar2 + (long)piVar4[2] * 0x10);
        local_48 = local_48 + *pfVar1;
        fStack_44 = fStack_44 + pfVar1[1];
        fStack_40 = fStack_40 + pfVar1[2];
        fStack_3c = fStack_3c + pfVar1[3];
        fStack_70 = (fStack_44 - fStack_64) * (local_58 - local_68) -
                    (fStack_54 - fStack_64) * (local_48 - local_68);
        local_78 = (fStack_40 - fStack_60) * (fStack_54 - fStack_64) -
                   (fStack_50 - fStack_60) * (fStack_44 - fStack_64);
        fStack_74 = (local_48 - local_68) * (fStack_50 - fStack_60) -
                    (local_58 - local_68) * (fStack_40 - fStack_60);
        fVar25 = local_78 * local_78;
        fVar26 = fStack_74 * fStack_74;
        fVar27 = fStack_70 * fStack_70;
        auVar13._0_4_ = fVar27 + fVar26 + fVar25;
        auVar13._4_4_ = fVar27 + fVar26 + fVar25;
        auVar13._8_4_ = fVar27 + fVar26 + fVar25;
        auVar13._12_4_ = fVar27 + fVar26 + fVar25;
        if (auVar13._0_4_ <= 0.0) break;
        auVar13 = sqrtps(auVar13,auVar13);
        auVar13 = divps((undefined1  [16])g_vectorfConstants._48_16_,auVar13);
        local_78 = auVar13._0_4_ * local_78;
        fStack_74 = auVar13._4_4_ * fStack_74;
        fStack_70 = auVar13._8_4_ * fStack_70;
        fStack_6c = auVar13._12_4_ *
                    ((fStack_3c - fStack_5c) * (fStack_4c - fStack_5c) -
                    (fStack_4c - fStack_5c) * (fStack_3c - fStack_5c));
        fVar25 = ABS(local_78);
        fVar26 = ABS(fStack_74);
        fVar27 = ABS(fStack_70);
        auVar14._0_8_ = CONCAT44(local_78,local_78) & 0x7fffffff7fffffff;
        auVar14._8_4_ = fVar25;
        auVar14._12_4_ = fVar25;
        auVar21._0_8_ = CONCAT44(fStack_74,fStack_74) & 0x7fffffff7fffffff;
        auVar21._8_4_ = fVar26;
        auVar21._12_4_ = fVar26;
        auVar13 = maxps(auVar21,auVar14);
        auVar15._0_8_ = CONCAT44(fStack_70,fStack_70) & 0x7fffffff7fffffff;
        auVar15._8_4_ = fVar27;
        auVar15._12_4_ = fVar27;
        auVar13 = maxps(auVar15,auVar13);
        auVar16._4_4_ = -(uint)(auVar13._4_4_ <= fVar26);
        auVar16._0_4_ = -(uint)(auVar13._0_4_ <= fVar25);
        auVar16._8_4_ = -(uint)(auVar13._8_4_ <= fVar27);
        auVar16._12_4_ = 0;
        iVar3 = movmskps((int)((long)piVar4[2] * 0x10),auVar16);
        *(uint *)this = (uint)(byte)hkVector4Comparison_maskToLastIndex[iVar3];
        compFaceIntegrals(this,(hkVector4f *)&local_68,(hkVector4f *)&local_78);
        uVar11 = *(uint *)(this + 0xa0);
        fVar25 = *(float *)(this + 0xa4);
        fVar26 = *(float *)(this + 0xa8);
        uVar17 = *(uint *)(this + 0xb0);
        fVar27 = *(float *)(this + 0xb4);
        fVar28 = *(float *)(this + 0xb8);
        uVar19 = *(uint *)(this + 0xc0);
        fVar12 = *(float *)(this + 0xc4);
        fVar18 = *(float *)(this + 200);
        fVar20 = *(float *)(this + 0xcc);
        iVar3 = *(int *)this;
        *(float *)(this + 0xc0) = fVar26;
        *(float *)(this + 0xc4) = fVar28;
        *(float *)(this + 200) = fVar18;
        *(float *)(this + 0xcc) = fVar20;
        *(ulong *)(this + 0xa0) = CONCAT44(uVar17,uVar11);
        *(uint *)(this + 0xa8) = uVar19;
        *(float *)(this + 0xac) = fVar12;
        *(float *)(this + 0xb0) = fVar25;
        *(float *)(this + 0xb4) = fVar27;
        *(float *)(this + 0xb8) = fVar12;
        *(float *)(this + 0xbc) = fVar20;
        lVar2 = (long)(4 << (2U - (char)iVar3 & 0x1f)) * 4;
        uVar11 = uVar11 & *(uint *)(&DAT_014f70d0 + lVar2);
        uVar17 = uVar17 & *(uint *)(&UNK_014f70d4 + lVar2);
        uVar19 = uVar19 & *(uint *)(&UNK_014f70d8 + lVar2);
        uVar7 = uVar19 | uVar11;
        uVar9 = (uint)fVar12 & *(uint *)(&UNK_014f70dc + lVar2) | uVar17;
        uVar11 = uVar11 | uVar19;
        uVar17 = uVar17 | (uint)fVar12 & *(uint *)(&UNK_014f70dc + lVar2);
        *(float *)(this + 0xd0) = local_78 * (float)(uVar9 | uVar7) + *(float *)(this + 0xd0);
        *(float *)(this + 0xd4) = local_78 * (float)(uVar7 | uVar9) + *(float *)(this + 0xd4);
        *(float *)(this + 0xd8) = local_78 * (float)(uVar17 | uVar11) + *(float *)(this + 0xd8);
        *(float *)(this + 0xdc) = local_78 * (float)(uVar11 | uVar17) + *(float *)(this + 0xdc);
        if (iVar3 == 0) {
          fVar8 = *(float *)(this + 0x90);
          fVar10 = *(float *)(this + 0x70);
          *(float *)(this + 0xf0) = fVar18 * local_78 + *(float *)(this + 0xf0);
          *(float *)(this + 0xf4) = fVar26 * fStack_74 + *(float *)(this + 0xf4);
          *(float *)(this + 0xf8) = fVar28 * fStack_70 + *(float *)(this + 0xf8);
          *(float *)(this + 0xfc) = fVar20 * fStack_6c + *(float *)(this + 0xfc);
          fVar26 = *(float *)(this + 0x80);
          *(float *)(this + 0xe0) = fVar12 * local_78 + *(float *)(this + 0xe0);
          *(float *)(this + 0xe4) = fVar25 * fStack_74 + *(float *)(this + 0xe4);
          *(float *)(this + 0xe8) = fVar27 * fStack_70 + *(float *)(this + 0xe8);
          *(float *)(this + 0xec) = fVar20 * fStack_6c + *(float *)(this + 0xec);
        }
        else if (iVar3 == 1) {
          fVar8 = *(float *)(this + 0x80);
          fVar10 = *(float *)(this + 0x90);
          *(float *)(this + 0xf0) = fVar28 * local_78 + *(float *)(this + 0xf0);
          *(float *)(this + 0xf4) = fVar18 * fStack_74 + *(float *)(this + 0xf4);
          *(float *)(this + 0xf8) = fVar26 * fStack_70 + *(float *)(this + 0xf8);
          *(float *)(this + 0xfc) = fVar20 * fStack_6c + *(float *)(this + 0xfc);
          fVar26 = *(float *)(this + 0x70);
          *(float *)(this + 0xe0) = fVar27 * local_78 + *(float *)(this + 0xe0);
          *(float *)(this + 0xe4) = fVar12 * fStack_74 + *(float *)(this + 0xe4);
          *(float *)(this + 0xe8) = fVar25 * fStack_70 + *(float *)(this + 0xe8);
          *(float *)(this + 0xec) = fVar20 * fStack_6c + *(float *)(this + 0xec);
        }
        else {
          fVar8 = *(float *)(this + 0x70);
          fVar10 = *(float *)(this + 0x80);
          *(float *)(this + 0xf0) = fVar26 * local_78 + *(float *)(this + 0xf0);
          *(float *)(this + 0xf4) = fVar28 * fStack_74 + *(float *)(this + 0xf4);
          *(float *)(this + 0xf8) = fVar18 * fStack_70 + *(float *)(this + 0xf8);
          *(float *)(this + 0xfc) = fVar20 * fStack_6c + *(float *)(this + 0xfc);
          fVar26 = *(float *)(this + 0x90);
          *(float *)(this + 0xe0) = fVar25 * local_78 + *(float *)(this + 0xe0);
          *(float *)(this + 0xe4) = fVar27 * fStack_74 + *(float *)(this + 0xe4);
          *(float *)(this + 0xe8) = fVar12 * fStack_70 + *(float *)(this + 0xe8);
          *(float *)(this + 0xec) = fVar20 * fStack_6c + *(float *)(this + 0xec);
        }
        lVar5 = lVar5 + 0x10;
        *(float *)(this + 0x100) = local_78 * fVar8 + *(float *)(this + 0x100);
        *(float *)(this + 0x104) = fStack_74 * fVar10 + *(float *)(this + 0x104);
        *(float *)(this + 0x108) = fStack_70 * fVar26 + *(float *)(this + 0x108);
        *(float *)(this + 0x10c) = fStack_6c * fVar26 + *(float *)(this + 0x10c);
        if (lVar5 == lVar6) goto LAB_013adaf2;
      }
      lVar5 = lVar5 + 0x10;
    } while (lVar5 != lVar6);
LAB_013adaf2:
    fVar10 = *(float *)(this + 0xe0);
    fVar22 = *(float *)(this + 0xe4);
    fVar23 = *(float *)(this + 0xe8);
    fVar24 = *(float *)(this + 0xec);
    fVar12 = *(float *)(this + 0xf0);
    fVar18 = *(float *)(this + 0xf4);
    fVar20 = *(float *)(this + 0xf8);
    fVar8 = *(float *)(this + 0xfc);
    fVar25 = *(float *)(this + 0x100);
    fVar26 = *(float *)(this + 0x104);
    fVar27 = *(float *)(this + 0x108);
    fVar28 = *(float *)(this + 0x10c);
  }
  *(float *)(this + 0xf0) = fVar12 * (float)0x3eaaaaab;
  *(float *)(this + 0xf4) = fVar18 * (float)0x3eaaaaab;
  *(float *)(this + 0xf8) = fVar20 * (float)0x3eaaaaab;
  *(float *)(this + 0xfc) = fVar8 * (float)0x3eaaaaab;
  *(float *)(this + 0xe0) = fVar10 * (float)0x3f000000;
  *(float *)(this + 0xe4) = fVar22 * (float)0x3f000000;
  *(float *)(this + 0xe8) = fVar23 * (float)0x3f000000;
  *(float *)(this + 0xec) = fVar24 * (float)0x3f000000;
  *(float *)(this + 0x100) = fVar25 * (float)0x3f000000;
  *(float *)(this + 0x104) = fVar26 * (float)0x3f000000;
  *(float *)(this + 0x108) = fVar27 * (float)0x3f000000;
  *(float *)(this + 0x10c) = fVar28 * (float)0x3f000000;
  return;
}

