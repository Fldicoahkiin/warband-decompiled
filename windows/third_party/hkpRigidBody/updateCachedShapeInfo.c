// hkpRigidBody::updateCachedShapeInfo(hkpShape const*, hkVector4f&)  Windows 0x6aee40

void __thiscall FUN_006aee40(int param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  uVar7 = 0;
  puVar6 = &DAT_02dad200;
  (**(code **)(*param_2 + 0x1c))(&DAT_02dad200,0,&local_30);
  *param_3 = fStack_2c - fStack_3c;
  param_3[1] = fStack_28 - fStack_38;
  param_3[2] = fStack_24 - fStack_34;
  param_3[3] = fStack_20 - local_30;
  fStack_2c = fStack_2c - *(float *)(param_1 + 0x170);
  fStack_28 = fStack_28 - *(float *)(param_1 + 0x174);
  fStack_24 = fStack_24 - *(float *)(param_1 + 0x178);
  fVar1 = fStack_3c - *(float *)(param_1 + 0x170);
  fVar2 = fStack_38 - *(float *)(param_1 + 0x174);
  fVar3 = fStack_34 - *(float *)(param_1 + 0x178);
  fVar4 = fStack_24 * fStack_24 + fStack_2c * fStack_2c + fStack_28 * fStack_28;
  fVar1 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
  if (fVar1 < fVar4) {
    fVar1 = fVar4;
  }
  fVar5 = (float10)FUN_00623ff0(puVar6,uVar7,fVar1);
  *(float *)(param_1 + 400) = (float)fVar5;
  return;
}

