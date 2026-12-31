// hkMultipleVertexBuffer::hkMultipleVertexBuffer(hkMultipleVertexBuffer const&)  Linux 0x11d9290

/* hkMultipleVertexBuffer::hkMultipleVertexBuffer(hkMultipleVertexBuffer const&) */

void __thiscall
hkMultipleVertexBuffer::hkMultipleVertexBuffer
          (hkMultipleVertexBuffer *this,hkMultipleVertexBuffer *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  bool bVar14;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkMultipleVertexBuffer_019bd270;
  hkVertexFormat::hkVertexFormat((hkVertexFormat *)(this + 0xc));
  this[0x14c] = (hkMultipleVertexBuffer)0x0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x118) = 0;
  *(undefined4 *)(this + 0x11c) = 0x80000000;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = 0x80000000;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0x80000000;
  *(undefined4 *)(this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  hkVertexFormat::operator=((hkVertexFormat *)(this + 0xc),(hkVertexFormat *)(param_1 + 0xc));
  iVar13 = *(int *)(param_1 + 0x130);
  iVar9 = *(int *)(this + 0x130);
  if (iVar13 <= *(int *)(this + 0x130)) {
    iVar9 = iVar13;
  }
  if ((int)(*(uint *)(this + 0x134) & 0x3fffffff) < iVar13) {
    iVar10 = (*(uint *)(this + 0x134) & 0x3fffffff) * 2;
    iVar7 = iVar13;
    if (iVar13 <= iVar10) {
      iVar7 = iVar10;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x128,iVar7,2);
  }
  lVar11 = *(long *)(param_1 + 0x128);
  lVar6 = *(long *)(this + 0x128);
  if (0 < iVar9) {
    lVar4 = 0;
    do {
      *(undefined2 *)(lVar6 + lVar4 * 2) = *(undefined2 *)(lVar11 + lVar4 * 2);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar9);
    lVar11 = *(long *)(param_1 + 0x128);
    lVar6 = *(long *)(this + 0x128);
  }
  lVar4 = 0;
  if (0 < iVar13 - iVar9) {
    do {
      *(undefined2 *)(lVar6 + (long)iVar9 * 2 + lVar4 * 2) =
           *(undefined2 *)(lVar11 + (long)iVar9 * 2 + lVar4 * 2);
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < iVar13 - iVar9);
  }
  *(int *)(this + 0x130) = iVar13;
  iVar13 = *(int *)(this + 0x140);
  iVar9 = *(int *)(param_1 + 0x140);
  iVar10 = iVar13;
  if (iVar9 <= iVar13) {
    iVar10 = iVar9;
  }
  if ((int)(*(uint *)(this + 0x144) & 0x3fffffff) < iVar9) {
    iVar7 = (*(uint *)(this + 0x144) & 0x3fffffff) * 2;
    iVar8 = iVar9;
    if (iVar9 <= iVar7) {
      iVar8 = iVar7;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x138,iVar8,0x18);
  }
  plVar5 = *(long **)(this + 0x138);
  iVar13 = (iVar13 - iVar9) + -1;
  if (-1 < iVar13) {
    plVar5 = plVar5 + (long)iVar9 * 3 + (long)iVar13 * 3;
    do {
      plVar12 = (long *)*plVar5;
      if ((plVar12 != (long *)0x0) && (*(short *)((long)plVar12 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar12 + 1);
          LOCK();
          bVar14 = uVar1 == *(uint *)(plVar12 + 1);
          if (bVar14) {
            *(uint *)(plVar12 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar12 + 0x20))();
        }
      }
      iVar13 = iVar13 + -1;
      *plVar5 = 0;
      plVar5 = plVar5 + -3;
    } while (iVar13 != -1);
    plVar5 = *(long **)(this + 0x138);
  }
  plVar12 = *(long **)(param_1 + 0x138);
  if (0 < iVar10) {
    plVar3 = plVar12 + (ulong)(iVar10 - 1) * 3 + 3;
    do {
      lVar11 = *plVar12;
      if ((lVar11 != 0) && (*(short *)(lVar11 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(lVar11 + 8);
          LOCK();
          bVar14 = uVar1 == *(uint *)(lVar11 + 8);
          if (bVar14) {
            *(uint *)(lVar11 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
      }
      plVar2 = (long *)*plVar5;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar14 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar14) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      *plVar5 = *plVar12;
      plVar5[1] = plVar12[1];
      plVar2 = plVar12 + 2;
      plVar12 = plVar12 + 3;
      *(char *)(plVar5 + 2) = (char)*plVar2;
      plVar5 = plVar5 + 3;
    } while (plVar12 != plVar3);
    plVar12 = *(long **)(param_1 + 0x138);
    plVar5 = *(long **)(this + 0x138);
  }
  plVar12 = plVar12 + (long)iVar10 * 3;
  plVar5 = plVar5 + (long)iVar10 * 3;
  if (0 < iVar9 - iVar10) {
    plVar3 = plVar12 + (ulong)((iVar9 - iVar10) - 1) * 3 + 3;
    do {
      lVar11 = *plVar12;
      if ((lVar11 != 0) && (*(short *)(lVar11 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(lVar11 + 8);
          LOCK();
          bVar14 = uVar1 == *(uint *)(lVar11 + 8);
          if (bVar14) {
            *(uint *)(lVar11 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
        lVar11 = *plVar12;
      }
      *plVar5 = lVar11;
      plVar5[1] = plVar12[1];
      plVar2 = plVar12 + 2;
      plVar12 = plVar12 + 3;
      *(char *)(plVar5 + 2) = (char)*plVar2;
      plVar5 = plVar5 + 3;
    } while (plVar12 != plVar3);
  }
  *(int *)(this + 0x140) = iVar9;
  if (0 < iVar9) {
    lVar11 = 0;
    do {
      plVar12 = (long *)(*(long *)(this + 0x138) + lVar11);
      plVar5 = (long *)(**(code **)(*(long *)*plVar12 + 0x28))();
      if ((plVar5 != (long *)0x0) && (*(short *)((long)plVar5 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar14 = uVar1 == *(uint *)(plVar5 + 1);
          if (bVar14) {
            *(uint *)(plVar5 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
      }
      plVar3 = (long *)*plVar12;
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar14 = uVar1 == *(uint *)(plVar3 + 1);
          if (bVar14) {
            *(uint *)(plVar3 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      *plVar12 = (long)plVar5;
      if (*(short *)((long)plVar5 + 10) != 0) {
        do {
          uVar1 = *(uint *)(plVar5 + 1);
          LOCK();
          bVar14 = uVar1 == *(uint *)(plVar5 + 1);
          if (bVar14) {
            *(uint *)(plVar5 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar14);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
      lVar11 = lVar11 + 0x18;
    } while (lVar11 != ((ulong)(iVar9 - 1) * 3 + 3) * 8);
  }
  iVar13 = *(int *)(this + 0x10c);
  if ((int)(*(uint *)(this + 0x11c) & 0x3fffffff) < iVar13) {
    iVar9 = (*(uint *)(this + 0x11c) & 0x3fffffff) * 2;
    iVar10 = iVar13;
    if (iVar13 <= iVar9) {
      iVar10 = iVar9;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x110,iVar10,7);
  }
  *(int *)(this + 0x118) = iVar13;
  this[0x156] = (hkMultipleVertexBuffer)0x0;
  return;
}

