// hkpMouseSpringAction::setMousePosition(hkVector4f const&)  Linux 0x1327ef0

/* hkpMouseSpringAction::setMousePosition(hkVector4f const&) */

void __thiscall
hkpMouseSpringAction::setMousePosition(hkpMouseSpringAction *this,hkVector4f *param_1)

{
  hkpEntity *this_00;
  undefined1 auVar1 [16];
  undefined4 in_EAX;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar5 = *(float *)(param_1 + 8);
  fVar6 = *(float *)(param_1 + 0xc);
  auVar1._4_4_ = -(uint)(ABS(fVar4 - *(float *)(this + 0x54)) <= 0.001);
  auVar1._0_4_ = -(uint)(ABS(fVar3 - *(float *)(this + 0x50)) <= 0.001);
  auVar1._8_4_ = -(uint)(ABS(fVar5 - *(float *)(this + 0x58)) <= 0.001);
  auVar1._12_4_ = -(uint)(ABS(fVar6 - *(float *)(this + 0x5c)) <= 0.001);
  uVar2 = movmskps(in_EAX,auVar1);
  if ((((uVar2 & 7) != 7) && (this_00 = *(hkpEntity **)(this + 0x30), this_00 != (hkpEntity *)0x0))
     && (*(long *)(this_00 + 0x10) != 0)) {
    hkpEntity::activate(this_00);
    fVar3 = *(float *)param_1;
    fVar4 = *(float *)(param_1 + 4);
    fVar5 = *(float *)(param_1 + 8);
    fVar6 = *(float *)(param_1 + 0xc);
  }
  *(float *)(this + 0x50) = fVar3;
  *(float *)(this + 0x54) = fVar4;
  *(float *)(this + 0x58) = fVar5;
  *(float *)(this + 0x5c) = fVar6;
  return;
}

