// hkpCylinderShape::getFirstVertex(hkVector4f&) const  Linux 0x12320c0

/* hkpCylinderShape::getFirstVertex(hkVector4f&) const */

void __thiscall hkpCylinderShape::getFirstVertex(hkpCylinderShape *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

