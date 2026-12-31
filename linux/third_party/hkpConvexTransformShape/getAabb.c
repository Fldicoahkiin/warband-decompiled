// hkpConvexTransformShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x122f2a0

/* hkpConvexTransformShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpConvexTransformShape::getAabb
          (hkpConvexTransformShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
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
  
  (**(code **)(**(long **)(this + 0x28) + 0x30))(0,*(long **)(this + 0x28),0x1444b20,&local_68);
  fVar1 = (local_68 + local_58) * (float)0x3f000000 * *(float *)(this + 0x60);
  fVar2 = (fStack_64 + fStack_54) * (float)0x3f000000 * *(float *)(this + 100);
  fVar3 = (fStack_60 + fStack_50) * (float)0x3f000000 * *(float *)(this + 0x68);
  fVar4 = (local_58 - local_68) * (float)0x3f000000 * *(float *)(this + 0x60);
  fVar6 = (fStack_54 - fStack_64) * (float)0x3f000000 * *(float *)(this + 100);
  fVar8 = (fStack_50 - fStack_60) * (float)0x3f000000 * *(float *)(this + 0x68);
  hkQsTransformf::copyToTransformNoScale((hkQsTransformf *)(this + 0x40),(hkTransformf *)&local_68);
  hkTransformf::setMul((hkTransformf *)&local_68,param_1,(hkTransformf *)&local_68);
  fVar5 = ABS(fVar4 * local_68) + ABS(fVar6 * local_58) + param_2 + ABS(fVar8 * local_48);
  fVar7 = ABS(fVar4 * fStack_64) + ABS(fVar6 * fStack_54) + param_2 + ABS(fVar8 * fStack_44);
  fVar9 = ABS(fVar4 * fStack_60) + ABS(fVar6 * fStack_50) + param_2 + ABS(fVar8 * fStack_40);
  fVar4 = ABS(fVar4 * fStack_5c) + ABS(fVar6 * fStack_4c) + param_2 + ABS(fVar8 * fStack_3c);
  local_38 = fVar1 * local_68 + fVar2 * local_58 + fVar3 * local_48 + local_38;
  fStack_34 = fVar1 * fStack_64 + fVar2 * fStack_54 + fVar3 * fStack_44 + fStack_34;
  fStack_30 = fVar1 * fStack_60 + fVar2 * fStack_50 + fVar3 * fStack_40 + fStack_30;
  fStack_2c = fVar1 * fStack_5c + fVar2 * fStack_4c + fVar3 * fStack_3c + fStack_2c;
  *(float *)(param_3 + 0x10) = fVar5 + local_38;
  *(float *)(param_3 + 0x14) = fVar7 + fStack_34;
  *(float *)(param_3 + 0x18) = fVar9 + fStack_30;
  *(float *)(param_3 + 0x1c) = fVar4 + fStack_2c;
  *(float *)param_3 = -fVar5 + local_38;
  *(float *)(param_3 + 4) = -fVar7 + fStack_34;
  *(float *)(param_3 + 8) = -fVar9 + fStack_30;
  *(float *)(param_3 + 0xc) = -fVar4 + fStack_2c;
  return;
}

