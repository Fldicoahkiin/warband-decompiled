// hkpEntity::getAllConstraints(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Linux 0x1254150

/* hkpEntity::getAllConstraints(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&) */

void __thiscall hkpEntity::getAllConstraints(hkpEntity *this,hkArray *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  iVar2 = getNumConstraints(this);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar2) {
    iVar4 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar2) {
      iVar4 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar4,8);
  }
  *(int *)(param_1 + 8) = iVar2;
  if (*(short *)(this + 0x100) == 0) {
    iVar2 = 0;
  }
  else {
    lVar3 = 0;
    lVar5 = 0;
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0xf8) + lVar3);
      lVar3 = lVar3 + 0x50;
      *(undefined8 *)(*(long *)param_1 + lVar5) = *puVar1;
      lVar5 = lVar5 + 8;
    } while (iVar2 < (int)(uint)*(ushort *)(this + 0x100));
  }
  if (0 < *(int *)(this + 0x110)) {
    iVar4 = 0;
    lVar3 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x108) + lVar3);
      lVar5 = *(long *)param_1 + lVar3;
      lVar3 = lVar3 + 8;
      *(undefined8 *)(lVar5 + (long)iVar2 * 8) = *puVar1;
    } while (iVar4 < *(int *)(this + 0x110));
  }
  return;
}

