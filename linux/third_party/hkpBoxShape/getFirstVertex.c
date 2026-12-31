// hkpBoxShape::getFirstVertex(hkVector4f&) const  Linux 0x11ecab0

/* hkpBoxShape::getFirstVertex(hkVector4f&) const */

void __thiscall hkpBoxShape::getFirstVertex(hkpBoxShape *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

