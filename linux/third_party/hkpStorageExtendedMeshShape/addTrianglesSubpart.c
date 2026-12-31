// hkpStorageExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&)  Linux 0x121c4f0

/* hkpStorageExtendedMeshShape::addTrianglesSubpart(hkpExtendedMeshShape::TrianglesSubpart const&)
    */

void __thiscall
hkpStorageExtendedMeshShape::addTrianglesSubpart
          (hkpStorageExtendedMeshShape *this,TrianglesSubpart *param_1)

{
  hkStringPtr *this_00;
  float fVar1;
  TrianglesSubpart TVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  short sVar14;
  ushort uVar15;
  TrianglesSubpart *pTVar16;
  undefined8 *puVar17;
  undefined1 (*pauVar18) [16];
  undefined1 *puVar19;
  undefined2 *puVar20;
  uint uVar21;
  short sVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined1 (*pauVar26) [12];
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined2 *puVar29;
  long lVar30;
  undefined4 *puVar31;
  int iVar32;
  uint uVar33;
  long lVar34;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pTVar16 = (TrianglesSubpart *)
            hkpExtendedMeshShape::expandOneTriangleSubparts((hkpExtendedMeshShape *)this);
  *(undefined8 *)pTVar16 = *(undefined8 *)param_1;
  *(undefined8 *)(pTVar16 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(pTVar16 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(pTVar16 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined4 *)(pTVar16 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined8 *)(pTVar16 + 0x28) = *(undefined8 *)(param_1 + 0x28);
  *(undefined4 *)(pTVar16 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined8 *)(pTVar16 + 0x38) = *(undefined8 *)(param_1 + 0x38);
  *(undefined2 *)(pTVar16 + 0x40) = *(undefined2 *)(param_1 + 0x40);
  *(undefined4 *)(pTVar16 + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined2 *)(pTVar16 + 0x48) = *(undefined2 *)(param_1 + 0x48);
  pTVar16[0x4a] = param_1[0x4a];
  pTVar16[0x4b] = param_1[0x4b];
  uVar12 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(pTVar16 + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(pTVar16 + 0x58) = uVar12;
  uVar12 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(pTVar16 + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(pTVar16 + 0x68) = uVar12;
  uVar12 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(pTVar16 + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(pTVar16 + 0x78) = uVar12;
  uVar12 = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(pTVar16 + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(pTVar16 + 0x88) = uVar12;
  puVar17 = (undefined8 *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
  *(undefined4 *)(puVar17 + 1) = 0xffff0001;
  puVar17[2] = 0;
  *(undefined4 *)(puVar17 + 3) = 0;
  *(undefined4 *)((long)puVar17 + 0x1c) = 0x80000000;
  *puVar17 = &PTR__MeshSubpartStorage_019c2ad0;
  puVar17[4] = 0;
  *(undefined4 *)(puVar17 + 5) = 0;
  *(undefined4 *)((long)puVar17 + 0x2c) = 0x80000000;
  puVar17[6] = 0;
  *(undefined4 *)(puVar17 + 7) = 0;
  *(undefined4 *)((long)puVar17 + 0x3c) = 0x80000000;
  puVar17[8] = 0;
  *(undefined4 *)(puVar17 + 9) = 0;
  *(undefined4 *)((long)puVar17 + 0x4c) = 0x80000000;
  puVar17[10] = 0;
  *(undefined4 *)(puVar17 + 0xb) = 0;
  *(undefined4 *)((long)puVar17 + 0x5c) = 0x80000000;
  puVar17[0xc] = 0;
  *(undefined4 *)(puVar17 + 0xd) = 0;
  *(undefined4 *)((long)puVar17 + 0x6c) = 0x80000000;
  puVar17[0xe] = 0;
  *(undefined4 *)(puVar17 + 0xf) = 0;
  *(undefined4 *)((long)puVar17 + 0x7c) = 0x80000000;
  puVar17[0x10] = 0;
  *(undefined4 *)(puVar17 + 0x11) = 0;
  *(undefined4 *)((long)puVar17 + 0x8c) = 0x80000000;
  uVar21 = *(uint *)(this + 0x140);
  if (uVar21 == (*(uint *)(this + 0x144) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x138,8);
    uVar21 = *(uint *)(this + 0x140);
  }
  *(undefined8 **)(*(long *)(this + 0x138) + (long)(int)uVar21 * 8) = puVar17;
  iVar23 = *(int *)(this + 0x140);
  *(int *)(this + 0x140) = iVar23 + 1;
  lVar3 = *(long *)(*(long *)(this + 0x138) + -8 + (long)(iVar23 + 1) * 8);
  iVar32 = *(int *)(param_1 + 0x30);
  iVar24 = *(int *)(lVar3 + 0x18);
  iVar23 = iVar32 + iVar24;
  uVar21 = *(uint *)(lVar3 + 0x1c) & 0x3fffffff;
  if ((int)uVar21 < iVar23) {
    iVar25 = uVar21 * 2;
    if (iVar23 <= iVar25) {
      iVar23 = iVar25;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x10),iVar23
               ,0x10);
    iVar23 = *(int *)(lVar3 + 0x18) + iVar32;
  }
  *(int *)(lVar3 + 0x18) = iVar23;
  lVar34 = *(long *)(lVar3 + 0x10);
  pauVar26 = *(undefined1 (**) [12])(param_1 + 0x28);
  pauVar18 = (undefined1 (*) [16])((long)iVar24 * 0x10 + lVar34);
  if (0 < *(int *)(param_1 + 0x30)) {
    iVar23 = 0;
    do {
      iVar23 = iVar23 + 1;
      auVar36._12_4_ = 0;
      auVar36._0_12_ = *pauVar26;
      *pauVar18 = auVar36;
      pauVar18 = pauVar18 + 1;
      pauVar26 = (undefined1 (*) [12])(*pauVar26 + *(ushort *)(param_1 + 0x40));
    } while (iVar23 < *(int *)(param_1 + 0x30));
    lVar34 = *(long *)(lVar3 + 0x10);
  }
  *(long *)(pTVar16 + 0x28) = lVar34;
  *(undefined2 *)(pTVar16 + 0x40) = 0x10;
  *(undefined4 *)(pTVar16 + 0x30) = *(undefined4 *)(param_1 + 0x30);
  if (param_1[0x4a] == (TrianglesSubpart)0x1) {
    sVar22 = *(short *)(param_1 + 0x48);
    sVar14 = sVar22;
    if (2 < sVar22) {
      sVar14 = 4;
    }
    *(short *)(pTVar16 + 0x48) = sVar14;
    iVar23 = *(int *)(param_1 + 0x20);
    iVar32 = iVar23 + 2;
    if (sVar22 != 1) {
      iVar32 = iVar23 * 4;
      if (sVar22 == 2) {
        iVar32 = iVar23 * 2 + 1;
      }
    }
    iVar23 = *(int *)(lVar3 + 0x28);
    iVar24 = iVar32 + iVar23;
    uVar21 = *(uint *)(lVar3 + 0x2c) & 0x3fffffff;
    if ((int)uVar21 < iVar24) {
      iVar25 = uVar21 * 2;
      if (iVar24 < iVar25) {
        iVar24 = iVar25;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x20),
                 iVar24,1);
      iVar24 = *(int *)(lVar3 + 0x28) + iVar32;
    }
    puVar31 = (undefined4 *)((long)iVar23 + *(long *)(lVar3 + 0x20));
    *(int *)(lVar3 + 0x28) = iVar24;
    hkString::memSet(puVar31,0,iVar32);
    puVar19 = *(undefined1 **)(param_1 + 0x38);
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar23 = 0;
      puVar27 = puVar31;
      do {
        iVar23 = iVar23 + 1;
        *(undefined1 *)puVar27 = *puVar19;
        *(undefined1 *)((long)puVar27 + 1) = puVar19[1];
        *(undefined1 *)((long)puVar27 + 2) = puVar19[2];
        puVar27 = (undefined4 *)((long)puVar27 + (ulong)*(ushort *)(pTVar16 + 0x48));
        puVar19 = puVar19 + *(ushort *)(param_1 + 0x48);
      } while (iVar23 < *(int *)(param_1 + 0x20));
    }
  }
  else if (param_1[0x4a] == (TrianglesSubpart)0x2) {
    uVar15 = *(ushort *)(param_1 + 0x48) >> 1;
    sVar22 = 8;
    if (uVar15 < 3) {
      sVar22 = uVar15 * 2;
    }
    *(short *)(pTVar16 + 0x48) = sVar22;
    iVar23 = *(int *)(param_1 + 0x20);
    iVar32 = iVar23 + 2;
    if (uVar15 != 1) {
      iVar32 = iVar23 * 4;
      if (uVar15 == 2) {
        iVar32 = iVar23 * 2 + 1;
      }
    }
    iVar23 = *(int *)(lVar3 + 0x38);
    iVar24 = iVar32 + iVar23;
    uVar21 = *(uint *)(lVar3 + 0x3c) & 0x3fffffff;
    if ((int)uVar21 < iVar24) {
      iVar25 = uVar21 * 2;
      if (iVar25 <= iVar24) {
        iVar25 = iVar24;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x30),
                 iVar25,2);
      iVar24 = *(int *)(lVar3 + 0x38) + iVar32;
    }
    *(int *)(lVar3 + 0x38) = iVar24;
    puVar31 = (undefined4 *)(*(long *)(lVar3 + 0x30) + (long)iVar23 * 2);
    hkString::memSet(puVar31,0,iVar32 * 2);
    puVar20 = *(undefined2 **)(param_1 + 0x38);
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar23 = 0;
      puVar27 = puVar31;
      do {
        iVar23 = iVar23 + 1;
        *(undefined2 *)puVar27 = *puVar20;
        *(undefined2 *)((long)puVar27 + 2) = puVar20[1];
        *(undefined2 *)(puVar27 + 1) = puVar20[2];
        puVar27 = (undefined4 *)((long)puVar27 + (ulong)*(ushort *)(pTVar16 + 0x48));
        puVar20 = (undefined2 *)((long)puVar20 + (ulong)*(ushort *)(param_1 + 0x48));
      } while (iVar23 < *(int *)(param_1 + 0x20));
    }
  }
  else {
    uVar15 = *(ushort *)(param_1 + 0x48) >> 2;
    sVar22 = 0x10;
    if (uVar15 < 3) {
      sVar22 = uVar15 * 4;
    }
    *(short *)(pTVar16 + 0x48) = sVar22;
    iVar23 = *(int *)(param_1 + 0x20);
    iVar32 = iVar23 + 2;
    if (uVar15 != 1) {
      iVar32 = iVar23 * 4;
      if (uVar15 == 2) {
        iVar32 = iVar23 * 2 + 1;
      }
    }
    iVar23 = *(int *)(lVar3 + 0x48);
    iVar24 = iVar32 + iVar23;
    uVar21 = *(uint *)(lVar3 + 0x4c) & 0x3fffffff;
    if ((int)uVar21 < iVar24) {
      iVar25 = uVar21 * 2;
      if (iVar25 <= iVar24) {
        iVar25 = iVar24;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x40),
                 iVar25,4);
      iVar24 = *(int *)(lVar3 + 0x48) + iVar32;
    }
    *(int *)(lVar3 + 0x48) = iVar24;
    puVar31 = (undefined4 *)(*(long *)(lVar3 + 0x40) + (long)iVar23 * 4);
    hkString::memSet(puVar31,0,iVar32 * 4);
    puVar27 = *(undefined4 **)(param_1 + 0x38);
    if (0 < *(int *)(param_1 + 0x20)) {
      iVar23 = 0;
      puVar28 = puVar31;
      do {
        iVar23 = iVar23 + 1;
        *puVar28 = *puVar27;
        puVar28[1] = puVar27[1];
        puVar28[2] = puVar27[2];
        puVar28 = (undefined4 *)((long)puVar28 + (ulong)*(ushort *)(pTVar16 + 0x48));
        puVar27 = (undefined4 *)((long)puVar27 + (ulong)*(ushort *)(param_1 + 0x48));
      } while (iVar23 < *(int *)(param_1 + 0x20));
    }
  }
  pTVar16[0x4a] = param_1[0x4a];
  *(undefined4 *)(pTVar16 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  TVar2 = param_1[0x4b];
  *(undefined4 **)(pTVar16 + 0x38) = puVar31;
  pTVar16[0x4b] = TVar2;
  *(ushort *)pTVar16 = *(ushort *)pTVar16 & 0xfff9 | *(ushort *)param_1 & 6;
  puVar20 = *(undefined2 **)(param_1 + 8);
  if (puVar20 == (undefined2 *)0x0) {
    *(undefined8 *)(pTVar16 + 8) = 0;
    *(undefined2 *)(pTVar16 + 6) = 0;
    goto LAB_0121cc4f;
  }
  if ((*(ushort *)param_1 & 6) == 2) {
    if (*(short *)(param_1 + 6) == 0) {
      uVar21 = *(uint *)(lVar3 + 0x58);
      if (uVar21 == (*(uint *)(lVar3 + 0x5c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x50),1)
        ;
        uVar21 = *(uint *)(lVar3 + 0x58);
      }
      *(undefined1 *)(*(long *)(lVar3 + 0x50) + (long)(int)uVar21) = *(undefined1 *)puVar20;
      iVar23 = *(int *)(lVar3 + 0x58) + 1;
      *(int *)(lVar3 + 0x58) = iVar23;
      *(long *)(pTVar16 + 8) = *(long *)(lVar3 + 0x50) + -1 + (long)iVar23;
      uVar15 = *(ushort *)(param_1 + 6);
    }
    else {
      iVar32 = *(int *)(param_1 + 0x20);
      iVar24 = *(int *)(lVar3 + 0x58);
      iVar23 = iVar32 + iVar24;
      uVar21 = *(uint *)(lVar3 + 0x5c) & 0x3fffffff;
      if ((int)uVar21 < iVar23) {
        iVar25 = uVar21 * 2;
        if (iVar25 < iVar23) {
          iVar25 = iVar23;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x50),
                   iVar25,1);
        iVar23 = *(int *)(lVar3 + 0x58) + iVar32;
      }
      *(int *)(lVar3 + 0x58) = iVar23;
      lVar34 = 0;
      lVar30 = (long)iVar24 + *(long *)(lVar3 + 0x50);
      *(long *)(pTVar16 + 8) = lVar30;
      puVar19 = *(undefined1 **)(param_1 + 8);
      if (*(int *)(param_1 + 0x20) < 1) goto LAB_0121c8dc;
      do {
        *(undefined1 *)(lVar30 + lVar34) = *puVar19;
        uVar15 = *(ushort *)(param_1 + 6);
        puVar19 = puVar19 + uVar15;
        iVar23 = (int)lVar34;
        lVar34 = lVar34 + 1;
      } while (iVar23 + 1 < *(int *)(param_1 + 0x20));
    }
  }
  else {
    if (*(short *)(param_1 + 6) == 0) {
      uVar21 = *(uint *)(lVar3 + 0x88);
      if (uVar21 == (*(uint *)(lVar3 + 0x8c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x80),2)
        ;
        uVar21 = *(uint *)(lVar3 + 0x88);
      }
      *(undefined2 *)(*(long *)(lVar3 + 0x80) + (long)(int)uVar21 * 2) = *puVar20;
      iVar23 = *(int *)(lVar3 + 0x88) + 1;
      *(int *)(lVar3 + 0x88) = iVar23;
      *(long *)(pTVar16 + 8) = *(long *)(lVar3 + 0x80) + -2 + (long)iVar23 * 2;
    }
    else {
      iVar23 = *(int *)(lVar3 + 0x88);
      lVar34 = (long)iVar23;
      iVar32 = *(int *)(param_1 + 0x20);
      iVar24 = iVar32 + iVar23;
      uVar21 = *(uint *)(lVar3 + 0x8c) & 0x3fffffff;
      if ((int)uVar21 < iVar24) {
        iVar23 = uVar21 * 2;
        if (iVar24 <= iVar23) {
          iVar24 = iVar23;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x80),
                   iVar24,2);
        iVar23 = *(int *)(lVar3 + 0x88);
      }
      iVar24 = 0;
      *(int *)(lVar3 + 0x88) = iVar23 + iVar32;
      puVar20 = (undefined2 *)(*(long *)(lVar3 + 0x80) + lVar34 * 2);
      *(undefined2 **)(pTVar16 + 8) = puVar20;
      puVar29 = *(undefined2 **)(param_1 + 8);
      if (0 < *(int *)(param_1 + 0x20)) {
        do {
          iVar24 = iVar24 + 1;
          *puVar20 = *puVar29;
          puVar20 = puVar20 + 1;
          uVar15 = *(ushort *)(param_1 + 6);
          puVar29 = (undefined2 *)((long)puVar29 + (ulong)uVar15);
        } while (iVar24 < *(int *)(param_1 + 0x20));
        goto LAB_0121c8e0;
      }
    }
LAB_0121c8dc:
    uVar15 = *(ushort *)(param_1 + 6);
  }
LAB_0121c8e0:
  *(ushort *)(pTVar16 + 6) = uVar15;
  if (uVar15 == 0) {
LAB_0121c904:
    lVar34 = *(long *)(pTVar16 + 8);
  }
  else {
    uVar21 = (*(ushort *)pTVar16 & 6) >> 1;
    if (uVar21 == 1) {
      *(undefined2 *)(pTVar16 + 6) = 1;
      goto LAB_0121c904;
    }
    if (uVar21 != 2) goto LAB_0121c904;
    *(undefined2 *)(pTVar16 + 6) = 2;
    lVar34 = *(long *)(pTVar16 + 8);
  }
  if (lVar34 != 0) {
    if (*(undefined1 **)(this + 0xe0) == ::hkpNamedMeshMaterialClass) {
      iVar23 = *(int *)(lVar3 + 0x78);
      uVar21 = *(uint *)(lVar3 + 0x7c) & 0x3fffffff;
      uVar33 = (uint)(*(ushort *)param_1 >> 3);
      iVar24 = iVar23 + uVar33;
      iVar32 = iVar23;
      if ((int)uVar21 < iVar24) {
        iVar32 = uVar21 * 2;
        if (iVar24 <= iVar32) {
          iVar24 = iVar32;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x70),
                   iVar24,0x10);
        iVar32 = *(int *)(lVar3 + 0x78);
      }
      lVar34 = *(long *)(lVar3 + 0x70);
      puVar31 = (undefined4 *)((long)iVar32 * 0x10 + lVar34);
      if (uVar33 != 0) {
        lVar34 = 0;
        do {
          lVar34 = lVar34 + 0x10;
          hkStringPtr::hkStringPtr((hkStringPtr *)(puVar31 + 2),"Default");
          *puVar31 = 0;
          puVar31 = puVar31 + 4;
        } while (lVar34 != ((ulong)(uVar33 - 1) + 1) * 0x10);
        iVar32 = *(int *)(lVar3 + 0x78);
        lVar34 = *(long *)(lVar3 + 0x70);
      }
      *(uint *)(lVar3 + 0x78) = iVar32 + uVar33;
      puVar27 = *(undefined4 **)(param_1 + 0x10);
      puVar31 = (undefined4 *)(lVar34 + (long)iVar23 * 0x10);
      if (*(ushort *)param_1 >> 3 != 0) {
        iVar23 = 0;
        do {
          this_00 = (hkStringPtr *)(puVar31 + 2);
          hkStringPtr::hkStringPtr(this_00,"Default");
          *puVar31 = 0;
          *puVar31 = *puVar27;
          puVar31 = puVar31 + 4;
          hkStringPtr::operator=(this_00,(hkStringPtr *)(puVar27 + 2));
          puVar27 = (undefined4 *)((long)puVar27 + (long)*(short *)(param_1 + 4));
          iVar23 = iVar23 + 1;
        } while (iVar23 < (int)(uint)(*(ushort *)param_1 >> 3));
        lVar34 = *(long *)(lVar3 + 0x70);
      }
    }
    else {
      uVar15 = *(ushort *)param_1;
      iVar32 = *(int *)(lVar3 + 0x68);
      iVar23 = (uint)(uVar15 >> 3) + iVar32;
      uVar21 = *(uint *)(lVar3 + 0x6c) & 0x3fffffff;
      iVar24 = iVar32;
      if ((int)uVar21 < iVar23) {
        iVar24 = uVar21 * 2;
        if (iVar23 <= iVar24) {
          iVar23 = iVar24;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x60),
                   iVar23,0x10);
        iVar24 = *(int *)(lVar3 + 0x68);
      }
      lVar34 = *(long *)(lVar3 + 0x60);
      *(uint *)(lVar3 + 0x68) = (uint)(uVar15 >> 3) + iVar24;
      puVar31 = *(undefined4 **)(param_1 + 0x10);
      puVar27 = (undefined4 *)((long)iVar32 * 0x10 + lVar34);
      if (*(ushort *)param_1 >> 3 != 0) {
        iVar23 = 0;
        do {
          *puVar27 = 0;
          *(undefined2 *)(puVar27 + 1) = 0;
          *(undefined2 *)((long)puVar27 + 6) = 0;
          *(undefined8 *)(puVar27 + 2) = 0;
          puVar19 = *(undefined1 **)(this + 0xe0);
          *puVar27 = *puVar31;
          if (puVar19 == ::hkpStorageExtendedMeshShapeMaterialClass) {
            *(undefined2 *)(puVar27 + 1) = *(undefined2 *)(puVar31 + 1);
            *(undefined2 *)((long)puVar27 + 6) = *(undefined2 *)((long)puVar31 + 6);
            *(undefined8 *)(puVar27 + 2) = *(undefined8 *)(puVar31 + 2);
          }
          else {
            *(undefined2 *)((long)puVar27 + 6) = 0x3f80;
          }
          iVar23 = iVar23 + 1;
          puVar27 = puVar27 + 4;
          puVar31 = (undefined4 *)((long)puVar31 + (long)*(short *)(param_1 + 4));
        } while (iVar23 < (int)(uint)(*(ushort *)param_1 >> 3));
        lVar34 = *(long *)(lVar3 + 0x60);
      }
    }
    *(long *)(pTVar16 + 0x10) = lVar34;
    if (*(short *)(param_1 + 4) == 0) {
      *(undefined2 *)(pTVar16 + 4) = 0;
      *(ushort *)pTVar16 = *(ushort *)pTVar16 & 7 | 8;
    }
    else {
      *(undefined2 *)(pTVar16 + 4) = 0x10;
      *(ushort *)pTVar16 = *(ushort *)pTVar16 & 7 | *(ushort *)param_1 & 0xfff8;
    }
  }
