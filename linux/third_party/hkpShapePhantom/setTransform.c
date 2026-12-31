// hkpShapePhantom::setTransform(hkTransformf const&)  Linux 0x1262120

/* hkpShapePhantom::setTransform(hkTransformf const&) */

void __thiscall hkpShapePhantom::setTransform(hkpShapePhantom *this,hkTransformf *param_1)

{
  undefined8 uVar1;
  hkAabb ahStack_28 [32];
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0xf0) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0xf8) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x100) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x108) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x110) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x118) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x120) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(this + 0x128) = uVar1;
  if (*(long *)(this + 0x10) != 0) {
    (**(code **)(**(long **)(this + 0x20) + 0x30))
              (*(float *)(*(long *)(*(long *)(this + 0x10) + 0xb8) + 0x10) * 0.5,
               *(long **)(this + 0x20),param_1,ahStack_28);
    hkpPhantom::updateBroadPhase((hkpPhantom *)this,ahStack_28);
  }
  return;
}

