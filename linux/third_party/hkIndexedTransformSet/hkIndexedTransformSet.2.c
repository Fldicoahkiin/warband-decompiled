// hkIndexedTransformSet::hkIndexedTransformSet(hkIndexedTransformSetCinfo const&)  Linux 0x11cc860

/* hkIndexedTransformSet::hkIndexedTransformSet(hkIndexedTransformSetCinfo const&) */

void __thiscall
hkIndexedTransformSet::hkIndexedTransformSet
          (hkIndexedTransformSet *this,hkIndexedTransformSetCinfo *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  hkStringPtr *phVar12;
  undefined8 *puVar13;
  hkStringPtr *phVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  hkStringPtr *phVar18;
  uint *puVar19;
  int iVar20;
  ulong *puVar21;
  int iVar22;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__hkIndexedTransformSet_019bc9d0;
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
  iVar22 = *(int *)(param_1 + 0x20);
  if (iVar22 < 1) {
    *(int *)(this + 0x18) = iVar22;
    puVar5 = *(undefined8 **)(param_1 + 8);
    if (puVar5 == (undefined8 *)0x0) goto LAB_011cc976;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar22,0x40);
    *(int *)(this + 0x18) = iVar22;
    puVar5 = *(undefined8 **)(param_1 + 8);
    if (puVar5 == (undefined8 *)0x0) {
      lVar4 = 0;
      do {
        puVar5 = (undefined8 *)(*(long *)(this + 0x10) + lVar4);
        lVar4 = lVar4 + 0x40;
        *puVar5 = 0x3f800000;
        puVar5[1] = 0;
        puVar5[2] = 0x3f80000000000000;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0x3f800000;
        puVar5[6] = 0;
        puVar5[7] = 0x3f80000000000000;
      } while (lVar4 != ((ulong)(iVar22 - 1) + 1) * 0x40);
      goto LAB_011cc976;
    }
  }
  puVar9 = *(undefined8 **)(this + 0x10);
  uVar7 = iVar22 << 2;
  if (0 < (int)uVar7) {
    if (puVar5 < puVar9 + 2 && puVar9 < puVar5 + 2 || uVar7 < 3) {
      iVar3 = 0;
      puVar13 = puVar5 + 2;
      puVar16 = puVar9 + 2;
      while( true ) {
        uVar2 = puVar5[1];
        iVar3 = iVar3 + 1;
        *puVar9 = *puVar5;
        puVar9[1] = uVar2;
        if ((int)uVar7 <= iVar3) break;
        puVar5 = puVar13;
        puVar9 = puVar16;
        puVar13 = puVar13 + 2;
        puVar16 = puVar16 + 2;
      }
    }
    else {
      lVar4 = 0;
      uVar10 = 0;
      do {
        uVar2 = ((undefined8 *)((long)puVar5 + lVar4))[1];
        uVar10 = uVar10 + 1;
        *(undefined8 *)((long)puVar9 + lVar4) = *(undefined8 *)((long)puVar5 + lVar4);
        ((undefined8 *)((long)puVar9 + lVar4))[1] = uVar2;
        lVar4 = lVar4 + 0x10;
      } while (uVar10 < uVar7);
    }
  }
