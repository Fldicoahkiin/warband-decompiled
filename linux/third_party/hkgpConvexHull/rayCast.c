// hkgpConvexHull::rayCast(hkVector4f const&, hkVector4f const&, float&, int*) const  Linux 0x13bc280

/* hkgpConvexHull::rayCast(hkVector4f const&, hkVector4f const&, float&, int*) const */

undefined8 __thiscall
hkgpConvexHull::rayCast
          (hkgpConvexHull *this,hkVector4f *param_1,hkVector4f *param_2,float *param_3,int *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar12;
  float fVar13;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 in_XMM14 [16];
  
  iVar2 = getDimensions(this);
  if (iVar2 == 3) {
    lVar4 = *(long *)(this + 0x10);
    if (*(char *)(lVar4 + 0x1ee) == '\0') {
      FUN_013bc1d0(lVar4 + 0x1e8);
      lVar4 = *(long *)(this + 0x10);
    }
    uVar29 = 0xffffffff;
    uVar27 = 0xffffffff;
    uVar28 = 0xffffffff;
    uVar30 = 0xffffffff;
    pfVar3 = *(float **)(lVar4 + 0x68);
    fVar19 = (float)0xff7fffee;
    fVar20 = (float)0xff7fffee;
    fVar21 = (float)0xff7fffee;
    fVar22 = (float)0xff7fffee;
    fVar31 = (float)0x7f7fffee;
    fVar32 = (float)0x7f7fffee;
    fVar33 = (float)0x7f7fffee;
    fVar34 = (float)0x7f7fffee;
    if (0 < *(int *)(lVar4 + 0x70)) {
      uVar23 = 0;
      uVar24 = 0;
      uVar25 = 0;
      uVar26 = 0;
      pfVar1 = pfVar3 + (ulong)(*(int *)(lVar4 + 0x70) - 1) * 4 + 4;
      do {
        fVar16 = *pfVar3 * *(float *)param_1;
        fVar17 = pfVar3[1] * *(float *)(param_1 + 4);
        fVar18 = pfVar3[2] * *(float *)(param_1 + 8);
        fVar9 = *pfVar3 * *(float *)param_2;
        fVar12 = pfVar3[1] * *(float *)(param_2 + 4);
        fVar13 = pfVar3[2] * *(float *)(param_2 + 8);
        fVar14 = fVar18 + fVar16;
        fVar15 = pfVar3[3] + fVar17;
        fVar16 = fVar16 + fVar18;
        fVar17 = fVar17 + pfVar3[3];
        fVar18 = fVar15 + fVar14;
        auVar10._0_4_ = fVar13 + fVar12 + fVar9;
        auVar10._4_4_ = fVar13 + fVar12 + fVar9;
        auVar10._8_4_ = fVar13 + fVar12 + fVar9;
        auVar10._12_4_ = fVar13 + fVar12 + fVar9;
        if (auVar10._0_4_ * auVar10._0_4_ <= (float)0x34000000) {
          return 0;
        }
        in_XMM14 = rcpps(in_XMM14,auVar10);
        fVar9 = (0.0 - fVar18) *
                ((float)0x40000000 - auVar10._0_4_ * in_XMM14._0_4_) * in_XMM14._0_4_;
        fVar12 = (0.0 - (fVar14 + fVar15)) *
                 ((float)0x40000000 - auVar10._4_4_ * in_XMM14._4_4_) * in_XMM14._4_4_;
        fVar13 = (0.0 - (fVar17 + fVar16)) *
                 ((float)0x40000000 - auVar10._8_4_ * in_XMM14._8_4_) * in_XMM14._8_4_;
        fVar14 = (0.0 - (fVar16 + fVar17)) *
                 ((float)0x40000000 - auVar10._12_4_ * in_XMM14._12_4_) * in_XMM14._12_4_;
        if (0.0 < fVar18) {
          if (0.0 <= auVar10._0_4_) {
            return 0;
          }
          uVar5 = -(uint)(fVar19 < fVar9);
          uVar6 = -(uint)(fVar20 < fVar12);
          uVar7 = -(uint)(fVar21 < fVar13);
          uVar8 = -(uint)(fVar22 < fVar14);
          uVar27 = uVar23 & uVar5 | ~uVar5 & uVar27;
          uVar28 = uVar24 & uVar6 | ~uVar6 & uVar28;
          uVar29 = uVar25 & uVar7 | ~uVar7 & uVar29;
          uVar30 = uVar26 & uVar8 | ~uVar8 & uVar30;
          fVar19 = (float)(uVar5 & (uint)fVar9 | ~uVar5 & (uint)fVar19);
          fVar20 = (float)(uVar6 & (uint)fVar12 | ~uVar6 & (uint)fVar20);
          fVar21 = (float)(uVar7 & (uint)fVar13 | ~uVar7 & (uint)fVar21);
          fVar22 = (float)(uVar8 & (uint)fVar14 | ~uVar8 & (uint)fVar22);
        }
        else if (0.0 < fVar9) {
          fVar31 = (float)(-(uint)(fVar9 < fVar31) & (uint)fVar9 |
                          ~-(uint)(fVar9 < fVar31) & (uint)fVar31);
          fVar32 = (float)(-(uint)(fVar12 < fVar32) & (uint)fVar12 |
                          ~-(uint)(fVar12 < fVar32) & (uint)fVar32);
          fVar33 = (float)(-(uint)(fVar13 < fVar33) & (uint)fVar13 |
                          ~-(uint)(fVar13 < fVar33) & (uint)fVar33);
          fVar34 = (float)(-(uint)(fVar14 < fVar34) & (uint)fVar14 |
                          ~-(uint)(fVar14 < fVar34) & (uint)fVar34);
        }
        pfVar3 = pfVar3 + 4;
        uVar23 = uVar23 + 1;
        uVar24 = uVar24 + 1;
        uVar25 = uVar25 + 1;
        uVar26 = uVar26 + 1;
      } while (pfVar3 != pfVar1);
    }
    fVar9 = *param_3;
    auVar11._0_4_ =
         -(uint)((0.0 < fVar19 && (fVar19 <= fVar31 && (int)0xffffffff < (int)uVar27)) &&
                fVar19 < fVar9);
    auVar11._4_4_ =
         -(uint)((0.0 < fVar20 && (fVar20 <= fVar32 && (int)0xffffffff < (int)uVar28)) &&
                fVar20 < fVar9);
    auVar11._8_4_ =
         -(uint)((0.0 < fVar21 && (fVar21 <= fVar33 && (int)0xffffffff < (int)uVar29)) &&
                fVar21 < fVar9);
    auVar11._12_4_ =
         -(uint)((0.0 < fVar22 && (fVar22 <= fVar34 && (int)0xffffffff < (int)uVar30)) &&
                fVar22 < fVar9);
    iVar2 = movmskps((int)pfVar3,auVar11);
    if (iVar2 != 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = uVar27;
      }
      *param_3 = fVar19;
      return 1;
    }
  }
  return 0;
}

