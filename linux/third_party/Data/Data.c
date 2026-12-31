// hkcdConvexCellsTree3D::Data::Data(hkcdConvexCellsTree3D::Data const&)  Linux 0x115fe20

/* hkcdConvexCellsTree3D::Data::Data(hkcdConvexCellsTree3D::Data const&) */

void __thiscall hkcdConvexCellsTree3D::Data::Data(Data *this,Data *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__Data_0196e190;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0x80000000;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0x80000000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0x80000000;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0x80000000;
  iVar8 = *(int *)(param_1 + 0x18);
  lVar6 = *(long *)(param_1 + 0x10);
  if (iVar8 < 1) {
    *(int *)(this + 0x18) = iVar8;
    iVar8 = *(int *)(param_1 + 0x28);
    lVar6 = *(long *)(param_1 + 0x20);
    if (0 < iVar8) {
      iVar2 = 0;
      iVar7 = iVar8;
LAB_0115ff40:
      iVar4 = iVar8;
      if (iVar8 <= iVar2) {
        iVar4 = iVar2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar4,0x24);
      lVar5 = *(long *)(this + 0x20) + (long)*(int *)(this + 0x28) * 0x24;
      goto LAB_0115ff68;
    }
LAB_0115fef6:
    *(int *)(this + 0x28) = iVar8;
    lVar5 = (long)*(int *)(this + 0x38);
    iVar8 = *(int *)(param_1 + 0x38);
    lVar6 = *(long *)(param_1 + 0x30);
    iVar7 = iVar8 + *(int *)(this + 0x38);
    uVar1 = *(uint *)(this + 0x3c) & 0x3fffffff;
    if (iVar7 <= (int)uVar1) goto LAB_0115ffe0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar8,0x40);
    lVar5 = 0;
    lVar3 = (long)*(int *)(this + 0x18) * 0x40 + *(long *)(this + 0x10);
    do {
      *(undefined8 *)(lVar3 + lVar5) = *(undefined8 *)(lVar6 + lVar5);
      *(undefined8 *)(lVar3 + 8 + lVar5) = *(undefined8 *)(lVar6 + 8 + lVar5);
      *(undefined8 *)(lVar3 + 0x10 + lVar5) = *(undefined8 *)(lVar6 + 0x10 + lVar5);
      *(undefined8 *)(lVar3 + 0x18 + lVar5) = *(undefined8 *)(lVar6 + 0x18 + lVar5);
      *(undefined8 *)(lVar3 + 0x20 + lVar5) = *(undefined8 *)(lVar6 + 0x20 + lVar5);
      *(undefined8 *)(lVar3 + 0x28 + lVar5) = *(undefined8 *)(lVar6 + 0x28 + lVar5);
      *(undefined8 *)(lVar3 + 0x30 + lVar5) = *(undefined8 *)(lVar6 + 0x30 + lVar5);
      *(undefined8 *)(lVar3 + 0x38 + lVar5) = *(undefined8 *)(lVar6 + 0x38 + lVar5);
      lVar5 = lVar5 + 0x40;
    } while (lVar5 != ((ulong)(iVar8 - 1) + 1) * 0x40);
    *(int *)(this + 0x18) = iVar8;
    iVar7 = *(int *)(param_1 + 0x28);
    lVar6 = *(long *)(param_1 + 0x20);
    iVar8 = iVar7 + *(int *)(this + 0x28);
    if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar8) {
      iVar2 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
      goto LAB_0115ff40;
    }
    lVar5 = *(long *)(this + 0x20) + (long)*(int *)(this + 0x28) * 0x24;
LAB_0115ff68:
    if (iVar7 < 1) goto LAB_0115fef6;
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar5 + lVar3) = *(undefined8 *)(lVar6 + lVar3);
      *(undefined8 *)(lVar5 + 8 + lVar3) = *(undefined8 *)(lVar6 + 8 + lVar3);
      *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(lVar6 + 0x10 + lVar3);
      *(undefined8 *)(lVar5 + 0x18 + lVar3) = *(undefined8 *)(lVar6 + 0x18 + lVar3);
      *(undefined4 *)(lVar5 + 0x20 + lVar3) = *(undefined4 *)(lVar6 + 0x20 + lVar3);
      lVar3 = lVar3 + 0x24;
    } while (lVar3 != ((ulong)(iVar7 - 1) * 9 + 9) * 4);
    *(int *)(this + 0x28) = iVar8;
    lVar5 = (long)*(int *)(this + 0x38);
    iVar8 = *(int *)(param_1 + 0x38);
    lVar6 = *(long *)(param_1 + 0x30);
    iVar7 = iVar8 + *(int *)(this + 0x38);
    uVar1 = *(uint *)(this + 0x3c) & 0x3fffffff;
    if (iVar7 <= (int)uVar1) goto LAB_0115ffe0;
  }
  iVar2 = iVar7;
  if (iVar7 <= (int)(uVar1 * 2)) {
    iVar2 = uVar1 * 2;
  }
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,iVar2,0x20);
  lVar5 = (long)*(int *)(this + 0x38);
LAB_0115ffe0:
  lVar5 = lVar5 * 0x20 + *(long *)(this + 0x30);
  if (0 < iVar8) {
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar5 + lVar3) = *(undefined8 *)(lVar6 + lVar3);
      *(undefined8 *)(lVar5 + 8 + lVar3) = *(undefined8 *)(lVar6 + 8 + lVar3);
      *(undefined8 *)(lVar5 + 0x10 + lVar3) = *(undefined8 *)(lVar6 + 0x10 + lVar3);
      *(undefined8 *)(lVar5 + 0x18 + lVar3) = *(undefined8 *)(lVar6 + 0x18 + lVar3);
      lVar3 = lVar3 + 0x20;
    } while (lVar3 != ((ulong)(iVar8 - 1) + 1) * 0x20);
  }
  *(int *)(this + 0x38) = iVar7;
  hkArrayBase<int>::_append
            ((hkArrayBase<int> *)(this + 0x40),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int **)(param_1 + 0x40),
             *(int *)(param_1 + 0x48));
  hkArrayBase<int>::_append
            ((hkArrayBase<int> *)(this + 0x50),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int **)(param_1 + 0x50),
             *(int *)(param_1 + 0x58));
  hkArrayBase<int>::_append
            ((hkArrayBase<int> *)(this + 0x60),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int **)(param_1 + 0x60),
             *(int *)(param_1 + 0x68));
  return;
}

