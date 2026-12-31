// hkMemoryMeshMaterial::getColors(hkVector4f&, hkVector4f&, hkVector4f&, hkVector4f&) const  Linux 0x11cf050

/* hkMemoryMeshMaterial::getColors(hkVector4f&, hkVector4f&, hkVector4f&, hkVector4f&) const */

void __thiscall
hkMemoryMeshMaterial::getColors
          (hkMemoryMeshMaterial *this,hkVector4f *param_1,hkVector4f *param_2,hkVector4f *param_3,
          hkVector4f *param_4)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)param_2 = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_2 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x58);
  *(undefined8 *)param_3 = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(param_3 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)param_4 = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(param_4 + 8) = uVar1;
  return;
}

