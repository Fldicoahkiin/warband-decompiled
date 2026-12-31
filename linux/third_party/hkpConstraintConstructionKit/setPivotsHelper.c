// hkpConstraintConstructionKit::setPivotsHelper(hkpRigidBody*, hkpRigidBody*, hkVector4f const&)  Linux 0x129af00

/* hkpConstraintConstructionKit::setPivotsHelper(hkpRigidBody*, hkpRigidBody*, hkVector4f const&) */

undefined4 __thiscall
hkpConstraintConstructionKit::setPivotsHelper
          (hkpConstraintConstructionKit *this,hkpRigidBody *param_1,hkpRigidBody *param_2,
          hkVector4f *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar5 = *(float *)param_3 - *(float *)(param_1 + 0x1a0);
  fVar6 = *(float *)(param_3 + 4) - *(float *)(param_1 + 0x1a4);
  fVar7 = *(float *)(param_3 + 8) - *(float *)(param_1 + 0x1a8);
  fVar2 = *(float *)param_3 - *(float *)(param_2 + 0x1a0);
  fVar3 = *(float *)(param_3 + 4) - *(float *)(param_2 + 0x1a4);
  fVar4 = *(float *)(param_3 + 8) - *(float *)(param_2 + 0x1a8);
  local_38 = fVar5 * *(float *)(param_1 + 0x170) + *(float *)(param_1 + 0x174) * fVar6 +
             *(float *)(param_1 + 0x178) * fVar7;
  fStack_34 = fVar5 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x184) * fVar6 +
              *(float *)(param_1 + 0x188) * fVar7;
  fStack_30 = fVar5 * *(float *)(param_1 + 400) + *(float *)(param_1 + 0x194) * fVar6 +
              *(float *)(param_1 + 0x198) * fVar7;
  fStack_2c = fVar5 * *(float *)(param_1 + 0x194) + *(float *)(param_1 + 0x19c) * fVar6 +
              *(float *)(param_1 + 0x19c) * fVar7;
  local_28 = fVar2 * *(float *)(param_2 + 0x170) + *(float *)(param_2 + 0x174) * fVar3 +
             *(float *)(param_2 + 0x178) * fVar4;
  fStack_24 = fVar2 * *(float *)(param_2 + 0x180) + *(float *)(param_2 + 0x184) * fVar3 +
              *(float *)(param_2 + 0x188) * fVar4;
  fStack_20 = fVar2 * *(float *)(param_2 + 400) + *(float *)(param_2 + 0x194) * fVar3 +
              *(float *)(param_2 + 0x198) * fVar4;
  fStack_1c = fVar2 * *(float *)(param_2 + 0x194) + *(float *)(param_2 + 0x19c) * fVar3 +
              *(float *)(param_2 + 0x19c) * fVar4;
  uVar1 = setPivotA(this,(hkVector4f *)&local_38);
  setPivotB(this,(hkVector4f *)&local_28);
  this[0x20] = (hkpConstraintConstructionKit)0x1;
  this[0x21] = (hkpConstraintConstructionKit)0x1;
  return uVar1;
}

