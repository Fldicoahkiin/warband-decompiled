// hkSweptTransformUtil::keyframeMotionState(hkStepInfo const&, hkVector4f const&, hkQuaternionf const&, hkMotionState&)  Linux 0x1390210

/* hkSweptTransformUtil::keyframeMotionState(hkStepInfo const&, hkVector4f const&, hkQuaternionf
   const&, hkMotionState&) */

void hkSweptTransformUtil::keyframeMotionState
               (hkStepInfo *param_1,hkVector4f *param_2,hkQuaternionf *param_3,
               hkMotionState *param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  float extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [12];
  undefined1 in_XMM6 [16];
  undefined1 auVar11 [16];
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar4 = *(float *)(param_4 + 0x70);
  fVar5 = *(float *)(param_4 + 0x74);
  fVar6 = *(float *)(param_4 + 0x78);
  fVar7 = *(float *)(param_4 + 0x7c);
  *(float *)(param_4 + 0x60) = fVar4;
  *(float *)(param_4 + 100) = fVar5;
  *(float *)(param_4 + 0x68) = fVar6;
  *(float *)(param_4 + 0x6c) = fVar7;
  *(undefined8 *)(param_4 + 0x40) = *(undefined8 *)(param_4 + 0x50);
  *(undefined8 *)(param_4 + 0x48) = *(undefined8 *)(param_4 + 0x58);
  uVar3 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_4 + 0x50) = *(undefined8 *)param_2;
  *(undefined8 *)(param_4 + 0x58) = uVar3;
  uVar3 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_4 + 0x70) = *(undefined8 *)param_3;
  *(undefined8 *)(param_4 + 0x78) = uVar3;
  fVar8 = *(float *)param_3;
  fVar9 = *(float *)(param_3 + 4);
  fVar1 = *(float *)(param_3 + 8);
  fVar2 = *(float *)(param_3 + 0xc);
  local_28 = ((fVar1 * fVar5 - fVar6 * fVar9) - fVar2 * fVar4) + fVar7 * fVar8;
  fStack_24 = ((fVar8 * fVar6 - fVar4 * fVar1) - fVar2 * fVar5) + fVar7 * fVar9;
  fStack_20 = ((fVar9 * fVar4 - fVar5 * fVar8) - fVar2 * fVar6) + fVar7 * fVar1;
  fStack_1c = fVar4 * fVar8 + fVar6 * fVar1 + fVar5 * fVar9 + fVar7 * fVar2;
  uVar3 = hkQuaternionf::getAngleSr((hkQuaternionf *)&local_28);
  fVar4 = local_28 * local_28;
  fVar6 = fStack_24 * fStack_24;
  fVar8 = fStack_20 * fStack_20;
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  auVar10 = ZEXT812(0);
  if (1.4210855e-14 < fVar5) {
    auVar11._4_4_ = fVar7;
    auVar11._0_4_ = fVar5;
    auVar11._8_4_ = fVar9;
    auVar11._12_4_ = fVar8 + fVar6 + fVar4;
    auVar11 = rsqrtps(in_XMM6,auVar11);
    fVar4 = auVar11._0_4_;
    fVar6 = auVar11._4_4_;
    fVar8 = auVar11._8_4_;
    auVar10._0_4_ =
         -(uint)(fStack_1c < 0.0) & 0x80000000 ^
         (uint)((float)(~-(uint)(fVar5 <= 0.0) &
                       (uint)(fVar4 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar5 * fVar4 * fVar4))) * local_28);
    auVar10._4_4_ =
         -(uint)(fStack_1c < 0.0) & 0x80000000 ^
         (uint)((float)(~-(uint)(fVar7 <= 0.0) &
                       (uint)(fVar6 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar7 * fVar6 * fVar6))) * fStack_24);
    auVar10._8_4_ =
         -(uint)(fStack_1c < 0.0) & 0x80000000 ^
         (uint)((float)(~-(uint)(fVar9 <= 0.0) &
                       (uint)(fVar8 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar9 * fVar8 * fVar8))) * fStack_20);
  }
  *(float *)(param_4 + 0x90) = (float)uVar3 * auVar10._0_4_;
  *(float *)(param_4 + 0x94) = (float)((ulong)uVar3 >> 0x20) * auVar10._4_4_;
  *(float *)(param_4 + 0x98) = extraout_XMM0_Dc * auVar10._8_4_;
  *(undefined4 *)(param_4 + 0x9c) = extraout_XMM0_Dd;
  *(undefined4 *)(param_4 + 0x4c) = *(undefined4 *)param_1;
  *(undefined4 *)(param_4 + 0x5c) = *(undefined4 *)(param_1 + 0xc);
  hkRotationf::set((hkRotationf *)param_4,(hkQuaternionf *)(param_4 + 0x70));
  fVar4 = *(float *)(param_4 + 0x80);
  fVar5 = *(float *)(param_4 + 0x84);
  fVar6 = *(float *)(param_4 + 0x88);
  *(float *)(param_4 + 0x30) =
       *(float *)(param_4 + 0x50) -
       (fVar4 * *(float *)param_4 + fVar5 * *(float *)(param_4 + 0x10) +
       fVar6 * *(float *)(param_4 + 0x20));
  *(float *)(param_4 + 0x34) =
       *(float *)(param_4 + 0x54) -
       (fVar4 * *(float *)(param_4 + 4) + fVar5 * *(float *)(param_4 + 0x14) +
       fVar6 * *(float *)(param_4 + 0x24));
  *(float *)(param_4 + 0x38) =
       *(float *)(param_4 + 0x58) -
       (fVar4 * *(float *)(param_4 + 8) + fVar5 * *(float *)(param_4 + 0x18) +
       fVar6 * *(float *)(param_4 + 0x28));
  *(float *)(param_4 + 0x3c) =
       *(float *)(param_4 + 0x5c) -
       (fVar4 * *(float *)(param_4 + 0xc) + fVar5 * *(float *)(param_4 + 0x1c) +
       fVar6 * *(float *)(param_4 + 0x2c));
  return;
}

