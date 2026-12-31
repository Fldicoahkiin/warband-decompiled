// hkcdSimdTree::countLeaves(hkArray<int, hkContainerHeapAllocator>&) const  Linux 0x1166e50

/* hkcdSimdTree::countLeaves(hkArray<int, hkContainerHeapAllocator>&) const */

void __thiscall hkcdSimdTree::countLeaves(hkcdSimdTree *this,hkArray *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  
  *(undefined4 *)(param_1 + 8) = 0;
  iVar8 = *(int *)(this + 0x10);
  if ((int)(*(uint *)(param_1 + 0xc) & 0x3fffffff) < iVar8) {
    iVar2 = (*(uint *)(param_1 + 0xc) & 0x3fffffff) * 2;
    iVar5 = iVar8;
    if (iVar8 <= iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar5,4);
    iVar2 = *(int *)(param_1 + 8);
    lVar10 = (long)iVar2 << 2;
  }
  else {
    lVar10 = 0;
    iVar2 = 0;
  }
  piVar13 = *(int **)param_1;
  uVar12 = iVar8 - iVar2;
  puVar11 = (undefined4 *)(lVar10 + (long)piVar13);
  if ((int)uVar12 < 1) goto LAB_01166f55;
  uVar3 = -(((uint)puVar11 & 0xf) >> 2) & 3;
  if (uVar12 < uVar3) {
    uVar3 = uVar12;
  }
  if (uVar12 < 7) {
    uVar3 = uVar12;
  }
  uVar1 = 0;
  puVar7 = puVar11;
  if (uVar3 == 0) {
LAB_01166ef6:
    uVar9 = uVar12 - uVar3 >> 2;
    if (uVar9 != 0) {
      pauVar4 = (undefined1 (*) [16])(puVar11 + uVar3);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *pauVar4 = (undefined1  [16])0x0;
        pauVar4 = pauVar4 + 1;
      } while (uVar6 < uVar9);
      uVar1 = uVar1 + uVar9 * 4;
      if (uVar12 - uVar3 == uVar9 * 4) goto LAB_01166f52;
    }
    puVar11 = puVar11 + (int)uVar1;
    do {
      uVar1 = uVar1 + 1;
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    } while ((int)uVar1 < (int)uVar12);
  }
  else {
    do {
      uVar1 = uVar1 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    } while (uVar1 < uVar3);
    if (uVar12 != uVar3) goto LAB_01166ef6;
  }
LAB_01166f52:
  piVar13 = *(int **)param_1;
LAB_01166f55:
  *(int *)(param_1 + 8) = iVar8;
  iVar8 = 0;
  lVar10 = *(long *)(this + 8);
  uVar12 = *(uint *)(lVar10 + 0xd0);
  if ((uVar12 != 0) && (iVar8 = 1, (uVar12 & 1) == 0)) {
    iVar8 = FUN_01165830(lVar10,uVar12 >> 1,piVar13);
  }
  uVar12 = *(uint *)(lVar10 + 0xd4);
  if (uVar12 != 0) {
    if ((uVar12 & 1) == 0) {
      iVar2 = FUN_01165830(lVar10,uVar12 >> 1,piVar13);
      iVar8 = iVar8 + iVar2;
    }
    else {
      iVar8 = iVar8 + 1;
    }
  }
  uVar12 = *(uint *)(lVar10 + 0xd8);
  if (uVar12 != 0) {
    if ((uVar12 & 1) == 0) {
      iVar2 = FUN_01165830(lVar10,uVar12 >> 1,piVar13);
      iVar8 = iVar8 + iVar2;
    }
    else {
      iVar8 = iVar8 + 1;
    }
  }
  uVar12 = *(uint *)(lVar10 + 0xdc);
  if (uVar12 != 0) {
    if ((uVar12 & 1) == 0) {
      iVar2 = FUN_01165830(lVar10,uVar12 >> 1,piVar13);
      iVar8 = iVar8 + iVar2;
    }
    else {
      iVar8 = iVar8 + 1;
    }
  }
  piVar13[1] = iVar8;
  *piVar13 = iVar8;
  return;
}

