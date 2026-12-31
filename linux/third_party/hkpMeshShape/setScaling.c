// hkpMeshShape::setScaling(hkVector4f const&)  Linux 0x1236a70

/* hkpMeshShape::setScaling(hkVector4f const&) */

void __thiscall hkpMeshShape::setScaling(hkpMeshShape *this,hkVector4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x38) = uVar1;
  return;
}

