// hkpStorageExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape::ShapesSubpart const&)  Linux 0x121bd30

/* hkpStorageExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape::ShapesSubpart const&) */

int __thiscall
hkpStorageExtendedMeshShape::addShapesSubpart
          (hkpStorageExtendedMeshShape *this,ShapesSubpart *param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  uint uVar13;
  ShapesSubpart *pSVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined4 *puVar17;
  undefined2 *puVar18;
  undefined1 *puVar19;
  ushort uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  short sVar24;
  int iVar25;
  long lVar26;
  undefined4 *puVar27;
  long *plVar28;
  long lVar29;
  long lVar30;
  undefined8 *in_FS_OFFSET;
  bool bVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  hkAabb local_58 [16];
  undefined1 local_48 [16];
  
  pSVar14 = (ShapesSubpart *)
            hkpExtendedMeshShape::expandOneShapesSubparts((hkpExtendedMeshShape *)this);
  puVar15 = (undefined8 *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  *(undefined4 *)(puVar15 + 1) = 0xffff0001;
  puVar15[2] = 0;
  *(undefined4 *)(puVar15 + 3) = 0;
  *(undefined4 *)((long)puVar15 + 0x1c) = 0x80000000;
  *puVar15 = &PTR__ShapeSubpartStorage_019c2b30;
  puVar15[4] = 0;
  *(undefined4 *)(puVar15 + 5) = 0;
  *(undefined4 *)((long)puVar15 + 0x2c) = 0x80000000;
  puVar15[6] = 0;
  *(undefined4 *)(puVar15 + 7) = 0;
  *(undefined4 *)((long)puVar15 + 0x3c) = 0x80000000;
  uVar13 = *(uint *)(this + 0x150);
  if (uVar13 == (*(uint *)(this + 0x154) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x148,8);
    uVar13 = *(uint *)(this + 0x150);
  }
  *(undefined8 **)(*(long *)(this + 0x148) + (long)(int)uVar13 * 8) = puVar15;
  iVar25 = *(int *)(this + 0x150);
  *(int *)(this + 0x150) = iVar25 + 1;
  lVar2 = *(long *)(*(long *)(this + 0x148) + -8 + (long)(iVar25 + 1) * 8);
  iVar25 = *(int *)(pSVar14 + 0x28);
  *(undefined8 *)pSVar14 = *(undefined8 *)param_1;
  *(undefined8 *)(pSVar14 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(pSVar14 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(pSVar14 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x28);
  iVar22 = iVar25;
  if (iVar1 <= iVar25) {
    iVar22 = iVar1;
  }
  if ((int)(*(uint *)(pSVar14 + 0x2c) & 0x3fffffff) < iVar1) {
    iVar23 = (*(uint *)(pSVar14 + 0x2c) & 0x3fffffff) * 2;
    iVar21 = iVar1;
    if (iVar1 <= iVar23) {
      iVar21 = iVar23;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pSVar14 + 0x20,iVar21,8);
  }
  lVar30 = *(long *)(pSVar14 + 0x20);
  iVar25 = (iVar25 - iVar1) + -1;
  if (-1 < iVar25) {
    plVar28 = (long *)(lVar30 + (long)iVar1 * 8 + (long)iVar25 * 8);
    do {
      plVar3 = (long *)*plVar28;
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar13 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar31 = uVar13 == *(uint *)(plVar3 + 1);
          if (bVar31) {
            *(uint *)(plVar3 + 1) = uVar13 - 1 & 0xffff | uVar13 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar31);
        if ((short)(uVar13 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      iVar25 = iVar25 + -1;
      *plVar28 = 0;
      plVar28 = plVar28 + -1;
    } while (iVar25 != -1);
    lVar30 = *(long *)(pSVar14 + 0x20);
  }
  lVar26 = *(long *)(param_1 + 0x20);
  if (0 < iVar22) {
    lVar16 = 0;
    do {
      lVar29 = *(long *)(lVar26 + lVar16 * 8);
      if ((lVar29 != 0) && (*(short *)(lVar29 + 10) != 0)) {
        do {
          uVar13 = *(uint *)(lVar29 + 8);
          LOCK();
          bVar31 = uVar13 == *(uint *)(lVar29 + 8);
          if (bVar31) {
            *(uint *)(lVar29 + 8) = uVar13 + 1 & 0xffff | uVar13 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar31);
      }
      plVar28 = *(long **)(lVar30 + lVar16 * 8);
      if ((plVar28 != (long *)0x0) && (*(short *)((long)plVar28 + 10) != 0)) {
        do {
          uVar13 = *(uint *)(plVar28 + 1);
          LOCK();
          bVar31 = uVar13 == *(uint *)(plVar28 + 1);
          if (bVar31) {
            *(uint *)(plVar28 + 1) = uVar13 - 1 & 0xffff | uVar13 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar31);
        if ((short)(uVar13 - 1) == 0) {
          (**(code **)(*plVar28 + 0x20))();
        }
      }
      *(undefined8 *)(lVar30 + lVar16 * 8) = *(undefined8 *)(lVar26 + lVar16 * 8);
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < iVar22);
    lVar26 = *(long *)(param_1 + 0x20);
    lVar30 = *(long *)(pSVar14 + 0x20);
  }
  lVar16 = 0;
  lVar26 = lVar26 + (long)iVar22 * 8;
  if (0 < iVar1 - iVar22) {
    do {
      lVar29 = *(long *)(lVar26 + lVar16 * 8);
      if ((lVar29 != 0) && (*(short *)(lVar29 + 10) != 0)) {
        do {
          uVar13 = *(uint *)(lVar29 + 8);
          LOCK();
          bVar31 = uVar13 == *(uint *)(lVar29 + 8);
          if (bVar31) {
            *(uint *)(lVar29 + 8) = uVar13 + 1 & 0xffff | uVar13 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar31);
        lVar29 = *(long *)(lVar26 + lVar16 * 8);
      }
      *(long *)(lVar30 + (long)iVar22 * 8 + lVar16 * 8) = lVar29;
      lVar16 = lVar16 + 1;
    } while ((int)lVar16 < iVar1 - iVar22);
  }
  *(int *)(pSVar14 + 0x28) = iVar1;
  uVar12 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(pSVar14 + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(pSVar14 + 0x38) = uVar12;
  uVar12 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(pSVar14 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(pSVar14 + 0x48) = uVar12;
  *(ushort *)pSVar14 = *(ushort *)pSVar14 & 0xfff9 | *(ushort *)param_1 & 6;
  puVar18 = *(undefined2 **)(param_1 + 8);
  if (puVar18 == (undefined2 *)0x0) {
    *(undefined8 *)(pSVar14 + 8) = 0;
    *(undefined2 *)(pSVar14 + 6) = 0;
    goto LAB_0121c2aa;
  }
  if ((*(ushort *)param_1 & 6) == 2) {
    if (*(short *)(param_1 + 6) == 0) {
      uVar13 = *(uint *)(lVar2 + 0x18);
      if (uVar13 == (*(uint *)(lVar2 + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x10),1)
        ;
        uVar13 = *(uint *)(lVar2 + 0x18);
      }
      *(undefined1 *)(*(long *)(lVar2 + 0x10) + (long)(int)uVar13) = *(undefined1 *)puVar18;
      iVar25 = *(int *)(lVar2 + 0x18) + 1;
      *(int *)(lVar2 + 0x18) = iVar25;
      *(long *)(pSVar14 + 8) = *(long *)(lVar2 + 0x10) + -1 + (long)iVar25;
      uVar20 = *(ushort *)(param_1 + 6);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x28);
      iVar22 = *(int *)(lVar2 + 0x18);
      iVar25 = iVar1 + iVar22;
      uVar13 = *(uint *)(lVar2 + 0x1c) & 0x3fffffff;
      if ((int)uVar13 < iVar25) {
        iVar23 = uVar13 * 2;
        if (iVar23 < iVar25) {
          iVar23 = iVar25;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x10),
                   iVar23,1);
        iVar25 = *(int *)(lVar2 + 0x18) + iVar1;
      }
      *(int *)(lVar2 + 0x18) = iVar25;
      lVar30 = 0;
      lVar26 = (long)iVar22 + *(long *)(lVar2 + 0x10);
      *(long *)(pSVar14 + 8) = lVar26;
      puVar19 = *(undefined1 **)(param_1 + 8);
      if (iVar1 < 1) goto LAB_0121c084;
      do {
        *(undefined1 *)(lVar26 + lVar30) = *puVar19;
        lVar30 = lVar30 + 1;
        uVar20 = *(ushort *)(param_1 + 6);
        puVar19 = puVar19 + uVar20;
      } while ((int)lVar30 < iVar1);
    }
  }
  else {
    if (*(short *)(param_1 + 6) == 0) {
      uVar13 = *(uint *)(lVar2 + 0x38);
      if (uVar13 == (*(uint *)(lVar2 + 0x3c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x30),2)
        ;
        uVar13 = *(uint *)(lVar2 + 0x38);
      }
      *(undefined2 *)(*(long *)(lVar2 + 0x30) + (long)(int)uVar13 * 2) = *puVar18;
      iVar25 = *(int *)(lVar2 + 0x38) + 1;
      *(int *)(lVar2 + 0x38) = iVar25;
      *(long *)(pSVar14 + 8) = *(long *)(lVar2 + 0x30) + -2 + (long)iVar25 * 2;
    }
    else {
      iVar25 = *(int *)(lVar2 + 0x38);
      lVar30 = (long)iVar25;
      iVar1 = *(int *)(param_1 + 0x28);
      iVar22 = iVar1 + iVar25;
      uVar13 = *(uint *)(lVar2 + 0x3c) & 0x3fffffff;
      if ((int)uVar13 < iVar22) {
        iVar25 = uVar13 * 2;
        if (iVar22 <= iVar25) {
          iVar22 = iVar25;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x30),
                   iVar22,2);
        iVar25 = *(int *)(lVar2 + 0x38);
      }
      *(int *)(lVar2 + 0x38) = iVar25 + iVar1;
      lVar30 = *(long *)(lVar2 + 0x30) + lVar30 * 2;
      lVar26 = 0;
      *(long *)(pSVar14 + 8) = lVar30;
      puVar18 = *(undefined2 **)(param_1 + 8);
      if (0 < iVar1) {
        do {
          *(undefined2 *)(lVar30 + lVar26 * 2) = *puVar18;
          lVar26 = lVar26 + 1;
          uVar20 = *(ushort *)(param_1 + 6);
          puVar18 = (undefined2 *)((long)puVar18 + (ulong)uVar20);
        } while ((int)lVar26 < iVar1);
        goto LAB_0121c088;
      }
    }
LAB_0121c084:
    uVar20 = *(ushort *)(param_1 + 6);
  }
LAB_0121c088:
  *(ushort *)(pSVar14 + 6) = uVar20;
  if (uVar20 == 0) {
LAB_0121c0af:
    lVar30 = *(long *)(pSVar14 + 8);
  }
  else {
    uVar13 = (*(ushort *)pSVar14 & 6) >> 1;
    if (uVar13 == 1) {
      *(undefined2 *)(pSVar14 + 6) = 1;
      goto LAB_0121c0af;
    }
    if (uVar13 != 2) goto LAB_0121c0af;
    *(undefined2 *)(pSVar14 + 6) = 2;
    lVar30 = *(long *)(pSVar14 + 8);
  }
  if (lVar30 != 0) {
    uVar20 = *(ushort *)param_1;
    iVar1 = *(int *)(lVar2 + 0x28);
    iVar25 = (uint)(uVar20 >> 3) + iVar1;
    uVar13 = *(uint *)(lVar2 + 0x2c) & 0x3fffffff;
    if ((int)uVar13 < iVar25) {
      iVar22 = uVar13 * 2;
      if (iVar22 < iVar25) {
        iVar22 = iVar25;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar2 + 0x20),
                 iVar22,0x10);
      iVar25 = *(int *)(lVar2 + 0x28) + (uint)(uVar20 >> 3);
    }
    *(int *)(lVar2 + 0x28) = iVar25;
    puVar27 = (undefined4 *)((long)iVar1 * 0x10 + *(long *)(lVar2 + 0x20));
    puVar17 = *(undefined4 **)(param_1 + 0x10);
    if (*(ushort *)param_1 >> 3 == 0) {
      sVar24 = *(short *)(param_1 + 4);
    }
    else {
      iVar25 = 0;
      do {
        *puVar27 = 0;
        *(undefined2 *)(puVar27 + 1) = 0;
        *(undefined2 *)((long)puVar27 + 6) = 0;
        *(undefined8 *)(puVar27 + 2) = 0;
        puVar19 = *(undefined1 **)(this + 0xe0);
        *puVar27 = *puVar17;
        if (puVar19 == ::hkpStorageExtendedMeshShapeMaterialClass) {
          *(undefined2 *)(puVar27 + 1) = *(undefined2 *)(puVar17 + 1);
          *(undefined2 *)((long)puVar27 + 6) = *(undefined2 *)((long)puVar17 + 6);
          *(undefined8 *)(puVar27 + 2) = *(undefined8 *)(puVar17 + 2);
        }
        else {
          *(undefined2 *)((long)puVar27 + 6) = 0x3f80;
        }
        sVar24 = *(short *)(param_1 + 4);
        iVar25 = iVar25 + 1;
        puVar27 = puVar27 + 4;
        puVar17 = (undefined4 *)((long)puVar17 + (long)sVar24);
      } while (iVar25 < (int)(uint)(*(ushort *)param_1 >> 3));
    }
    if (sVar24 == 0) {
      *(undefined2 *)(pSVar14 + 4) = 0;
      *(ushort *)pSVar14 = *(ushort *)pSVar14 & 7 | 8;
    }
    else {
      *(undefined2 *)(pSVar14 + 4) = 0x10;
      *(ushort *)pSVar14 = *(ushort *)pSVar14 & 7 | *(ushort *)param_1 & 0xfff8;
    }
    *(undefined8 *)(pSVar14 + 0x10) = *(undefined8 *)(lVar2 + 0x20);
  }
LAB_0121c2aa:
  fVar4 = *(float *)(this + 0xd0);
  fVar5 = *(float *)(this + 0xd4);
  fVar6 = *(float *)(this + 0xd8);
  fVar7 = *(float *)(this + 0xdc);
  fVar8 = *(float *)(this + 0xc0);
  fVar9 = *(float *)(this + 0xc4);
  fVar10 = *(float *)(this + 200);
  fVar11 = *(float *)(this + 0xcc);
  hkpExtendedMeshShape::calcAabbExtents(pSVar14,local_58);
  auVar33._4_4_ = fVar5 - fVar9;
  auVar33._0_4_ = fVar4 - fVar8;
  auVar33._8_4_ = fVar6 - fVar10;
  auVar33._12_4_ = fVar7 - fVar11;
  auVar32._4_4_ = fVar9 + fVar5;
  auVar32._0_4_ = fVar8 + fVar4;
  auVar32._8_4_ = fVar10 + fVar6;
  auVar32._12_4_ = fVar11 + fVar7;
  auVar33 = minps(auVar33,(undefined1  [16])local_58);
  auVar32 = maxps(auVar32,local_48);
  *(float *)(this + 0xd0) = (auVar33._0_4_ + auVar32._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xd4) = (auVar33._4_4_ + auVar32._4_4_) * (float)0x3f000000;
  *(float *)(this + 0xd8) = (auVar33._8_4_ + auVar32._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xdc) = (auVar33._12_4_ + auVar32._12_4_) * (float)0x3f000000;
  *(float *)(this + 0xc0) = (auVar32._0_4_ - auVar33._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xc4) = (auVar32._4_4_ - auVar33._4_4_) * (float)0x3f000000;
  *(float *)(this + 200) = (auVar32._8_4_ - auVar33._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xcc) = (auVar32._12_4_ - auVar33._12_4_) * (float)0x3f000000;
  iVar25 = hkpExtendedMeshShape::_getNumChildShapesInShapesSubpart
                     ((hkpExtendedMeshShape *)this,pSVar14);
  *(int *)(this + 0x128) = *(int *)(this + 0x128) + iVar25;
  return *(int *)(this + 0x108) + -1;
}

