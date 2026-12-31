// hkpMeshShape::addSubpart(hkpMeshShape::Subpart const&)  Linux 0x12360c0

/* hkpMeshShape::addSubpart(hkpMeshShape::Subpart const&) */

void __thiscall hkpMeshShape::addSubpart(hkpMeshShape *this,Subpart *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  
  uVar1 = *(uint *)(this + 0x50);
  if (uVar1 == (*(uint *)(this + 0x54) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,0x50);
    uVar1 = *(uint *)(this + 0x50);
  }
  lVar3 = (long)(int)uVar1 * 0x50 + *(long *)(this + 0x48);
  *(undefined8 *)(lVar3 + 0x28) = 0;
  *(undefined1 *)(lVar3 + 0x19) = 1;
  *(undefined4 *)(lVar3 + 0x30) = 0;
  *(undefined4 *)(lVar3 + 0x40) = 0;
  *(undefined4 *)(lVar3 + 0x44) = 1;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  *(undefined4 *)(lVar3 + 0x48) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x20) = 0;
  iVar2 = *(int *)(this + 0x50);
  *(int *)(this + 0x50) = iVar2 + 1;
  puVar4 = (undefined8 *)((long)iVar2 * 0x50 + *(long *)(this + 0x48));
  *puVar4 = *(undefined8 *)param_1;
  puVar4[1] = *(undefined8 *)(param_1 + 8);
  puVar4[2] = *(undefined8 *)(param_1 + 0x10);
  puVar4[3] = *(undefined8 *)(param_1 + 0x18);
  puVar4[4] = *(undefined8 *)(param_1 + 0x20);
  puVar4[5] = *(undefined8 *)(param_1 + 0x28);
  puVar4[6] = *(undefined8 *)(param_1 + 0x30);
  puVar4[7] = *(undefined8 *)(param_1 + 0x38);
  puVar4[8] = *(undefined8 *)(param_1 + 0x40);
  *(undefined4 *)(puVar4 + 9) = *(undefined4 *)(param_1 + 0x48);
  if (puVar4[5] == 0) {
    *(undefined4 *)((long)puVar4 + 0x44) = 1;
    puVar4[7] = 0x1444970;
    puVar4[5] = 0x1444970;
    return;
  }
  return;
}

