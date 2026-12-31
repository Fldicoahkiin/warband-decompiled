// hkp6DofConstraintData::getConstraintFrameA(hkMatrix3f&) const  Linux 0x12410b0

/* hkp6DofConstraintData::getConstraintFrameA(hkMatrix3f&) const */

void __thiscall
hkp6DofConstraintData::getConstraintFrameA(hkp6DofConstraintData *this,hkMatrix3f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  return;
}

