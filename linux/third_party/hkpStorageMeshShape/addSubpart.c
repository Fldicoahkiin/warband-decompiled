// hkpStorageMeshShape::addSubpart(hkpMeshShape::Subpart const&)  Linux 0x121dbb0

/* hkpStorageMeshShape::addSubpart(hkpMeshShape::Subpart const&) */

void __thiscall hkpStorageMeshShape::addSubpart(hkpStorageMeshShape *this,Subpart *param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  long lVar14;
  long *plVar15;
  undefined2 *puVar16;
  long lVar17;
  undefined8 *in_FS_OFFSET;
  
  uVar9 = *(uint *)(this + 0x50);
  if (uVar9 == (*(uint *)(this + 0x54) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,0x50);
    uVar9 = *(uint *)(this + 0x50);
  }
  lVar3 = (long)(int)uVar9 * 0x50 + *(long *)(this + 0x48);
  *(undefined1 *)(lVar3 + 0x19) = 1;
  *(undefined4 *)(lVar3 + 0x30) = 0;
  *(undefined4 *)(lVar3 + 0x40) = 0;
  *(undefined4 *)(lVar3 + 0x44) = 1;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  *(undefined8 *)(lVar3 + 0x28) = 0;
  *(undefined4 *)(lVar3 + 0x48) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x20) = 0;
  iVar7 = *(int *)(this + 0x50);
  *(int *)(this + 0x50) = iVar7 + 1;
  plVar15 = (long *)((long)iVar7 * 0x50 + *(long *)(this + 0x48));
  puVar4 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  *(undefined4 *)(puVar4 + 1) = 0xffff0001;
  puVar4[2] = 0;
  *(undefined4 *)(puVar4 + 3) = 0;
  *(undefined4 *)((long)puVar4 + 0x1c) = 0x80000000;
  *puVar4 = &PTR__SubpartStorage_019c2cf0;
  puVar4[4] = 0;
  *(undefined4 *)(puVar4 + 5) = 0;
  *(undefined4 *)((long)puVar4 + 0x2c) = 0x80000000;
  puVar4[6] = 0;
  *(undefined4 *)(puVar4 + 7) = 0;
  *(undefined4 *)((long)puVar4 + 0x3c) = 0x80000000;
  puVar4[8] = 0;
  *(undefined4 *)(puVar4 + 9) = 0;
  *(undefined4 *)((long)puVar4 + 0x4c) = 0x80000000;
  puVar4[10] = 0;
  *(undefined4 *)(puVar4 + 0xb) = 0;
  *(undefined4 *)((long)puVar4 + 0x5c) = 0x80000000;
  puVar4[0xc] = 0;
  *(undefined4 *)(puVar4 + 0xd) = 0;
  *(undefined4 *)((long)puVar4 + 0x6c) = 0x80000000;
  uVar9 = *(uint *)(this + 0x88);
  if (uVar9 == (*(uint *)(this + 0x8c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x80,8)
    ;
    uVar9 = *(uint *)(this + 0x88);
  }
  *(undefined8 **)(*(long *)(this + 0x80) + (long)(int)uVar9 * 8) = puVar4;
  iVar7 = *(int *)(this + 0x88);
  *(int *)(this + 0x88) = iVar7 + 1;
  lVar3 = *(long *)(*(long *)(this + 0x80) + -8 + (long)(iVar7 + 1) * 8);
  iVar7 = *(int *)(param_1 + 0xc);
  iVar11 = *(int *)(lVar3 + 0x18);
  iVar2 = iVar7 * 3 + iVar11;
  uVar9 = *(uint *)(lVar3 + 0x1c) & 0x3fffffff;
  if ((int)uVar9 < iVar2) {
    iVar10 = uVar9 * 2;
    if (iVar10 < iVar2) {
      iVar10 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x10),iVar10
               ,4);
    iVar2 = *(int *)(lVar3 + 0x18) + iVar7 * 3;
  }
  *(int *)(lVar3 + 0x18) = iVar2;
  lVar14 = *(long *)(lVar3 + 0x10);
  puVar12 = *(undefined4 **)param_1;
  puVar5 = (undefined4 *)(lVar14 + (long)iVar11 * 4);
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      *puVar5 = *puVar12;
      puVar5[1] = puVar12[1];
      puVar5[2] = puVar12[2];
      puVar5 = puVar5 + 3;
      puVar12 = (undefined4 *)((long)puVar12 + (long)*(int *)(param_1 + 8));
    } while (iVar7 < *(int *)(param_1 + 0xc));
    lVar14 = *(long *)(lVar3 + 0x10);
  }
  *plVar15 = lVar14;
  *(undefined4 *)(plVar15 + 1) = 0xc;
  *(undefined4 *)((long)plVar15 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  if (param_1[0x18] == (Subpart)0x1) {
    iVar11 = (int)((ulong)(long)*(int *)(param_1 + 0x1c) >> 1);
    iVar7 = 3;
    if (iVar11 < 4) {
      iVar7 = iVar11;
    }
    *(int *)((long)plVar15 + 0x1c) = iVar7 * 2;
    iVar7 = *(int *)(param_1 + 0x24);
    iVar2 = iVar7 + 2;
    if (iVar11 != 1) {
      iVar2 = iVar7 * 3;
      if (iVar11 == 2) {
        iVar2 = iVar7 * 2 + 1;
      }
    }
    iVar7 = *(int *)(lVar3 + 0x28);
    iVar11 = iVar2 + iVar7;
    uVar9 = *(uint *)(lVar3 + 0x2c) & 0x3fffffff;
    if ((int)uVar9 < iVar11) {
      iVar10 = uVar9 * 2;
      if (iVar11 < iVar10) {
        iVar11 = iVar10;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x20),
                 iVar11,2);
      iVar11 = *(int *)(lVar3 + 0x28) + iVar2;
    }
    *(int *)(lVar3 + 0x28) = iVar11;
    puVar5 = (undefined4 *)(*(long *)(lVar3 + 0x20) + (long)iVar7 * 2);
    puVar6 = *(undefined2 **)(param_1 + 0x10);
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar7 = 0;
      puVar12 = puVar5;
      do {
        iVar7 = iVar7 + 1;
        *(undefined2 *)puVar12 = *puVar6;
        *(undefined2 *)((long)puVar12 + 2) = puVar6[1];
        *(undefined2 *)(puVar12 + 1) = puVar6[2];
        puVar12 = (undefined4 *)((long)puVar12 + (long)*(int *)((long)plVar15 + 0x1c));
        puVar6 = (undefined2 *)((long)puVar6 + (long)*(int *)(param_1 + 0x1c));
      } while (iVar7 < *(int *)(param_1 + 0x24));
    }
  }
  else {
    iVar11 = (int)((ulong)(long)*(int *)(param_1 + 0x1c) >> 2);
    iVar7 = 3;
    if (iVar11 < 4) {
      iVar7 = iVar11;
    }
    *(int *)((long)plVar15 + 0x1c) = iVar7 << 2;
    iVar7 = *(int *)(param_1 + 0x24);
    iVar2 = iVar7 + 2;
    if (iVar11 != 1) {
      iVar2 = iVar7 * 3;
      if (iVar11 == 2) {
        iVar2 = iVar7 * 2 + 1;
      }
    }
    iVar7 = *(int *)(lVar3 + 0x38);
    iVar11 = iVar2 + iVar7;
    uVar9 = *(uint *)(lVar3 + 0x3c) & 0x3fffffff;
    if ((int)uVar9 < iVar11) {
      iVar10 = uVar9 * 2;
      if (iVar11 < iVar10) {
        iVar11 = iVar10;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x30),
                 iVar11,4);
      iVar11 = *(int *)(lVar3 + 0x38) + iVar2;
    }
    *(int *)(lVar3 + 0x38) = iVar11;
    puVar5 = (undefined4 *)(*(long *)(lVar3 + 0x30) + (long)iVar7 * 4);
    puVar12 = *(undefined4 **)(param_1 + 0x10);
    if (0 < *(int *)(param_1 + 0x24)) {
      iVar7 = 0;
      puVar13 = puVar5;
      do {
        iVar7 = iVar7 + 1;
        *puVar13 = *puVar12;
        puVar13[1] = puVar12[1];
        puVar13[2] = puVar12[2];
        puVar13 = (undefined4 *)((long)puVar13 + (long)*(int *)((long)plVar15 + 0x1c));
        puVar12 = (undefined4 *)((long)puVar12 + (long)*(int *)(param_1 + 0x1c));
      } while (iVar7 < *(int *)(param_1 + 0x24));
    }
  }
  *(Subpart *)(plVar15 + 3) = param_1[0x18];
  *(undefined4 *)((long)plVar15 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  plVar15[2] = (long)puVar5;
  *(undefined4 *)(plVar15 + 4) = uVar1;
  *(Subpart *)((long)plVar15 + 0x19) = param_1[0x19];
  puVar6 = *(undefined2 **)(param_1 + 0x28);
  if (puVar6 == (undefined2 *)0x0) {
    *(undefined4 *)(plVar15 + 6) = 0;
  }
  else {
    if (param_1[0x19] == (Subpart)0x1) {
      if (*(int *)(param_1 + 0x30) == 0) {
        uVar9 = *(uint *)(lVar3 + 0x48);
        if (uVar9 == (*(uint *)(lVar3 + 0x4c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x40),
                     1);
          uVar9 = *(uint *)(lVar3 + 0x48);
        }
        *(undefined1 *)(*(long *)(lVar3 + 0x40) + (long)(int)uVar9) = *(undefined1 *)puVar6;
        iVar7 = *(int *)(lVar3 + 0x48) + 1;
        *(int *)(lVar3 + 0x48) = iVar7;
        plVar15[5] = *(long *)(lVar3 + 0x40) + -1 + (long)iVar7;
        iVar11 = *(int *)(param_1 + 0x30);
      }
      else {
        iVar11 = *(int *)(lVar3 + 0x48);
        iVar2 = *(int *)(param_1 + 0x24);
        iVar7 = iVar2 + iVar11;
        uVar9 = *(uint *)(lVar3 + 0x4c) & 0x3fffffff;
        iVar10 = iVar11;
        if ((int)uVar9 < iVar7) {
          iVar10 = uVar9 * 2;
          if (iVar7 <= iVar10) {
            iVar7 = iVar10;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x40),
                     iVar7,1);
          iVar10 = *(int *)(lVar3 + 0x48);
        }
        lVar14 = 0;
        lVar17 = (long)iVar11 + *(long *)(lVar3 + 0x40);
        *(int *)(lVar3 + 0x48) = iVar10 + iVar2;
        plVar15[5] = lVar17;
        puVar8 = *(undefined1 **)(param_1 + 0x28);
        if (*(int *)(param_1 + 0x24) < 1) goto LAB_0121e057;
        do {
          *(undefined1 *)(lVar17 + lVar14) = *puVar8;
          iVar11 = *(int *)(param_1 + 0x30);
          puVar8 = puVar8 + iVar11;
          iVar7 = (int)lVar14;
          lVar14 = lVar14 + 1;
        } while (iVar7 + 1 < *(int *)(param_1 + 0x24));
      }
    }
    else {
      if (*(int *)(param_1 + 0x30) == 0) {
        uVar9 = *(uint *)(lVar3 + 0x68);
        if (uVar9 == (*(uint *)(lVar3 + 0x6c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x60),
                     2);
          uVar9 = *(uint *)(lVar3 + 0x68);
        }
        *(undefined2 *)(*(long *)(lVar3 + 0x60) + (long)(int)uVar9 * 2) = *puVar6;
        iVar7 = *(int *)(lVar3 + 0x68) + 1;
        *(int *)(lVar3 + 0x68) = iVar7;
        plVar15[5] = *(long *)(lVar3 + 0x60) + -2 + (long)iVar7 * 2;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x24);
        iVar11 = *(int *)(lVar3 + 0x68);
        iVar2 = iVar7 + iVar11;
        uVar9 = *(uint *)(lVar3 + 0x6c) & 0x3fffffff;
        if ((int)uVar9 < iVar2) {
          iVar10 = uVar9 * 2;
          if (iVar2 <= iVar10) {
            iVar2 = iVar10;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x60),
                     iVar2,2);
          iVar2 = *(int *)(lVar3 + 0x68) + iVar7;
        }
        *(int *)(lVar3 + 0x68) = iVar2;
        iVar7 = 0;
        puVar6 = (undefined2 *)(*(long *)(lVar3 + 0x60) + (long)iVar11 * 2);
        plVar15[5] = (long)puVar6;
        puVar16 = *(undefined2 **)(param_1 + 0x28);
        if (0 < *(int *)(param_1 + 0x24)) {
          do {
            iVar7 = iVar7 + 1;
            *puVar6 = *puVar16;
            puVar6 = puVar6 + 1;
            iVar11 = *(int *)(param_1 + 0x30);
            puVar16 = (undefined2 *)((long)puVar16 + (long)iVar11);
          } while (iVar7 < *(int *)(param_1 + 0x24));
          goto LAB_0121e05a;
        }
      }
