// hkgpIndexedMesh::reset()  Linux 0x13d41f0

/* hkgpIndexedMesh::reset() */

void __thiscall hkgpIndexedMesh::reset(hkgpIndexedMesh *this)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  int iVar9;
  
  lVar7 = *(long *)(this + 0x10);
  while (lVar7 != 0) {
    if (*(long *)(lVar7 + 0x608) == 0) {
      *(long *)(this + 0x10) = *(long *)(lVar7 + 0x610);
    }
    else {
      *(undefined8 *)(*(long *)(lVar7 + 0x608) + 0x610) = *(undefined8 *)(lVar7 + 0x610);
    }
    if (*(long *)(lVar7 + 0x610) != 0) {
      *(undefined8 *)(*(long *)(lVar7 + 0x610) + 0x608) = *(undefined8 *)(lVar7 + 0x608);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar7,0x620);
    lVar7 = *(long *)(this + 0x10);
  }
  lVar7 = *(long *)(this + 0x28);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  while (lVar7 != 0) {
    if (*(long *)(lVar7 + 0xe08) == 0) {
      *(long *)(this + 0x28) = *(long *)(lVar7 + 0xe10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar7 + 0xe08) + 0xe10) = *(undefined8 *)(lVar7 + 0xe10);
    }
    if (*(long *)(lVar7 + 0xe10) != 0) {
      *(undefined8 *)(*(long *)(lVar7 + 0xe10) + 0xe08) = *(undefined8 *)(lVar7 + 0xe08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar7,0xe20);
    lVar7 = *(long *)(this + 0x28);
  }
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40))
  ;
  iVar9 = *(int *)(this + 0x58) + -1;
  if (-1 < iVar9) {
    piVar8 = (int *)(*(long *)(this + 0x50) + 0xc + (long)iVar9 * 0x10);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar8 + -3),*piVar8 << 4);
      }
      iVar9 = iVar9 + -1;
      piVar8[-3] = 0;
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      piVar8 = piVar8 + -4;
    } while (iVar9 != -1);
  }
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x40),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,0x407);
  iVar9 = *(int *)(this + 0x58) + -1;
  if (-1 < iVar9) {
    piVar8 = (int *)(*(long *)(this + 0x50) + 0xc + (long)iVar9 * 0x10);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar8 + -3),*piVar8 << 4);
      }
      iVar9 = iVar9 + -1;
      piVar8[-3] = 0;
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      piVar8 = piVar8 + -4;
    } while (iVar9 != -1);
  }
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  if ((*(uint *)(this + 0x5c) & 0x3fffffff) < 0x407) {
    uVar3 = (*(uint *)(this + 0x5c) & 0x3fffffff) * 2;
    uVar6 = 0x407;
    if (0x406 < uVar3) {
      uVar6 = uVar3;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x50,uVar6,0x10);
    iVar2 = *(int *)(this + 0x58);
    lVar7 = *(long *)(this + 0x50);
    if (-1 < iVar2 + -0x408) {
      piVar8 = (int *)(lVar7 + 0xc + ((long)(iVar2 + -0x408) + 0x407) * 0x10);
      do {
        piVar8[-1] = 0;
        if (-1 < *piVar8) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar8 + -3),*piVar8 << 4);
        }
        piVar8[-3] = 0;
        piVar8[-2] = 0;
        *piVar8 = -0x80000000;
        piVar8 = piVar8 + -4;
      } while (piVar8 != (int *)(lVar7 + 0x406c));
      iVar2 = *(int *)(this + 0x58);
      lVar7 = *(long *)(this + 0x50);
    }
    iVar9 = 0x407 - iVar2;
    puVar4 = (undefined8 *)(lVar7 + (long)iVar2 * 0x10);
    if (iVar9 < 1) goto LAB_013d44e3;
  }
  else {
    puVar4 = *(undefined8 **)(this + 0x50);
    iVar9 = 0x407;
  }
  puVar1 = puVar4 + (ulong)(iVar9 - 1) * 2 + 2;
  do {
    *puVar4 = 0;
    *(undefined4 *)(puVar4 + 1) = 0;
    *(undefined4 *)((long)puVar4 + 0xc) = 0x80000000;
    puVar4 = puVar4 + 2;
  } while (puVar4 != puVar1);
  lVar7 = *(long *)(this + 0x50);
LAB_013d44e3:
  *(undefined4 *)(this + 0x58) = 0x407;
  lVar5 = 0;
  while( true ) {
    *(undefined4 *)(lVar7 + 8 + lVar5) = 0;
    lVar5 = lVar5 + 0x10;
    if (lVar5 == 0x4070) break;
    lVar7 = *(long *)(this + 0x50);
  }
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  iVar9 = *(int *)(this + 0x88) + -1;
  if (-1 < iVar9) {
    piVar8 = (int *)(*(long *)(this + 0x80) + 0xc + (long)iVar9 * 0x10);
    do {
      piVar8[-1] = 0;
      if (-1 < *piVar8) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar8 + -3),*piVar8 << 2);
      }
      iVar9 = iVar9 + -1;
      piVar8[-3] = 0;
      piVar8[-2] = 0;
      *piVar8 = -0x80000000;
      piVar8 = piVar8 + -4;
    } while (iVar9 != -1);
  }
  *(undefined4 *)(this + 0x88) = 0;
  return;
}

