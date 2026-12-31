// hkSimpleLocalFrame::getLocalTransform(hkTransformf&) const  Linux 0x110f5f0

/* hkSimpleLocalFrame::getLocalTransform(hkTransformf&) const */

void __thiscall
hkSimpleLocalFrame::getLocalTransform(hkSimpleLocalFrame *this,hkTransformf *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  return;
}

