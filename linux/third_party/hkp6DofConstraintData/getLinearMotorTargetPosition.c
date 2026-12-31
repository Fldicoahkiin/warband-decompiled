// hkp6DofConstraintData::getLinearMotorTargetPosition(hkVector4f&)  Linux 0x12413b0

/* hkp6DofConstraintData::getLinearMotorTargetPosition(hkVector4f&) */

void __thiscall
hkp6DofConstraintData::getLinearMotorTargetPosition(hkp6DofConstraintData *this,hkVector4f *param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x1c0);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x1e0);
  uVar1 = *(undefined4 *)(this + 0x200);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 8) = uVar1;
  return;
}