LAB_011cc976:
  if (*(long *)param_1 != 0) {
    if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar22) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar22,0x40);
    }
    *(int *)(this + 0x28) = iVar22;
    puVar5 = *(undefined8 **)(this + 0x20);
    puVar9 = *(undefined8 **)param_1;
    uVar7 = iVar22 << 2;
    if (0 < (int)uVar7) {
      if (puVar9 < puVar5 + 2 && puVar5 < puVar9 + 2 || uVar7 < 3) {
        iVar3 = 0;
        puVar13 = puVar9 + 2;
        puVar16 = puVar5 + 2;
        while( true ) {
          uVar2 = puVar9[1];
          iVar3 = iVar3 + 1;
          *puVar5 = *puVar9;
          puVar5[1] = uVar2;
          if ((int)uVar7 <= iVar3) break;
          puVar5 = puVar16;
          puVar9 = puVar13;
          puVar13 = puVar13 + 2;
          puVar16 = puVar16 + 2;
        }
      }
      else {
        lVar4 = 0;
        uVar10 = 0;
        do {
          uVar2 = ((undefined8 *)((long)puVar9 + lVar4))[1];
          uVar10 = uVar10 + 1;
          *(undefined8 *)((long)puVar5 + lVar4) = *(undefined8 *)((long)puVar9 + lVar4);
          ((undefined8 *)((long)puVar5 + lVar4))[1] = uVar2;
          lVar4 = lVar4 + 0x10;
        } while (uVar10 < uVar7);
      }
    }
  }
  *(hkIndexedTransformSetCinfo *)(this + 0x60) = param_1[0x24];
  if (*(long *)(param_1 + 0x10) != 0) {
    if ((int)(*(uint *)(this + 0x3c) & 0x3fffffff) < iVar22) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,iVar22,2);
    }
    *(int *)(this + 0x38) = iVar22;
    hkString::memCpy(*(void **)(this + 0x30),*(void **)(param_1 + 0x10),iVar22 * 2);
  }
  if (*(long *)(param_1 + 0x18) != 0) {
    if ((int)(*(uint *)(this + 0x4c) & 0x3fffffff) < iVar22) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x40,iVar22,8);
    }
    iVar3 = *(int *)(this + 0x48);
    lVar4 = *(long *)(this + 0x40);
    uVar7 = (iVar3 - iVar22) - 1;
    if (-1 < (int)uVar7) {
      lVar17 = 0;
      do {
        phVar12 = (hkStringPtr *)(lVar17 + lVar4 + (long)iVar22 * 8 + (long)(int)uVar7 * 8);
        lVar17 = lVar17 + -8;
        hkStringPtr::~hkStringPtr(phVar12);
      } while (lVar17 != (ulong)uVar7 * -8 + -8);
      iVar3 = *(int *)(this + 0x48);
      lVar4 = *(long *)(this + 0x40);
    }
    phVar12 = (hkStringPtr *)(lVar4 + (long)iVar3 * 8);
    if (0 < iVar22 - iVar3) {
      phVar14 = phVar12;
      do {
        phVar18 = phVar14 + 8;
        hkStringPtr::hkStringPtr(phVar14);
        phVar14 = phVar18;
      } while (phVar18 != phVar12 + (ulong)((iVar22 - iVar3) - 1) * 8 + 8);
    }
    *(int *)(this + 0x48) = iVar22;
    if (0 < iVar22) {
      lVar4 = 0;
      do {
        phVar12 = (hkStringPtr *)(*(long *)(param_1 + 0x18) + lVar4);
        phVar14 = (hkStringPtr *)(*(long *)(this + 0x40) + lVar4);
        lVar4 = lVar4 + 8;
        hkStringPtr::operator=(phVar14,phVar12);
      } while (lVar4 != (ulong)(iVar22 - 1) * 8 + 8);
    }
  }
  if (*(long *)(param_1 + 0x28) != 0) {
    iVar22 = *(int *)(param_1 + 0x30);
    if ((int)(*(uint *)(this + 0x5c) & 0x3fffffff) < iVar22) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x50,iVar22,0x10);
      iVar22 = *(int *)(param_1 + 0x30);
    }
    iVar3 = *(int *)(this + 0x58);
    lVar4 = *(long *)(this + 0x50);
    iVar20 = (iVar3 - iVar22) + -1;
    if (-1 < iVar20) {
      puVar19 = (uint *)((long)iVar22 * 0x10 + lVar4 + 0xc + (long)iVar20 * 0x10);
      do {
        puVar19[-1] = 0;
        if (-1 < (int)*puVar19) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar19 + -3),
                     (*puVar19 & 0x3fffffff) * 2);
        }
        iVar20 = iVar20 + -1;
        *puVar19 = 0x80000000;
        puVar19[-3] = 0;
        puVar19[-2] = 0;
        puVar19 = puVar19 + -4;
      } while (iVar20 != -1);
      iVar3 = *(int *)(this + 0x58);
      lVar4 = *(long *)(this + 0x50);
    }
    puVar5 = (undefined8 *)((long)iVar3 * 0x10 + lVar4);
    if (0 < iVar22 - iVar3) {
      puVar9 = puVar5 + (ulong)((iVar22 - iVar3) - 1) * 2 + 2;
      do {
        *puVar5 = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        *(undefined4 *)((long)puVar5 + 0xc) = 0x80000000;
        puVar5 = puVar5 + 2;
      } while (puVar5 != puVar9);
    }
    *(int *)(this + 0x58) = iVar22;
    lVar4 = 0;
    if (0 < *(int *)(param_1 + 0x30)) {
      do {
        puVar6 = (ulong *)(*(long *)(param_1 + 0x28) + lVar4 * 0x10);
        puVar21 = (ulong *)(lVar4 * 0x10 + *(long *)(this + 0x50));
        *(undefined4 *)(puVar21 + 1) = 0;
        uVar7 = (uint)puVar6[1];
        uVar1 = *puVar6;
        uVar10 = *(uint *)((long)puVar21 + 0xc) & 0x3fffffff;
        if ((int)uVar10 < (int)uVar7) {
          uVar10 = uVar10 * 2;
          uVar11 = uVar7;
          if ((int)uVar7 <= (int)uVar10) {
            uVar11 = uVar10;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar21,uVar11,2);
          uVar15 = *puVar21 + (long)(int)puVar21[1] * 2;
LAB_011ccc33:
          uVar11 = uVar7 >> 3;
          uVar10 = uVar11 * 8;
          if ((uVar1 < uVar15 + 0x10 && uVar15 < uVar1 + 0x10 || uVar7 < 0xb) || (uVar11 == 0)) {
            uVar10 = 0;
          }
          else {
            lVar17 = 0;
            uVar8 = 0;
            do {
              uVar2 = ((undefined8 *)(uVar1 + lVar17))[1];
              uVar8 = uVar8 + 1;
              *(undefined8 *)(uVar15 + lVar17) = *(undefined8 *)(uVar1 + lVar17);
              ((undefined8 *)(uVar15 + lVar17))[1] = uVar2;
              lVar17 = lVar17 + 0x10;
            } while (uVar8 < uVar11);
            if (uVar10 == uVar7) goto LAB_011cccbd;
          }
          lVar17 = 0;
          do {
            *(undefined2 *)((long)(int)uVar10 * 2 + uVar15 + lVar17 * 2) =
                 *(undefined2 *)(uVar1 + (long)(int)uVar10 * 2 + lVar17 * 2);
            lVar17 = lVar17 + 1;
          } while ((int)(uVar10 + (int)lVar17) < (int)uVar7);
        }
        else {
          uVar15 = *puVar21;
          if (0 < (int)uVar7) goto LAB_011ccc33;
        }
LAB_011cccbd:
        iVar22 = (int)lVar4;
        *(uint *)(puVar21 + 1) = uVar7;
        lVar4 = lVar4 + 1;
      } while (iVar22 + 1 < *(int *)(param_1 + 0x30));
    }
  }
  return;
}

