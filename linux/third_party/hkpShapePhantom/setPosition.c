// hkpShapePhantom::setPosition(hkVector4f const&, float)  Linux 0x1262190

/* hkpShapePhantom::setPosition(hkVector4f const&, float) */

void __thiscall
hkpShapePhantom::setPosition(hkpShapePhantom *this,hkVector4f *param_1,float param_2)

{
  undefined8 uVar1;
  hkAabb ahStack_28 [32];
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x120) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x128) = uVar1;
  if (*(long *)(this + 0x10) != 0) {
    (**(code **)(**(long **)(this + 0x20) + 0x30))
              (*(float *)(*(long *)(*(long *)(this + 0x10) + 0xb8) + 0x10) * 0.5 + param_2,
               *(long **)(this + 0x20),this + 0xf0,ahStack_28);
    hkpPhantom::updateBroadPhase((hkpPhantom *)this,ahStack_28);
  }
  return;
}

