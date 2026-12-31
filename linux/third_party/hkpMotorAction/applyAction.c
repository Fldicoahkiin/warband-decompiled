// hkpMotorAction::applyAction(hkStepInfo const&)  Linux 0x1326c40

/* hkpMotorAction::applyAction(hkStepInfo const&) */

void __thiscall hkpMotorAction::applyAction(hkpMotorAction *this,hkStepInfo *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  hkpEntity *this_00;
  float local_78;
  float fStack_74;
  float fStack_70;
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
  
  if (this[0x58] != (hkpMotorAction)0x0) {
    this_00 = *(hkpEntity **)(this + 0x30);
    hkVector4f::setRotatedInverseDir
              ((hkVector4f *)&local_78,(hkMatrix3f *)(this_00 + 0x170),
               (hkVector4f *)(this_00 + 0x240));
    local_78 = local_78 * *(float *)(this + 0x40);
    fStack_74 = fStack_74 * *(float *)(this + 0x44);
    fStack_70 = fStack_70 * *(float *)(this + 0x48);
    fVar1 = *(float *)(this + 0x50);
    fVar2 = *(float *)(this + 0x54);
    local_68 = (fVar1 - (fStack_70 + fStack_74 + local_78)) * fVar2 * *(float *)(this + 0x40);
    fStack_64 = (fVar1 - (fStack_70 + fStack_74 + local_78)) * fVar2 * *(float *)(this + 0x44);
    fStack_60 = (fVar1 - (fStack_70 + fStack_74 + local_78)) * fVar2 * *(float *)(this + 0x48);
    fStack_5c = (fVar1 - (fStack_70 + fStack_74 + local_78)) * fVar2 * *(float *)(this + 0x4c);
    (**(code **)(*(long *)(this_00 + 0x150) + 0x48))(this_00 + 0x150,&local_58);
    fStack_54 = local_68 * fStack_54;
    fStack_50 = local_68 * fStack_50;
    fStack_4c = local_68 * fStack_4c;
    fStack_40 = fStack_64 * fStack_40;
    fStack_3c = fStack_64 * fStack_3c;
    fStack_2c = fStack_60 * fStack_2c;
    local_68 = local_68 * local_58 + fStack_64 * local_48 + fStack_60 * local_38;
    fStack_64 = fStack_54 + fStack_64 * fStack_44 + fStack_60 * fStack_34;
    fStack_60 = fStack_50 + fStack_40 + fStack_60 * fStack_30;
    fStack_5c = fStack_4c + fStack_3c + fStack_2c;
    hkVector4f::setRotatedDir
              ((hkVector4f *)&local_68,(hkMatrix3f *)(this_00 + 0x170),(hkVector4f *)&local_68);
    uVar3 = *(undefined4 *)(param_1 + 8);
    hkpEntity::activate(this_00);
    (**(code **)(*(long *)(this_00 + 0x150) + 0xe8))(uVar3,this_00 + 0x150,&local_68);
  }
  return;
}