LAB_0121e057:
      iVar11 = *(int *)(param_1 + 0x30);
    }
LAB_0121e05a:
    *(int *)(plVar15 + 6) = iVar11;
    if (iVar11 == 0) {
LAB_0121e077:
      lVar14 = plVar15[5];
    }
    else {
      if (*(char *)((long)plVar15 + 0x19) == '\x01') {
        *(undefined4 *)(plVar15 + 6) = 1;
        goto LAB_0121e077;
      }
      if (*(char *)((long)plVar15 + 0x19) != '\x02') goto LAB_0121e077;
      *(undefined4 *)(plVar15 + 6) = 2;
      lVar14 = plVar15[5];
    }
    if (lVar14 != 0) {
      if (*(int *)(param_1 + 0x40) == 0) {
        uVar9 = *(uint *)(lVar3 + 0x58);
        puVar5 = *(undefined4 **)(param_1 + 0x38);
        if (uVar9 == (*(uint *)(lVar3 + 0x5c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x50),
                     4);
          uVar9 = *(uint *)(lVar3 + 0x58);
        }
        *(undefined4 *)(*(long *)(lVar3 + 0x50) + (long)(int)uVar9 * 4) = *puVar5;
        *(int *)(lVar3 + 0x58) = *(int *)(lVar3 + 0x58) + 1;
        *(undefined4 *)(plVar15 + 8) = 0;
        *(undefined4 *)((long)plVar15 + 0x44) = 1;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x44);
        iVar11 = *(int *)(lVar3 + 0x58);
        iVar2 = iVar7 + iVar11;
        uVar9 = *(uint *)(lVar3 + 0x5c) & 0x3fffffff;
        if ((int)uVar9 < iVar2) {
          iVar10 = uVar9 * 2;
          if (iVar10 < iVar2) {
            iVar10 = iVar2;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x50),
                     iVar10,4);
          iVar2 = *(int *)(lVar3 + 0x58) + iVar7;
        }
        *(int *)(lVar3 + 0x58) = iVar2;
        puVar12 = *(undefined4 **)(param_1 + 0x38);
        puVar5 = (undefined4 *)(*(long *)(lVar3 + 0x50) + (long)iVar11 * 4);
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0x44)) {
          do {
            iVar7 = iVar7 + 1;
            *puVar5 = *puVar12;
            puVar5 = puVar5 + 1;
            puVar12 = (undefined4 *)((long)puVar12 + (long)*(int *)(param_1 + 0x40));
          } while (iVar7 < *(int *)(param_1 + 0x44));
        }
        *(undefined4 *)(plVar15 + 8) = 8;
        *(undefined4 *)((long)plVar15 + 0x44) = *(undefined4 *)(param_1 + 0x44);
      }
      plVar15[7] = *(long *)(lVar3 + 0x50);
      goto LAB_0121e0cf;
    }
  }
  *(undefined4 *)((long)plVar15 + 0x44) = 1;
  *(undefined4 *)(plVar15 + 8) = 0;
  plVar15[7] = 0x1444970;
  plVar15[5] = 0x1444970;
LAB_0121e0cf:
  *(undefined4 *)(plVar15 + 9) = *(undefined4 *)(param_1 + 0x48);
  return;
}

