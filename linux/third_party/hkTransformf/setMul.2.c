// hkTransformf::setMul(hkQsTransformf const&, hkTransformf const&)  Linux 0x1103580

/* hkTransformf::setMul(hkQsTransformf const&, hkTransformf const&) */

void __thiscall
hkTransformf::setMul(hkTransformf *this,hkQsTransformf *param_1,hkTransformf *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  hkRotationf ahStack_a8 [48];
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
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  hkRotationf::set(ahStack_a8,(hkQuaternionf *)(param_1 + 0x10));
  local_58 = *(float *)(param_1 + 0x20);
  fStack_54 = *(float *)(param_1 + 0x24);
  fStack_50 = *(float *)(param_1 + 0x28);
  fStack_4c = *(float *)(param_1 + 0x2c);
  local_78 = local_58 * (float)0x3f800000;
  fStack_74 = fStack_54 * (float)0;
  fStack_70 = fStack_50 * (float)0;
  fStack_6c = fStack_4c * (float)0;
  local_68 = local_58 * (float)0;
  fStack_64 = fStack_54 * (float)0x3f800000;
  fStack_60 = fStack_50 * (float)0;
  fStack_5c = fStack_4c * (float)0;
  local_58 = local_58 * (float)0;
  fStack_54 = fStack_54 * (float)0;
  fStack_50 = fStack_50 * (float)0x3f800000;
  fStack_4c = fStack_4c * (float)0;
  hkMatrix3f::setMul((hkMatrix3f *)&local_48,(hkMatrix3f *)ahStack_a8,(hkMatrix3f *)&local_78);
  fVar1 = *(float *)param_2;
  fVar2 = *(float *)(param_2 + 4);
  fVar3 = *(float *)(param_2 + 8);
  *(float *)this = fVar1 * local_48 + fVar2 * local_38 + fVar3 * local_28;
  *(float *)(this + 4) = fVar1 * fStack_44 + fVar2 * fStack_34 + fVar3 * fStack_24;
  *(float *)(this + 8) = fVar1 * fStack_40 + fVar2 * fStack_30 + fVar3 * fStack_20;
  *(float *)(this + 0xc) = fVar1 * fStack_3c + fVar2 * fStack_2c + fVar3 * fStack_1c;
  fVar1 = *(float *)(param_2 + 0x10);
  fVar2 = *(float *)(param_2 + 0x14);
  fVar3 = *(float *)(param_2 + 0x18);
  *(float *)(this + 0x10) = fVar1 * local_48 + fVar2 * local_38 + fVar3 * local_28;
  *(float *)(this + 0x14) = fVar1 * fStack_44 + fVar2 * fStack_34 + fVar3 * fStack_24;
  *(float *)(this + 0x18) = fVar1 * fStack_40 + fVar2 * fStack_30 + fVar3 * fStack_20;
  *(float *)(this + 0x1c) = fVar1 * fStack_3c + fVar2 * fStack_2c + fVar3 * fStack_1c;
  fVar1 = *(float *)(param_2 + 0x20);
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x28);
  *(float *)(this + 0x20) = fVar1 * local_48 + fVar2 * local_38 + fVar3 * local_28;
  *(float *)(this + 0x24) = fVar1 * fStack_44 + fVar2 * fStack_34 + fVar3 * fStack_24;
  *(float *)(this + 0x28) = fVar1 * fStack_40 + fVar2 * fStack_30 + fVar3 * fStack_20;
  *(float *)(this + 0x2c) = fVar1 * fStack_3c + fVar2 * fStack_2c + fVar3 * fStack_1c;
  fVar1 = *(float *)(param_2 + 0x30);
  fVar2 = *(float *)(param_2 + 0x34);
  fVar3 = *(float *)(param_2 + 0x38);
  fVar4 = fVar1 * local_48 + fVar2 * local_38 + fVar3 * local_28;
  fVar5 = fVar1 * fStack_44 + fVar2 * fStack_34 + fVar3 * fStack_24;
  fVar6 = fVar1 * fStack_40 + fVar2 * fStack_30 + fVar3 * fStack_20;
  fVar7 = fVar1 * fStack_3c + fVar2 * fStack_2c + fVar3 * fStack_1c;
  *(float *)(this + 0x30) = fVar4;
  *(float *)(this + 0x34) = fVar5;
  *(float *)(this + 0x38) = fVar6;
  *(float *)(this + 0x3c) = fVar7;
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  fVar3 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x30) = fVar4 + *(float *)param_1;
  *(float *)(this + 0x34) = fVar5 + fVar1;
  *(float *)(this + 0x38) = fVar6 + fVar2;
  *(float *)(this + 0x3c) = fVar7 + fVar3;
  return;
}

