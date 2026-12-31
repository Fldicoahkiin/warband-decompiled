// hkpKeyFrameUtility::KeyFrameInfo::fastSetUsingPositionOrientationPair(hkVector4f const&, hkQuaternionf const&, hkVector4f const&, hkQuaternionf const&, float)  Linux 0x1322250

/* hkpKeyFrameUtility::KeyFrameInfo::fastSetUsingPositionOrientationPair(hkVector4f const&,
   hkQuaternionf const&, hkVector4f const&, hkQuaternionf const&, float) */

void __thiscall
hkpKeyFrameUtility::KeyFrameInfo::fastSetUsingPositionOrientationPair
          (KeyFrameInfo *this,hkVector4f *param_1,hkQuaternionf *param_2,hkVector4f *param_3,
          hkQuaternionf *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  
  uVar9 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)(this + 8) = uVar9;
  fVar1 = *(float *)(param_3 + 4);
  fVar2 = *(float *)(param_3 + 8);
  fVar3 = *(float *)(param_3 + 0xc);
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x20) = (*(float *)param_3 - *(float *)param_1) * param_5;
  *(float *)(this + 0x24) = (fVar1 - fVar4) * param_5;
  *(float *)(this + 0x28) = (fVar2 - fVar5) * param_5;
  *(float *)(this + 0x2c) = (fVar3 - fVar6) * param_5;
  uVar9 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x18) = uVar9;
  fVar1 = *(float *)param_4;
  fVar2 = *(float *)(param_4 + 4);
  fVar3 = *(float *)(param_4 + 8);
  fVar4 = *(float *)(param_4 + 0xc);
  fVar5 = *(float *)param_2;
  fVar6 = *(float *)(param_2 + 4);
  fVar7 = *(float *)(param_2 + 8);
  fVar8 = *(float *)(param_2 + 0xc);
  fVar10 = fVar5 * fVar1 + fVar7 * fVar3 + fVar6 * fVar2 + fVar8 * fVar4;
  *(uint *)(this + 0x30) =
       (uint)((param_5 + param_5) *
             (((fVar3 * fVar6 - fVar7 * fVar2) - fVar4 * fVar5) + fVar8 * fVar1)) ^
       -(uint)(fVar10 < 0.0) & 0x80000000;
  *(uint *)(this + 0x34) =
       (uint)((param_5 + param_5) *
             (((fVar1 * fVar7 - fVar5 * fVar3) - fVar4 * fVar6) + fVar8 * fVar2)) ^
       -(uint)(fVar10 < 0.0) & 0x80000000;
  *(uint *)(this + 0x38) =
       (uint)((param_5 + param_5) *
             (((fVar2 * fVar5 - fVar6 * fVar1) - fVar4 * fVar7) + fVar8 * fVar3)) ^
       -(uint)(fVar10 < 0.0) & 0x80000000;
  *(uint *)(this + 0x3c) = (uint)((param_5 + param_5) * fVar10) ^ -(uint)(fVar10 < 0.0) & 0x80000000
  ;
  return;
}

