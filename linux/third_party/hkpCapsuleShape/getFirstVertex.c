// hkpCapsuleShape::getFirstVertex(hkVector4f&) const  Linux 0x11f5000

/* hkpCapsuleShape::getFirstVertex(hkVector4f&) const */

void __thiscall hkpCapsuleShape::getFirstVertex(hkpCapsuleShape *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

