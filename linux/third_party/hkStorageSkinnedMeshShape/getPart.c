// hkStorageSkinnedMeshShape::getPart(int, hkSkinnedMeshShape::Part&) const  Linux 0x11daee0

/* hkStorageSkinnedMeshShape::getPart(int, hkSkinnedMeshShape::Part&) const */

void __thiscall
hkStorageSkinnedMeshShape::getPart(hkStorageSkinnedMeshShape *this,int param_1,Part *param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((long)param_1 * 0x30 + *(long *)(this + 0x40));
  *(undefined4 *)param_2 = *puVar2;
  *(undefined4 *)(param_2 + 4) = puVar2[1];
  *(undefined4 *)(param_2 + 8) = puVar2[2];
  *(undefined4 *)(param_2 + 0xc) = puVar2[3];
  *(undefined2 *)(param_2 + 0x10) = *(undefined2 *)(puVar2 + 4);
  *(undefined2 *)(param_2 + 0x12) = *(undefined2 *)((long)puVar2 + 0x12);
  uVar1 = *(undefined8 *)(puVar2 + 10);
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(param_2 + 0x28) = uVar1;
  return;
}

