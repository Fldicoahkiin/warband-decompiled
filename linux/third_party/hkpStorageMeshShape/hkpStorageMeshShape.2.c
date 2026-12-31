// hkpStorageMeshShape::hkpStorageMeshShape(float, int)  Linux 0x121e660

/* hkpStorageMeshShape::hkpStorageMeshShape(float, int) */

void __thiscall
hkpStorageMeshShape::hkpStorageMeshShape(hkpStorageMeshShape *this,float param_1,int param_2)

{
  hkpMeshShape::hkpMeshShape((hkpMeshShape *)this,param_1,param_2);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpStorageMeshShape_019c2bb0;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageMeshShape_019c2c98;
  return;
}

