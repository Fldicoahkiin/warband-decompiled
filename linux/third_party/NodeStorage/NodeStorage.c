// hkcdPlanarSolid::NodeStorage::NodeStorage(hkcdPlanarSolid::NodeStorage const&)  Linux 0x1155040

/* hkcdPlanarSolid::NodeStorage::NodeStorage(hkcdPlanarSolid::NodeStorage const&) */

void __thiscall hkcdPlanarSolid::NodeStorage::NodeStorage(NodeStorage *this,NodeStorage *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__NodeStorage_0196dd10;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  iVar6 = *(int *)(param_1 + 0x18);
  lVar5 = *(long *)(param_1 + 0x10);
  if (iVar6 < 1) {
    *(int *)(this + 0x18) = iVar6;
    iVar6 = *(int *)(param_1 + 0x28);
    lVar5 = *(long *)(param_1 + 0x20);
    if (iVar6 < 1) goto LAB_011550bd;
    iVar1 = 0;
    iVar7 = iVar6;
LAB_011550e0:
    iVar3 = iVar6;
    if (iVar6 <= iVar1) {
      iVar3 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar3,0x20);
    iVar1 = *(int *)(this + 0x28);
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar6,0x28);
    lVar4 = *(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 0x28;
    lVar2 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar2) = *(undefined8 *)(lVar5 + lVar2);
      *(undefined8 *)(lVar4 + 8 + lVar2) = *(undefined8 *)(lVar5 + 8 + lVar2);
      *(undefined8 *)(lVar4 + 0x10 + lVar2) = *(undefined8 *)(lVar5 + 0x10 + lVar2);
      *(undefined8 *)(lVar4 + 0x18 + lVar2) = *(undefined8 *)(lVar5 + 0x18 + lVar2);
      *(undefined8 *)(lVar4 + 0x20 + lVar2) = *(undefined8 *)(lVar5 + 0x20 + lVar2);
      lVar2 = lVar2 + 0x28;
    } while (lVar2 != ((ulong)(iVar6 - 1) * 5 + 5) * 8);
    *(int *)(this + 0x18) = iVar6;
    iVar1 = *(int *)(this + 0x28);
    iVar7 = *(int *)(param_1 + 0x28);
    lVar5 = *(long *)(param_1 + 0x20);
    iVar6 = iVar7 + iVar1;
    if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar6) {
      iVar1 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
      goto LAB_011550e0;
    }
  }
  lVar4 = (long)iVar1 * 0x20 + *(long *)(this + 0x20);
  if (0 < iVar7) {
    lVar2 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar2) = *(undefined8 *)(lVar5 + lVar2);
      *(undefined8 *)(lVar4 + 8 + lVar2) = *(undefined8 *)(lVar5 + 8 + lVar2);
      *(undefined8 *)(lVar4 + 0x10 + lVar2) = *(undefined8 *)(lVar5 + 0x10 + lVar2);
      *(undefined8 *)(lVar4 + 0x18 + lVar2) = *(undefined8 *)(lVar5 + 0x18 + lVar2);
      lVar2 = lVar2 + 0x20;
    } while (lVar2 != ((ulong)(iVar7 - 1) + 1) * 0x20);
  }
LAB_011550bd:
  *(int *)(this + 0x28) = iVar6;
  return;
}

