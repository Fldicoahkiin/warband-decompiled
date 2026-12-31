// FUN_012bc120  Linux 0x12bc120

void FUN_012bc120(long *param_1,float *param_2,hkTransformf *param_3)

{
  hkTransformf *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  this = param_3 + 0x80;
  fStack_3c = (float)((undefined4 *)param_1[10])[2];
  local_48 = *param_2 * fStack_3c;
  fStack_44 = param_2[1] * fStack_3c;
  fStack_40 = param_2[2] * fStack_3c;
  fStack_3c = param_2[3] * fStack_3c;
  fVar1 = *(float *)(param_1 + 4);
  local_38 = *(undefined4 *)param_1[10];
  uStack_34 = local_38;
  uStack_30 = local_38;
  uStack_2c = local_38;
  hkSweptTransformUtil::lerp2Ha
            ((hkSweptTransformf *)(*param_1 + 0x40),(hkSimdFloat32 *)&local_38,
             (hkSimdFloat32 *)&local_48,param_3);
  hkSweptTransformUtil::lerp2Ha
            ((hkSweptTransformf *)(param_1[1] + 0x40),(hkSimdFloat32 *)&local_38,
             (hkSimdFloat32 *)&local_48,param_3 + 0x40);
  hkTransformf::setMulInverseMul(this,param_3,param_3 + 0x40);
  hkVector4f::setRotatedDir
            ((hkVector4f *)(param_3 + 0xc0),(hkMatrix3f *)this,(hkVector4f *)(param_1 + 6));
  hkVector4f::setTransformedPos((hkVector4f *)(param_3 + 0xd0),this,(hkVector4f *)(param_1 + 8));
  *(undefined4 *)(param_3 + 0xc0) = *(undefined4 *)(param_3 + 0xc0);
  *(undefined4 *)(param_3 + 0xc4) = *(undefined4 *)(param_3 + 0xc4);
  *(undefined4 *)(param_3 + 200) = *(undefined4 *)(param_3 + 200);
  *(float *)(param_3 + 0xcc) = 0.0 - fVar1;
  uVar6 = *(undefined8 *)(*param_1 + 0x88);
  *(undefined8 *)(param_3 + 0x110) = *(undefined8 *)(*param_1 + 0x80);
  *(undefined8 *)(param_3 + 0x118) = uVar6;
  fVar1 = *(float *)(param_3 + 0x24);
  fVar2 = *(float *)(param_3 + 0x2c);
  fVar3 = *(float *)(param_1 + 0xe);
  fVar4 = *(float *)((long)param_1 + 0x74);
  fVar5 = *(float *)(param_1 + 0xf);
  *(float *)(param_3 + 0xf0) =
       fVar3 * *(float *)param_3 + fVar4 * *(float *)(param_3 + 4) + fVar5 * *(float *)(param_3 + 8)
  ;
  *(float *)(param_3 + 0xf4) =
       fVar3 * *(float *)(param_3 + 0x10) + fVar4 * *(float *)(param_3 + 0x14) +
       fVar5 * *(float *)(param_3 + 0x18);
  *(float *)(param_3 + 0xf8) =
       fVar3 * *(float *)(param_3 + 0x20) + fVar4 * fVar1 + fVar5 * *(float *)(param_3 + 0x28);
  *(float *)(param_3 + 0xfc) = fVar3 * fVar1 + fVar4 * fVar2 + fVar5 * fVar2;
  fVar3 = *(float *)(param_1 + 0x10);
  fVar4 = *(float *)((long)param_1 + 0x84);
  fVar5 = *(float *)(param_1 + 0x11);
  *(float *)(param_3 + 0x100) =
       fVar3 * *(float *)param_3 + fVar4 * *(float *)(param_3 + 4) + fVar5 * *(float *)(param_3 + 8)
  ;
  *(float *)(param_3 + 0x104) =
       fVar3 * *(float *)(param_3 + 0x10) + fVar4 * *(float *)(param_3 + 0x14) +
       fVar5 * *(float *)(param_3 + 0x18);
  *(float *)(param_3 + 0x108) =
       fVar3 * *(float *)(param_3 + 0x20) + fVar4 * fVar1 + fVar5 * *(float *)(param_3 + 0x28);
  *(float *)(param_3 + 0x10c) = fVar3 * fVar1 + fVar4 * fVar2 + fVar5 * fVar2;
  hkVector4f::setTransformedPos
            ((hkVector4f *)(param_3 + 0x120),this,(hkVector4f *)(param_1[1] + 0x80));
  hkVector4f::setRotatedInverseDir
            ((hkVector4f *)(param_3 + 0xe0),(hkMatrix3f *)param_3,(hkVector4f *)(param_1 + 0xc));
  return;
}

