// hkgpCgoInternal::flipEdge(hkgpCgoInternal::EdgeInfo*)  Linux 0x13fa900

/* hkgpCgoInternal::flipEdge(hkgpCgoInternal::EdgeInfo*) */

void __thiscall hkgpCgoInternal::flipEdge(hkgpCgoInternal *this,EdgeInfo *param_1)

{
  ulong uVar1;
  ulong *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Triangle *pTVar9;
  long lVar10;
  long lVar11;
  byte bVar12;
  sbyte sVar13;
  undefined8 extraout_RDX;
  ulong uVar14;
  ulong *puVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  long *plVar24;
  long lVar25;
  long lVar26;
  uint local_160;
  undefined8 **local_108 [2];
  Triangle *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  int local_e0;
  int local_dc;
  undefined8 local_d8;
  int local_d0;
  int local_cc;
  undefined8 *local_c8;
  int local_c0;
  int local_bc;
  long local_b8;
  uint local_b0;
  undefined4 uStack_ac;
  long local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  ulong local_98;
  uint local_90;
  undefined4 uStack_8c;
  ulong local_88;
  uint local_80;
  undefined4 uStack_7c;
  Triangle *local_78;
  uint local_70;
  undefined4 uStack_6c;
  Triangle *local_68;
  uint local_60;
  undefined4 uStack_5c;
  ulong local_58;
  uint local_50;
  undefined4 uStack_4c;
  Triangle *local_48;
  undefined8 local_40;
  
  iVar20 = *(int *)(param_1 + 8);
  local_f0 = *(undefined8 *)(param_1 + 8);
  lVar19 = *(long *)param_1;
  bVar12 = (char)iVar20 * '\x02';
  uVar3 = 9 >> (bVar12 & 0x1f);
  uVar1 = *(ulong *)(lVar19 + 0x28 + (long)iVar20 * 8);
  local_b0 = uVar3 & 3;
  uVar22 = uVar1 & 0xfffffffffffffffc;
  uVar17 = (uint)uVar1 & 3;
  local_f8 = (Triangle *)lVar19;
  local_b8 = lVar19;
  uVar5 = getEdgeInfo(this,lVar19,CONCAT44(uStack_ac,uVar3) & 0xffffffff00000003);
  uVar3 = 0x12 >> (bVar12 & 0x1f);
  sVar13 = (char)uVar17 * '\x02';
  uVar23 = uVar3 & 3;
  local_a8 = lVar19;
  local_a0 = uVar23;
  uVar6 = getEdgeInfo(this,lVar19,CONCAT44(uStack_9c,uVar3) & 0xffffffff00000003);
  uVar3 = 9 >> sVar13;
  local_90 = uVar3 & 3;
  local_98 = uVar22;
  uVar7 = getEdgeInfo(this,uVar22,CONCAT44(uStack_8c,uVar3) & 0xffffffff00000003);
  uVar3 = 0x12 >> sVar13;
  local_80 = uVar3 & 3;
  local_160 = uVar3 & 3;
  local_88 = uVar22;
  uVar8 = getEdgeInfo(this,uVar22,CONCAT44(uStack_7c,uVar3) & 0xffffffff00000003);
  local_f0 = CONCAT44(local_f0._4_4_,iVar20);
  lVar21 = *(long *)(this + 0xf0);
  lVar26 = (long)*(int *)(*(long *)(lVar19 + 0x10 + (long)iVar20 * 8) + 0x10) * 0x40 + lVar21;
  lVar25 = (long)*(int *)(*(long *)(uVar22 + 0x10 + (ulong)uVar17 * 8) + 0x10) * 0x40 + lVar21;
  lVar18 = (long)*(int *)(*(long *)(lVar19 + 0x10 + (long)(int)uVar23 * 8) + 0x10) * 0x40 + lVar21;
  lVar21 = (long)*(int *)(*(long *)(uVar22 + 0x10 + (long)(int)local_160 * 8) + 0x10) * 0x40 +
           lVar21;
  local_f8 = (Triangle *)lVar19;
  pTVar9 = (Triangle *)hkgpIndexedMesh::flipEdge(this + 0x60,lVar19,local_f0);
  lVar10 = (long)(int)extraout_RDX + 4;
  uVar1 = *(ulong *)(pTVar9 + lVar10 * 8 + 8);
  local_f0 = CONCAT44(local_f0._4_4_,(int)extraout_RDX);
  uVar14 = uVar1 & 0xfffffffffffffffc;
  local_f8 = pTVar9;
  local_48 = pTVar9;
  local_40 = extraout_RDX;
  setEdgeInfo(this,pTVar9,local_f0,param_1);
  bVar12 = (char)extraout_RDX * '\x02';
  uVar3 = 9 >> (bVar12 & 0x1f);
  local_70 = uVar3 & 3;
  local_78 = pTVar9;
  setEdgeInfo(this,pTVar9,CONCAT44(uStack_6c,uVar3) & 0xffffffff00000003,uVar6);
  uVar3 = 0x12 >> (bVar12 & 0x1f);
  local_60 = uVar3 & 3;
  local_68 = pTVar9;
  setEdgeInfo(this,pTVar9,CONCAT44(uStack_5c,uVar3) & 0xffffffff00000003,uVar7);
  sVar13 = ((byte)uVar1 & 3) * '\x02';
  uVar3 = 9 >> sVar13;
  local_50 = uVar3 & 3;
  local_58 = uVar14;
  setEdgeInfo(this,uVar14,CONCAT44(uStack_4c,uVar3) & 0xffffffff00000003,uVar8);
  local_40 = CONCAT44(local_40._4_4_,0x12 >> sVar13) & 0xffffffff00000003;
  local_48 = (Triangle *)uVar14;
  setEdgeInfo(this,uVar14,local_40,uVar5);
  updatePlane(this,pTVar9);
  updatePlane(this,(Triangle *)(*(ulong *)(pTVar9 + lVar10 * 8 + 8) & 0xfffffffffffffffc));
  iVar20 = *(int *)(lVar26 + 0x18);
  puVar2 = *(ulong **)(lVar26 + 0x10);
  if (iVar20 < 1) {
LAB_013fac9a:
    lVar10 = 0;
    iVar4 = -1;
    puVar15 = puVar2 + -1;
  }
  else {
    puVar15 = puVar2;
    if (uVar22 == *puVar2) {
      lVar10 = 8;
      iVar4 = 0;
    }
    else {
      lVar10 = 1;
      do {
        puVar15 = puVar15 + 1;
        iVar4 = (int)lVar10;
        if (iVar20 <= iVar4) goto LAB_013fac9a;
        lVar10 = lVar10 + 1;
      } while (uVar22 != *puVar15);
      lVar10 = lVar10 * 8;
    }
  }
  *(int *)(lVar26 + 0x18) = iVar20 + -1;
  iVar20 = ((iVar20 + -1) - iVar4) * 8;
  lVar11 = 0;
  if (0 < iVar20) {
    do {
      *(undefined8 *)((long)puVar15 + lVar11) = *(undefined8 *)((long)puVar2 + lVar11 + lVar10);
      lVar11 = lVar11 + 8;
    } while ((int)lVar11 < iVar20);
  }
  iVar20 = *(int *)(lVar25 + 0x18);
  if (iVar20 < 1) {
    plVar24 = *(long **)(lVar25 + 0x10);
    lVar10 = 0;
    iVar4 = -1;
    plVar16 = plVar24 + -1;
  }
  else {
    plVar24 = *(long **)(lVar25 + 0x10);
    plVar16 = plVar24;
    if (*plVar24 == lVar19) {
      lVar10 = 8;
      iVar4 = 0;
    }
    else {
      lVar10 = 1;
      do {
        plVar16 = plVar16 + 1;
        iVar4 = (int)lVar10;
        if (iVar20 <= iVar4) {
          lVar10 = 0;
          iVar4 = -1;
          plVar16 = plVar24 + -1;
          goto LAB_013fad25;
        }
        lVar10 = lVar10 + 1;
      } while (*plVar16 != lVar19);
      lVar10 = lVar10 * 8;
    }
  }
LAB_013fad25:
  *(int *)(lVar25 + 0x18) = iVar20 + -1;
  iVar20 = ((iVar20 + -1) - iVar4) * 8;
  lVar11 = 0;
  if (0 < iVar20) {
    do {
      *(undefined8 *)((long)plVar16 + lVar11) = *(undefined8 *)((long)plVar24 + lVar11 + lVar10);
      lVar11 = lVar11 + 8;
    } while ((int)lVar11 < iVar20);
  }
  uVar3 = *(uint *)(lVar18 + 0x18);
  if (uVar3 == (*(uint *)(lVar18 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar18 + 0x10),8);
    uVar3 = *(uint *)(lVar18 + 0x18);
  }
  *(ulong *)(*(long *)(lVar18 + 0x10) + (long)(int)uVar3 * 8) = uVar22;
  *(int *)(lVar18 + 0x18) = *(int *)(lVar18 + 0x18) + 1;
  uVar3 = *(uint *)(lVar21 + 0x18);
  if (uVar3 == (*(uint *)(lVar21 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar21 + 0x10),8);
    uVar3 = *(uint *)(lVar21 + 0x18);
  }
  *(long *)(*(long *)(lVar21 + 0x10) + (long)(int)uVar3 * 8) = lVar19;
  iVar20 = *(int *)(lVar21 + 0x18) + 1;
  *(int *)(lVar21 + 0x18) = iVar20;
  if (1 < *(int *)(lVar18 + 0x18)) {
    hkAlgorithm::
    quickSortRecursive<hkgpCgoInternal::HTriangle,hkAlgorithm::less<hkgpCgoInternal::HTriangle>>
              (*(undefined8 *)(lVar18 + 0x10),0,*(int *)(lVar18 + 0x18) + -1);
    iVar20 = *(int *)(lVar21 + 0x18);
  }
  if (1 < iVar20) {
    hkAlgorithm::
    quickSortRecursive<hkgpCgoInternal::HTriangle,hkAlgorithm::less<hkgpCgoInternal::HTriangle>>
              (*(undefined8 *)(lVar21 + 0x10),0,iVar20 + -1);
  }
  local_e8 = 0;
  local_e0 = 0;
  local_dc = -0x80000000;
  iVar20 = *(int *)(lVar26 + 0x18) + *(int *)(lVar25 + 0x18);
  if (0 < iVar20) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_e8,iVar20,8);
  }
  local_c8 = &local_e8;
  FUN_013f77c0(lVar26 + 0x10,lVar25 + 0x10,&local_c8);
  local_d8 = 0;
  local_d0 = 0;
  local_cc = -0x80000000;
  iVar20 = *(int *)(lVar18 + 0x18) + *(int *)(lVar21 + 0x18);
  if (0 < iVar20) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_d8,iVar20,8);
  }
  local_c8 = &local_d8;
  FUN_013f77c0((void *)(lVar18 + 0x10),(void *)(lVar21 + 0x10),&local_c8);
  local_c8 = (undefined8 *)0x0;
  local_c0 = 0;
  local_bc = -0x80000000;
  if (0 < local_e0 + local_d0) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c8,local_e0 + local_d0
               ,8);
  }
  lVar19 = 0;
  iVar20 = 0;
  local_108[0] = &local_c8;
  FUN_013f77c0(&local_e8,&local_d8,local_108);
  if (0 < local_c0) {
    do {
      iVar20 = iVar20 + 1;
      invalidateEdgeInfo(this,*(EdgeInfo **)
                               ((long)*(int *)(*(long *)((long)local_c8 + lVar19) + 0x40) * 0x40 +
                                *(long *)(this + 0x100) + 0x10));
      invalidateEdgeInfo(this,*(EdgeInfo **)
                               ((long)*(int *)(*(long *)((long)local_c8 + lVar19) + 0x40) * 0x40 +
                                *(long *)(this + 0x100) + 0x18));
      plVar16 = (long *)((long)local_c8 + lVar19);
      lVar19 = lVar19 + 8;
      invalidateEdgeInfo(this,*(EdgeInfo **)
                               ((long)*(int *)(*plVar16 + 0x40) * 0x40 + *(long *)(this + 0x100) +
                               0x20));
    } while (iVar20 < local_c0);
  }
  local_c0 = 0;
  if (-1 < local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 3);
  }
  local_c8 = (undefined8 *)0x0;
  local_bc = 0x80000000;
  local_d0 = 0;
  if (-1 < local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 3);
  }
  local_d8 = 0;
  local_cc = 0x80000000;
  local_e0 = 0;
  if (-1 < local_dc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_e8,local_dc << 3);
  }
  return;
}

