// hkBvTreeAgent3::calcAabbAndQueryTree(hkpCdBody const&, hkpCdBody const&, hkTransformf const&, hkVector4f const&, hkpProcessCollisionInput const&, hkAabb*, unsigned int*, int)  Linux 0x11f2570

/* WARNING: Removing unreachable block (ram,0x011f27ca) */
/* WARNING: Removing unreachable block (ram,0x011f26d9) */
/* hkBvTreeAgent3::calcAabbAndQueryTree(hkpCdBody const&, hkpCdBody const&, hkTransformf const&,
   hkVector4f const&, hkpProcessCollisionInput const&, hkAabb*, unsigned int*, int) */

ulong hkBvTreeAgent3::calcAabbAndQueryTree
                (hkpCdBody *param_1,hkpCdBody *param_2,hkTransformf *param_3,hkVector4f *param_4,
                hkpProcessCollisionInput *param_5,hkAabb *param_6,uint *param_7,int param_8)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar15;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar21;
  float fVar24;
  float fVar25;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pfVar1 = *(float **)(param_2 + 0x10);
  fVar21 = *(float *)(param_5 + 0x10);
  fVar28 = fVar21 * (float)0x3f000000;
  fVar29 = fVar21 * (float)0x3f000000;
  fVar30 = fVar21 * (float)0x3f000000;
  fVar20 = *(float *)param_4;
  fVar24 = *(float *)(param_4 + 4);
  fVar25 = *(float *)(param_4 + 8);
  lVar6 = *(long *)(param_1 + 0x10);
  fVar15 = fVar20 * *pfVar1 + pfVar1[1] * fVar24 + pfVar1[2] * fVar25;
  fVar18 = fVar20 * pfVar1[4] + pfVar1[5] * fVar24 + pfVar1[6] * fVar25;
  fVar19 = fVar20 * pfVar1[8] + pfVar1[9] * fVar24 + pfVar1[10] * fVar25;
  fVar20 = fVar20 * pfVar1[9] + pfVar1[0xb] * fVar24 + pfVar1[0xb] * fVar25;
  if (*(int *)(*(long *)(param_5 + 0x70) + 0x10) == 0) {
    lVar6 = (**(code **)(**(long **)param_1 + 0x30))
                      (fVar21 * 0.5,*(long **)param_1,param_3,&local_58);
    fVar21 = local_48 - local_58;
    fVar24 = fStack_44 - fStack_54;
    fVar25 = fStack_40 - fStack_50;
    fVar31 = fStack_3c - fStack_4c;
    auVar16._4_4_ = fVar18;
    auVar16._0_4_ = fVar15;
    auVar16._8_4_ = fVar19;
    auVar16._12_4_ = fVar20;
  }
  else {
    fVar21 = *(float *)(lVar6 + 0xa0);
    fVar25 = pfVar1[0x27];
    fVar24 = pfVar1[0x28];
    (**(code **)(**(long **)param_1 + 0x30))(*(long **)param_1,param_3,&local_58);
    pfVar2 = *(float **)(param_2 + 0x10);
    fVar31 = fVar21 + fVar28 + fVar25 * fVar25 * fVar24;
    fVar32 = fVar21 + fVar29 + fVar25 * fVar25 * fVar24;
    fVar33 = fVar21 + fVar30 + fVar25 * fVar25 * fVar24;
    auVar16._4_4_ = fVar18;
    auVar16._0_4_ = fVar15;
    auVar16._8_4_ = fVar19;
    auVar16._12_4_ = fVar20;
    fVar21 = *(float *)(lVar6 + 0x50) - pfVar2[0xc];
    fVar24 = *(float *)(lVar6 + 0x54) - pfVar2[0xd];
    fVar25 = *(float *)(lVar6 + 0x58) - pfVar2[0xe];
    fVar3 = pfVar1[0x27];
    fVar7 = fVar21 * *pfVar2 + pfVar2[1] * fVar24 + pfVar2[2] * fVar25;
    fVar12 = fVar21 * pfVar2[4] + pfVar2[5] * fVar24 + pfVar2[6] * fVar25;
    fVar13 = fVar21 * pfVar2[8] + pfVar2[9] * fVar24 + pfVar2[10] * fVar25;
    fVar14 = fVar21 * pfVar2[9] + pfVar2[0xb] * fVar24 + pfVar2[0xb] * fVar25;
    auVar8._0_4_ = fVar7 + fVar31;
    auVar8._4_4_ = fVar12 + fVar32;
    auVar8._8_4_ = fVar13 + fVar33;
    auVar8._12_4_ = fVar14 + 0.0;
    auVar27._0_4_ = fVar7 - fVar31;
    auVar27._4_4_ = fVar12 - fVar32;
    auVar27._8_4_ = fVar13 - fVar33;
    auVar27._12_4_ = fVar14 - 0.0;
    auVar22._4_4_ = fStack_44;
    auVar22._0_4_ = local_48;
    auVar22._8_4_ = fStack_40;
    auVar22._12_4_ = fStack_3c;
    auVar22 = minps(auVar8,auVar22);
    auVar26._4_4_ = fStack_54;
    auVar26._0_4_ = local_58;
    auVar26._8_4_ = fStack_50;
    auVar26._12_4_ = fStack_4c;
    auVar26 = maxps(auVar27,auVar26);
    fVar21 = auVar22._0_4_ - auVar26._0_4_;
    fVar24 = auVar22._4_4_ - auVar26._4_4_;
    fVar25 = auVar22._8_4_ - auVar26._8_4_;
    fVar31 = auVar22._12_4_ - auVar26._12_4_;
    if (0.0 < fVar3) {
      fVar32 = *(float *)(param_5 + 0x68);
      fVar33 = pfVar1[0x17];
      auVar16._0_4_ =
           fVar15 + fVar32 * fVar33 *
                    (pfVar1[0x26] * (fVar12 - pfVar1[0x21]) - (fVar13 - pfVar1[0x22]) * pfVar1[0x25]
                    );
      auVar16._4_4_ =
           fVar18 + fVar32 * fVar33 *
                    (pfVar1[0x24] * (fVar13 - pfVar1[0x22]) - (fVar7 - pfVar1[0x20]) * pfVar1[0x26])
      ;
      auVar16._8_4_ =
           fVar19 + fVar32 * fVar33 *
                    (pfVar1[0x25] * (fVar7 - pfVar1[0x20]) - (fVar12 - pfVar1[0x21]) * pfVar1[0x24])
      ;
      auVar16._12_4_ =
           fVar20 + fVar32 * fVar33 *
                    (fVar3 * (fVar14 - pfVar1[0x23]) - (fVar14 - pfVar1[0x23]) * fVar3);
    }
    auVar8 = maxps(ZEXT816(0),auVar16);
    auVar27 = minps(ZEXT416(0),auVar16);
    local_48 = auVar8._0_4_ + auVar22._0_4_;
    fStack_44 = auVar8._4_4_ + auVar22._4_4_;
    fStack_40 = auVar8._8_4_ + auVar22._8_4_;
    fStack_3c = auVar8._12_4_ + auVar22._12_4_;
    local_58 = auVar27._0_4_ + auVar26._0_4_;
    fStack_54 = auVar27._4_4_ + auVar26._4_4_;
    fStack_50 = auVar27._8_4_ + auVar26._8_4_;
    fStack_4c = auVar27._12_4_ + auVar26._12_4_;
  }
  if (param_6 != (hkAabb *)0x0) {
    auVar9._0_4_ = -(uint)(local_48 <= *(float *)(param_6 + 0x10) && *(float *)param_6 <= local_58);
    auVar9._4_4_ = -(uint)(fStack_44 <= *(float *)(param_6 + 0x14) &&
                          *(float *)(param_6 + 4) <= fStack_54);
    auVar9._8_4_ = -(uint)(fStack_40 <= *(float *)(param_6 + 0x18) &&
                          *(float *)(param_6 + 8) <= fStack_50);
    auVar9._12_4_ =
         -(uint)(fStack_3c <= *(float *)(param_6 + 0x1c) && *(float *)(param_6 + 0xc) <= fStack_4c);
    uVar4 = movmskps((int)lVar6,auVar9);
    if ((uVar4 & 7) == 7) {
      return 0xffffffff;
    }
    auVar26 = minps(ZEXT816(0),auVar16);
    auVar16 = maxps(auVar16,ZEXT816(0));
    auVar10._0_4_ = fVar21 * 0.4;
    auVar10._4_4_ = fVar24 * 0.4;
    auVar10._8_4_ = fVar25 * 0.4;
    auVar10._12_4_ = fVar31 * 0.4;
    auVar17._0_4_ = auVar16._0_4_ * -2.0;
    auVar17._4_4_ = auVar16._4_4_ * -2.0;
    auVar17._8_4_ = auVar16._8_4_ * -2.0;
    auVar17._12_4_ = auVar16._12_4_ * -2.0;
    auVar23._0_4_ = auVar26._0_4_ * -2.0;
    auVar23._4_4_ = auVar26._4_4_ * -2.0;
    auVar23._8_4_ = auVar26._8_4_ * -2.0;
    auVar23._12_4_ = auVar26._12_4_ * -2.0;
    auVar26 = minps(auVar23,auVar10);
    uVar5 = CONCAT44(auVar10._4_4_,-auVar10._0_4_);
    auVar11._0_8_ = uVar5 ^ 0x8000000000000000;
    auVar11._8_4_ = -auVar10._8_4_;
    auVar11._12_4_ = -auVar10._12_4_;
    auVar16 = maxps(auVar17,auVar11);
    local_48 = fVar28 + local_48 + auVar26._0_4_;
    fStack_44 = fVar29 + fStack_44 + auVar26._4_4_;
    fStack_40 = fVar30 + fStack_40 + auVar26._8_4_;
    fStack_3c = fStack_3c + 0.0 + auVar26._12_4_;
    local_58 = (local_58 - fVar28) + auVar16._0_4_;
    fStack_54 = (fStack_54 - fVar29) + auVar16._4_4_;
    fStack_50 = (fStack_50 - fVar30) + auVar16._8_4_;
    fStack_4c = (fStack_4c - 0.0) + auVar16._12_4_;
    *(float *)param_6 = local_58;
    *(float *)(param_6 + 4) = fStack_54;
    *(float *)(param_6 + 8) = fStack_50;
    *(float *)(param_6 + 0xc) = fStack_4c;
    *(float *)(param_6 + 0x10) = local_48;
    *(float *)(param_6 + 0x14) = fStack_44;
    *(float *)(param_6 + 0x18) = fStack_40;
    *(float *)(param_6 + 0x1c) = fStack_3c;
  }
  uVar5 = (**(code **)(**(long **)param_2 + 0xa8))(*(long **)param_2,&local_58,param_7,param_8);
  if (param_8 <= (int)uVar5) {
    uVar4 = (**(code **)(**(long **)(param_5 + 0x18) + 0x48))
                      (*(long **)(param_5 + 0x18),param_5,param_1,param_2,*(undefined8 *)param_2,
                       &local_58,param_7,param_8);
    if ((int)(param_8 - 1U) < (int)uVar4) {
      uVar4 = param_8 - 1U;
    }
    uVar5 = (ulong)uVar4;
  }
  param_7[(int)uVar5] = 0xffffffff;
  return uVar5;
}

