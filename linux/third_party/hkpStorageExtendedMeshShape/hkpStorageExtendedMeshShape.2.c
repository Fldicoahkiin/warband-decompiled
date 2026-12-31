// hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(float, int)  Linux 0x121d2c0

/* hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape(float, int) */

void __thiscall
hkpStorageExtendedMeshShape::hkpStorageExtendedMeshShape
          (hkpStorageExtendedMeshShape *this,float param_1,int param_2)

{
  hkpExtendedMeshShape::hkpExtendedMeshShape((hkpExtendedMeshShape *)this,param_1,param_2);
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0x80000000;
  *(undefined8 *)(this + 0x148) = 0;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined ***)this = &PTR__hkpStorageExtendedMeshShape_019c2970;
  *(undefined ***)(this + 0x18) = &PTR__hkpStorageExtendedMeshShape_019c2a68;
  *(undefined4 *)(this + 0x154) = 0x80000000;
  return;
}

