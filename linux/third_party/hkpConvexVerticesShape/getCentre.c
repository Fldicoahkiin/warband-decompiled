// hkpConvexVerticesShape::getCentre(hkVector4f&) const  Linux 0x1230550

/* hkpConvexVerticesShape::getCentre(hkVector4f&) const */

void __thiscall hkpConvexVerticesShape::getCentre(hkpConvexVerticesShape *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

