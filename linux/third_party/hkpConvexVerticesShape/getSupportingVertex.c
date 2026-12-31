// hkpConvexVerticesShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const  Linux 0x1230620

/* hkpConvexVerticesShape::getSupportingVertex(hkVector4f const&, hkcdVertex&) const */

void __thiscall
hkpConvexVerticesShape::getSupportingVertex
          (hkpConvexVerticesShape *this,hkVector4f *param_1,hkcdVertex *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  fVar22 = (float)0xff7fffee;
  fVar23 = (float)0xff7fffee;
  fVar24 = (float)0xff7fffee;
  fVar25 = (float)0xff7fffee;
  pfVar3 = *(float **)(this + 0x40);
  if (*(int *)(this + 0x48) * 4 < 1) {
    uVar13 = 0x3f000000;
    lVar12 = 0;
    uVar10 = 0;
  }
  else {
    fVar5 = *(float *)param_1;
    fVar6 = *(float *)(param_1 + 4);
    fVar7 = *(float *)(param_1 + 8);
    uVar13 = 3;
    uVar14 = 2;
    uVar15 = 1;
    uVar10 = 0;
    uVar17 = 0;
    pfVar9 = pfVar3;
    do {
      lVar12 = (long)pfVar9 - (long)pfVar3;
      pfVar1 = (float *)((long)pfVar3 + lVar12 + 0x10);
      pfVar2 = (float *)((long)pfVar3 + lVar12 + 0x20);
      fVar18 = *pfVar9 * fVar5 + *pfVar1 * fVar6 + *pfVar2 * fVar7;
      fVar19 = pfVar9[1] * fVar5 + pfVar1[1] * fVar6 + pfVar2[1] * fVar7;
      fVar20 = pfVar9[2] * fVar5 + pfVar1[2] * fVar6 + pfVar2[2] * fVar7;
      fVar21 = pfVar9[3] * fVar5 + pfVar1[3] * fVar6 + pfVar2[3] * fVar7;
      auVar4._4_4_ = -(uint)(fVar23 < fVar19);
      auVar4._0_4_ = -(uint)(fVar22 < fVar18);
      auVar4._8_4_ = -(uint)(fVar24 < fVar20);
      auVar4._12_4_ = -(uint)(fVar25 < fVar21);
      iVar11 = movmskps((int)lVar12,auVar4);
      if (iVar11 != 0) {
        fVar22 = fVar21;
        fVar23 = fVar21;
        fVar24 = fVar21;
        fVar25 = fVar21;
        uVar17 = uVar10;
        switch(iVar11) {
        case 1:
          fVar22 = fVar18;
          fVar23 = fVar18;
          fVar24 = fVar18;
          fVar25 = fVar18;
          break;
        case 2:
          fVar22 = fVar19;
          fVar23 = fVar19;
          fVar24 = fVar19;
          fVar25 = fVar19;
          uVar17 = uVar15;
          break;
        default:
          if (fVar18 <= fVar19) goto LAB_012307a7;
          if (fVar20 < fVar18) goto joined_r0x012307e2;
LAB_0123081f:
          uVar17 = uVar13;
          if (fVar21 < fVar20) {
            fVar22 = fVar20;
            fVar23 = fVar20;
            fVar24 = fVar20;
            fVar25 = fVar20;
            uVar17 = uVar14;
          }
          break;
        case 4:
          fVar22 = fVar20;
          fVar23 = fVar20;
          fVar24 = fVar20;
          fVar25 = fVar20;
          uVar17 = uVar14;
          break;
        case 8:
          uVar17 = uVar13;
          break;
        case 0xd:
          if (fVar18 <= fVar20) goto LAB_0123081f;
joined_r0x012307e2:
          fVar22 = fVar18;
          fVar23 = fVar18;
          fVar24 = fVar18;
          fVar25 = fVar18;
          if (fVar18 <= fVar21) {
            fVar22 = fVar21;
            fVar23 = fVar21;
            fVar24 = fVar21;
            fVar25 = fVar21;
            uVar17 = uVar13;
          }
          break;
        case 0xe:
LAB_012307a7:
          fVar18 = fVar20;
          uVar17 = uVar14;
          if (fVar19 <= fVar20) goto joined_r0x012307e2;
          uVar17 = uVar13;
          if (fVar21 < fVar19) {
            fVar22 = fVar19;
            fVar23 = fVar19;
            fVar24 = fVar19;
            fVar25 = fVar19;
            uVar17 = uVar15;
          }
        }
      }
      uVar10 = uVar10 + 4;
      pfVar9 = pfVar9 + 0xc;
      uVar15 = uVar15 + 4;
      uVar14 = uVar14 + 4;
      uVar13 = uVar13 + 4;
    } while ((int)uVar10 < *(int *)(this + 0x48) * 4);
    uVar13 = uVar17 | 0x3f000000;
    uVar10 = uVar17 & 3;
    lVar12 = (ulong)(uVar17 >> 2) * 0x30;
  }
  puVar16 = (undefined4 *)((long)pfVar3 + lVar12);
  local_68._4_4_ = puVar16[4];
  local_68._0_4_ = *puVar16;
  local_68._8_4_ = puVar16[8];
  local_68._12_4_ = 0;
  local_58._4_4_ = puVar16[5];
  local_58._0_4_ = puVar16[1];
  local_58._8_4_ = puVar16[9];
  local_58._12_4_ = 0;
  local_48._4_4_ = puVar16[6];
  local_48._0_4_ = puVar16[2];
  local_48._8_4_ = puVar16[10];
  local_48._12_4_ = 0;
  local_38._4_4_ = puVar16[7];
  local_38._0_4_ = puVar16[3];
  local_38._8_4_ = puVar16[0xb];
  local_38._12_4_ = 0;
  uVar8 = *(undefined8 *)(local_68 + (long)(int)uVar10 * 0x10 + 8);
  *(undefined8 *)param_2 = *(undefined8 *)(local_68 + (long)(int)uVar10 * 0x10);
  *(undefined8 *)(param_2 + 8) = uVar8;
  *(uint *)(param_2 + 0xc) = uVar13;
  return;
}

