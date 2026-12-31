// hkStorageSkinnedMeshShape::addPart(hkSkinnedMeshShape::Part const&)  Linux 0x11daf50

/* hkStorageSkinnedMeshShape::addPart(hkSkinnedMeshShape::Part const&) */

void __thiscall hkStorageSkinnedMeshShape::addPart(hkStorageSkinnedMeshShape *this,Part *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  
  uVar1 = *(uint *)(this + 0x48);
  if (uVar1 == (*(uint *)(this + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,0x30);
    uVar1 = *(uint *)(this + 0x48);
  }
  puVar2 = (undefined8 *)((long)(int)uVar1 * 0x30 + *(long *)(this + 0x40));
  *puVar2 = *(undefined8 *)param_1;
  puVar2[1] = *(undefined8 *)(param_1 + 8);
  puVar2[2] = *(undefined8 *)(param_1 + 0x10);
  puVar2[3] = *(undefined8 *)(param_1 + 0x18);
  puVar2[4] = *(undefined8 *)(param_1 + 0x20);
  puVar2[5] = *(undefined8 *)(param_1 + 0x28);
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return;
}

