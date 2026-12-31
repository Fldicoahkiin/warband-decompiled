// hkpKeyFrameUtility::KeyFrameInfo::setUsingPositionOrientationPair(hkVector4f const&, hkQuaternionf const&, hkVector4f const&, hkQuaternionf const&, float)  Linux 0x1322340

/* hkpKeyFrameUtility::KeyFrameInfo::setUsingPositionOrientationPair(hkVector4f const&,
   hkQuaternionf const&, hkVector4f const&, hkQuaternionf const&, float) */

void __thiscall
hkpKeyFrameUtility::KeyFrameInfo::setUsingPositionOrientationPair
          (KeyFrameInfo *this,hkVector4f *param_1,hkQuaternionf *param_2,hkVector4f *param_3,
          hkQuaternionf *param_4,float param_5)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  float fVar3;
  float extraout_XMM0_Db;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar9;
  float fVar10;
  undefined1 auVar8 [16];
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = uVar2;
  fVar3 = *(float *)(param_3 + 4);
  fVar4 = *(float *)(param_3 + 8);
  fVar5 = *(float *)(param_3 + 0xc);
  fVar6 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 8);
  fVar9 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x20) = (*(float *)param_3 - *(float *)param_1) * param_5;
  *(float *)(this + 0x24) = (fVar3 - fVar6) * param_5;
  *(float *)(this + 0x28) = (fVar4 - fVar7) * param_5;
  *(float *)(this + 0x2c) = (fVar5 - fVar9) * param_5;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x18) = uVar2;
  auVar8 = *(undefined1 (*) [16])param_4;
  fVar3 = auVar8._0_4_;
  fVar4 = auVar8._4_4_;
  fVar5 = auVar8._8_4_;
  fVar6 = auVar8._12_4_;
  fVar7 = *(float *)param_2;
  fVar9 = *(float *)(param_2 + 4);
  fVar10 = *(float *)(param_2 + 8);
  fVar11 = *(float *)(param_2 + 0xc);
  local_18 = ((fVar5 * fVar9 - fVar10 * fVar4) - fVar6 * fVar7) + fVar11 * fVar3;
  fStack_14 = ((fVar3 * fVar10 - fVar7 * fVar5) - fVar6 * fVar9) + fVar11 * fVar4;
  fStack_10 = ((fVar4 * fVar7 - fVar9 * fVar3) - fVar6 * fVar10) + fVar11 * fVar5;
  fStack_c = fVar7 * fVar3 + fVar10 * fVar5 + fVar9 * fVar4 + fVar11 * fVar6;
  fVar4 = fStack_10 * fStack_10 + local_18 * local_18;
  fVar5 = fStack_c * fStack_c + fStack_14 * fStack_14;
  fVar6 = local_18 * local_18 + fStack_10 * fStack_10;
  fVar7 = fStack_14 * fStack_14 + fStack_c * fStack_c;
  fVar3 = fVar5 + fVar4;
  fVar4 = fVar4 + fVar5;
  fVar5 = fVar7 + fVar6;
  fVar6 = fVar6 + fVar7;
  auVar1._4_4_ = fVar4;
  auVar1._0_4_ = fVar3;
  auVar1._8_4_ = fVar5;
  auVar1._12_4_ = fVar6;
  auVar8 = rsqrtps(auVar8,auVar1);
  fVar7 = auVar8._0_4_;
  fVar9 = auVar8._4_4_;
  fVar10 = auVar8._8_4_;
  fVar11 = auVar8._12_4_;
  local_18 = fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar3 * fVar7 * fVar7) * local_18;
  fStack_14 = fVar9 * (float)0x3f000000 * ((float)0x40400000 - fVar4 * fVar9 * fVar9) * fStack_14;
  fStack_10 = fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar5 * fVar10 * fVar10) * fStack_10
  ;
  fStack_c = fVar11 * (float)0x3f000000 * ((float)0x40400000 - fVar6 * fVar11 * fVar11) * fStack_c;
  if (fStack_10 * fStack_10 + fStack_14 * fStack_14 + local_18 * local_18 <= 1.4210855e-14) {
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    return;
  }
  fVar3 = hkQuaternionf::getAngleSr((hkQuaternionf *)&local_18);
  fVar4 = local_18 * local_18;
  fVar5 = fStack_14 * fStack_14;
  fVar6 = fStack_10 * fStack_10;
  auVar12._0_4_ = fVar5 + fVar4;
  auVar12._4_4_ = fVar5 + fVar4;
  auVar12._8_4_ = fVar5 + fVar4;
  auVar12._12_4_ = fVar5 + fVar4;
  fVar4 = fVar6 + auVar12._0_4_;
  fVar5 = fVar6 + auVar12._4_4_;
  fVar7 = fVar6 + auVar12._8_4_;
  fVar6 = fVar6 + auVar12._12_4_;
  auVar8._4_4_ = fVar5;
  auVar8._0_4_ = fVar4;
  auVar8._8_4_ = fVar7;
  auVar8._12_4_ = fVar6;
  auVar8 = rsqrtps(auVar12,auVar8);
  fVar9 = auVar8._0_4_;
  fVar10 = auVar8._4_4_;
  fVar11 = auVar8._8_4_;
  fVar13 = auVar8._12_4_;
  *(float *)(this + 0x30) =
       fVar3 * param_5 *
       (float)((uint)((float)(~-(uint)(fVar4 <= 0.0) &
                             (uint)(fVar9 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar4 * fVar9 * fVar9))) * local_18) ^
              -(uint)(fStack_c < 0.0) & 0x80000000);
  *(float *)(this + 0x34) =
       extraout_XMM0_Db * param_5 *
       (float)((uint)((float)(~-(uint)(fVar5 <= 0.0) &
                             (uint)(fVar10 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar5 * fVar10 * fVar10))) * fStack_14) ^
              -(uint)(fStack_c < 0.0) & 0x80000000);
  *(float *)(this + 0x38) =
       extraout_XMM0_Dc * param_5 *
       (float)((uint)((float)(~-(uint)(fVar7 <= 0.0) &
                             (uint)(fVar11 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar7 * fVar11 * fVar11))) * fStack_10) ^
              -(uint)(fStack_c < 0.0) & 0x80000000);
  *(float *)(this + 0x3c) =
       extraout_XMM0_Dd * param_5 *
       (float)((uint)((float)(~-(uint)(fVar6 <= 0.0) &
                             (uint)(fVar13 * (float)0x3f000000 *
                                   ((float)0x40400000 - fVar6 * fVar13 * fVar13))) * fStack_c) ^
              -(uint)(fStack_c < 0.0) & 0x80000000);
  return;
}

