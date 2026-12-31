// hkpRagdollLimitsData::getConstraintFrameB(hkMatrix3f&) const  Linux 0x1248710

/* hkpRagdollLimitsData::getConstraintFrameB(hkMatrix3f&) const */

void __thiscall
hkpRagdollLimitsData::getConstraintFrameB(hkpRagdollLimitsData *this,hkMatrix3f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  return;
}

