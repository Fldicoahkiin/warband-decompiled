// hkMemoryMeshMaterial::setColors(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Linux 0x11cf070

/* hkMemoryMeshMaterial::setColors(hkVector4f const&, hkVector4f const&, hkVector4f const&,
   hkVector4f const&) */

void __thiscall
hkMemoryMeshMaterial::setColors
          (hkMemoryMeshMaterial *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          hkVector4f *param_4)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x30) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x48) = uVar1;
  uVar1 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)param_3;
  *(undefined8 *)(this + 0x58) = uVar1;
  uVar1 = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)param_4;
  *(undefined8 *)(this + 0x68) = uVar1;
  return;
}