LAB_0121cc4f:
  fVar4 = *(float *)(this + 0xd0);
  fVar5 = *(float *)(this + 0xd4);
  fVar6 = *(float *)(this + 0xd8);
  fVar7 = *(float *)(this + 0xdc);
  fVar8 = *(float *)(this + 0xc0);
  fVar9 = *(float *)(this + 0xc4);
  fVar10 = *(float *)(this + 200);
  fVar11 = *(float *)(this + 0xcc);
  hkpExtendedMeshShape::calcAabbExtents(pTVar16,(hkAabb *)&local_58);
  fVar1 = *(float *)(this + 300);
  auVar35._0_4_ = local_58 - fVar1;
  auVar35._4_4_ = fStack_54 - fVar1;
  auVar35._8_4_ = fStack_50 - fVar1;
  auVar35._12_4_ = fStack_4c - fVar1;
  auVar37._0_4_ = fVar1 + local_48;
  auVar37._4_4_ = fVar1 + fStack_44;
  auVar37._8_4_ = fVar1 + fStack_40;
  auVar37._12_4_ = fVar1 + fStack_3c;
  auVar38._4_4_ = fVar5 - fVar9;
  auVar38._0_4_ = fVar4 - fVar8;
  auVar38._8_4_ = fVar6 - fVar10;
  auVar38._12_4_ = fVar7 - fVar11;
  auVar36 = minps(auVar35,auVar38);
  auVar13._4_4_ = fVar5 + fVar9;
  auVar13._0_4_ = fVar4 + fVar8;
  auVar13._8_4_ = fVar6 + fVar10;
  auVar13._12_4_ = fVar7 + fVar11;
  auVar38 = maxps(auVar37,auVar13);
  *(float *)(this + 0xd0) = (auVar36._0_4_ + auVar38._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xd4) = (auVar36._4_4_ + auVar38._4_4_) * (float)0x3f000000;
  *(float *)(this + 0xd8) = (auVar36._8_4_ + auVar38._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xdc) = (auVar36._12_4_ + auVar38._12_4_) * (float)0x3f000000;
  *(float *)(this + 0xc0) = (auVar38._0_4_ - auVar36._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xc4) = (auVar38._4_4_ - auVar36._4_4_) * (float)0x3f000000;
  *(float *)(this + 200) = (auVar38._8_4_ - auVar36._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xcc) = (auVar38._12_4_ - auVar36._12_4_) * (float)0x3f000000;
  iVar23 = hkpExtendedMeshShape::_getNumChildShapesInTrianglesSubpart
                     ((hkpExtendedMeshShape *)this,pTVar16,*(int *)(this + 0xf8) + -1);
  *(int *)(this + 0x128) = *(int *)(this + 0x128) + iVar23;
  return;
}

