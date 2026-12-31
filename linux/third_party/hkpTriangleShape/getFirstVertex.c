// hkpTriangleShape::getFirstVertex(hkVector4f&) const  Linux 0x1221fb0

/* hkpTriangleShape::getFirstVertex(hkVector4f&) const */

void __thiscall hkpTriangleShape::getFirstVertex(hkpTriangleShape *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

