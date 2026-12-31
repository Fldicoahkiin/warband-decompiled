// hkMemoryMeshBody::getTransform(hkMatrix4f&) const  Linux 0x11cee80

/* hkMemoryMeshBody::getTransform(hkMatrix4f&) const */

void __thiscall hkMemoryMeshBody::getTransform(hkMemoryMeshBody *this,hkMatrix4f *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(this + 0x18);
  *(undefined8 *)param_1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x20);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  return;
}

