// hkpConvexVerticesShape::hkpConvexVerticesShape(hkFourTransposedPointsf*, int, hkVector4f*, int, hkAabb const&, float)  Linux 0x1231260

/* hkpConvexVerticesShape::hkpConvexVerticesShape(hkFourTransposedPointsf*, int, hkVector4f*, int,
   hkAabb const&, float) */

void __thiscall
hkpConvexVerticesShape::hkpConvexVerticesShape
          (hkpConvexVerticesShape *this,hkFourTransposedPointsf *param_1,int param_2,
          hkVector4f *param_3,int param_4,hkAabb *param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  
  *(int *)(this + 0x60) = param_4;
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpConvexVerticesShape)0x5;
  this[0xd] = (hkpConvexVerticesShape)0x4;
  this[0xe] = (hkpConvexVerticesShape)0x0;
  *(undefined ***)this = &PTR__hkpConvexVerticesShape_019c40f0;
  uVar7 = param_2 + 3 >> 2;
  this[0xf] = (hkpConvexVerticesShape)0x0;
  *(uint *)(this + 0x48) = uVar7;
  *(uint *)(this + 0x4c) = uVar7 | 0x80000000;
  *(undefined8 *)(this + 0x10) = 0;
  *(float *)(this + 0x18) = param_6;
  *(hkFourTransposedPointsf **)(this + 0x40) = param_1;
  *(int *)(this + 0x50) = param_2;
  this[0x54] = (hkpConvexVerticesShape)0x0;
  *(hkVector4f **)(this + 0x58) = param_3;
  *(uint *)(this + 100) = param_4 | 0x80000000;
  *(undefined8 *)(this + 0x68) = 0;
  fVar1 = *(float *)(param_5 + 0x14);
  fVar2 = *(float *)(param_5 + 0x18);
  fVar3 = *(float *)(param_5 + 0x1c);
  fVar4 = *(float *)(param_5 + 4);
  fVar5 = *(float *)(param_5 + 8);
  fVar6 = *(float *)(param_5 + 0xc);
  *(float *)(this + 0x20) = (*(float *)(param_5 + 0x10) - *(float *)param_5) * (float)0x3f000000;
  *(float *)(this + 0x24) = (fVar1 - fVar4) * (float)0x3f000000;
  *(float *)(this + 0x28) = (fVar2 - fVar5) * (float)0x3f000000;
  *(float *)(this + 0x2c) = (fVar3 - fVar6) * (float)0x3f000000;
  fVar1 = *(float *)(param_5 + 4);
  fVar2 = *(float *)(param_5 + 8);
  fVar3 = *(float *)(param_5 + 0xc);
  fVar4 = *(float *)(param_5 + 0x14);
  fVar5 = *(float *)(param_5 + 0x18);
  fVar6 = *(float *)(param_5 + 0x1c);
  *(float *)(this + 0x30) = (*(float *)param_5 + *(float *)(param_5 + 0x10)) * (float)0x3f000000;
  *(float *)(this + 0x34) = (fVar1 + fVar4) * (float)0x3f000000;
  *(float *)(this + 0x38) = (fVar2 + fVar5) * (float)0x3f000000;
  *(float *)(this + 0x3c) = (fVar3 + fVar6) * (float)0x3f000000;
  return;
}

