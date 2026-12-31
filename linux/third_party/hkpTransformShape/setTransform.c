// hkpTransformShape::setTransform(hkTransformf const&)  Linux 0x123ba90

/* hkpTransformShape::setTransform(hkTransformf const&) */

void __thiscall hkpTransformShape::setTransform(hkpTransformShape *this,hkTransformf *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x48) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x58) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x68) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x78) = uVar1;
  hkQuaternionf::set((hkQuaternionf *)(this + 0x30),(hkRotationf *)(this + 0x40));
  return;
}

