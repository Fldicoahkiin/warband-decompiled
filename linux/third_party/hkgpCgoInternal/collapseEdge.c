// hkgpCgoInternal::collapseEdge(hkgpCgoInternal::EdgeInfo*)  Linux 0x13fbba0

/* hkgpCgoInternal::collapseEdge(hkgpCgoInternal::EdgeInfo*) */

undefined8 __thiscall hkgpCgoInternal::collapseEdge(hkgpCgoInternal *this,EdgeInfo *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  float fVar3;
  EdgeInfo EVar4;
  undefined4 uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined *puVar10;
  undefined *puVar11;
  ulong uVar12;
  char cVar13;
  uint uVar14;
  undefined8 uVar15;
  int *piVar16;
  hkOstream *this_00;
  uint uVar17;
  int iVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  long lVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  long in_FS_OFFSET;
  undefined *local_288;
  undefined4 local_280;
  int local_27c;
  undefined *local_278;
  undefined4 local_270;
  int local_26c;
  undefined **local_268;
  hkgpCgoInternal *local_260;
  undefined8 *local_258;
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  EVar4 = param_1[0x24];
  if (((byte)EVar4 & 1) != 0) {
    hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
    fVar3 = *(float *)(param_1 + 0x20);
    this_00 = (hkOstream *)hkOstream::operator<<((hkOstream *)&local_268,"Flip edge ");
    hkOstream::operator<<(this_00,fVar3);
    hkErrorFwd::messageReport(0,local_248,(char *)0x0,0);
    hkErrStream::~hkErrStream((hkErrStream *)&local_268);
    plVar9 = *(long **)(this + 0x38);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x10))
                (plVar9,*(undefined8 *)
                         (*(long *)(*(long *)param_1 + 0x10 + (long)*(int *)(param_1 + 8) * 8) +
                         0x10),
                 *(undefined8 *)
                  (*(long *)(*(long *)param_1 + 0x10 +
                            (ulong)(9 >> ((char)*(int *)(param_1 + 8) * '\x02' & 0x1fU) & 3) * 8) +
                  0x10));
    }
    flipEdge(this,param_1);
    EVar4 = param_1[0x24];
  }
  uVar15 = 1;
  if (((byte)EVar4 & 2) == 0) goto LAB_013fbbe1;
  uVar7 = *(ulong *)(*(long *)(*(long *)param_1 + 0x10 + (long)*(int *)(param_1 + 8) * 8) + 0x10);
  local_280 = 0;
  iVar22 = (int)uVar7;
  local_27c = -0x80000000;
  local_288 = (undefined *)0x0;
  uVar8 = *(ulong *)(*(long *)(*(long *)param_1 + 0x10 +
                              (ulong)(9 >> ((char)*(int *)(param_1 + 8) * '\x02' & 0x1fU) & 3) * 8)
                    + 0x10);
  iVar27 = (int)uVar8;
  puVar20 = (undefined8 *)(*(long *)(this + 0xf0) + (long)iVar22 * 0x40);
  puVar19 = (undefined8 *)((long)iVar27 * 0x40 + *(long *)(this + 0xf0));
  if (0 < *(int *)(puVar20 + 3) + *(int *)(puVar19 + 3)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_288,
               *(int *)(puVar20 + 3) + *(int *)(puVar19 + 3),8);
  }
  local_268 = &local_288;
  FUN_013f77c0(puVar20 + 2,puVar19 + 2,&local_268);
  local_270 = 0;
  local_26c = -0x80000000;
  local_278 = (undefined *)0x0;
  if (0 < *(int *)(puVar20 + 1) + *(int *)(puVar19 + 1)) {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_278,
               *(int *)(puVar20 + 1) + *(int *)(puVar19 + 1),4);
  }
  local_268 = &local_278;
  FUN_013f7aa0(puVar20,puVar19,&local_268);
  plVar9 = *(long **)(this + 0x50);
  if (plVar9 == (long *)0x0) {
LAB_013fc0a0:
    cVar13 = checkTwist(this,iVar22,iVar27,(hkVector4f *)(param_1 + 0x10),(hkArrayBase *)&local_288)
    ;
    if (cVar13 == '\0') {
LAB_013fc0bf:
      invalidateEdgeInfo(this,param_1);
      local_270 = 0;
      if (-1 < local_26c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_278,local_26c * 4);
      }
      local_26c = 0x80000000;
      local_278 = (undefined *)0x0;
      local_280 = 0;
      if (-1 < local_27c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_288,local_27c * 8);
      }
      uVar15 = 0;
      goto LAB_013fbbe1;
    }
  }
  else {
    cVar13 = (**(code **)(*plVar9 + 0x30))(plVar9,param_1,&local_288);
    if (cVar13 == '\0') goto LAB_013fc0bf;
    if (*(long *)(this + 0x50) == 0) goto LAB_013fc0a0;
  }
  if (this[0x4d] != (hkgpCgoInternal)0x0) {
    uVar6 = *(uint *)(puVar20 + 5);
    iVar22 = *(int *)(puVar19 + 5);
    uVar12 = puVar20[4];
    iVar26 = uVar6 + iVar22;
    uVar14 = *(uint *)((long)puVar19 + 0x2c) & 0x3fffffff;
    if ((int)uVar14 < iVar26) {
      iVar22 = uVar14 * 2;
      iVar18 = iVar26;
      if (iVar26 <= iVar22) {
        iVar18 = iVar22;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar19 + 4,iVar18,4);
      iVar22 = *(int *)(puVar19 + 5);
    }
    uVar1 = puVar19[4] + (long)iVar22 * 4;
    if (0 < (int)uVar6) {
      uVar23 = uVar6 >> 2;
      uVar14 = uVar23 * 4;
      if ((uVar12 < uVar1 + 0x10 && uVar1 < uVar12 + 0x10 || uVar6 < 0xc) || (uVar23 == 0)) {
        uVar14 = 0;
      }
      else {
        lVar21 = 0;
        uVar17 = 0;
        do {
          uVar15 = ((undefined8 *)(uVar12 + lVar21))[1];
          uVar17 = uVar17 + 1;
          *(undefined8 *)(uVar1 + lVar21) = *(undefined8 *)(uVar12 + lVar21);
          ((undefined8 *)(uVar1 + lVar21))[1] = uVar15;
          lVar21 = lVar21 + 0x10;
        } while (uVar17 < uVar23);
        if (uVar6 == uVar14) goto LAB_013fc1f3;
      }
      lVar21 = 0;
      do {
        *(undefined4 *)(uVar1 + (long)(int)uVar14 * 4 + lVar21 * 4) =
             *(undefined4 *)(uVar12 + (long)(int)uVar14 * 4 + lVar21 * 4);
        lVar21 = lVar21 + 1;
      } while ((int)(uVar14 + (int)lVar21) < (int)uVar6);
    }
LAB_013fc1f3:
    *(int *)(puVar19 + 5) = iVar26;
    *(undefined4 *)(puVar20 + 5) = 0;
    if (-1 < *(int *)((long)puVar20 + 0x2c)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,puVar20[4],*(int *)((long)puVar20 + 0x2c) << 2);
    }
    puVar20[4] = 0;
    *(undefined4 *)((long)puVar20 + 0x2c) = 0x80000000;
  }
  *(byte *)((long)puVar19 + 0x34) =
       *(byte *)((long)puVar19 + 0x34) | *(byte *)((long)puVar20 + 0x34);
  puVar10 = (undefined *)*puVar19;
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  *puVar19 = local_278;
  uVar5 = *(undefined4 *)(puVar19 + 1);
  *(undefined4 *)(puVar19 + 6) = uVar2;
  *(undefined4 *)(puVar19 + 1) = local_270;
  iVar22 = *(int *)((long)puVar19 + 0xc);
  *(int *)((long)puVar19 + 0xc) = local_26c;
  puVar11 = (undefined *)puVar19[2];
  puVar19[2] = local_288;
  uVar2 = *(undefined4 *)(puVar19 + 3);
  *(undefined4 *)(puVar19 + 3) = local_280;
  iVar26 = *(int *)((long)puVar19 + 0x1c);
  *(int *)((long)puVar19 + 0x1c) = local_27c;
  *(undefined4 *)(puVar20 + 3) = 0;
  local_288 = puVar11;
  local_280 = uVar2;
  local_27c = iVar26;
  local_278 = puVar10;
  local_270 = uVar5;
  local_26c = iVar22;
  if (-1 < *(int *)((long)puVar20 + 0x1c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,puVar20[2],*(int *)((long)puVar20 + 0x1c) << 3);
  }
  puVar20[2] = 0;
  *(undefined4 *)((long)puVar20 + 0x1c) = 0x80000000;
  *(undefined4 *)(puVar20 + 1) = 0;
  if (-1 < *(int *)((long)puVar20 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*puVar20,*(int *)((long)puVar20 + 0xc) << 2);
  }
  *puVar20 = 0;
  *(undefined4 *)((long)puVar20 + 0xc) = 0x80000000;
  uVar15 = *(undefined8 *)(param_1 + 0x18);
  puVar20 = (undefined8 *)((long)iVar27 * 0x10 + *(long *)(*(long *)(this + 0x58) + 0x10));
  *puVar20 = *(undefined8 *)(param_1 + 0x10);
  puVar20[1] = uVar15;
  lVar21 = 0;
  if (0 < *(int *)(puVar19 + 3)) {
    do {
      updatePlane(this,*(Triangle **)(puVar19[2] + lVar21 * 8));
      iVar22 = (int)lVar21;
      lVar21 = lVar21 + 1;
    } while (iVar22 + 1 < *(int *)(puVar19 + 3));
  }
  local_268 = &PTR__ICollapse_019da5d0;
  local_258 = (undefined8 *)0x0;
  if (this[0x4d] != (hkgpCgoInternal)0x0) {
    local_258 = puVar19;
  }
  local_260 = this;
  hkgpIndexedMesh::collapseEdge(this + 0x60,*(undefined8 *)param_1,*(undefined8 *)(param_1 + 8),0);
  if (this[0x4d] == (hkgpCgoInternal)0x0) {
LAB_013fbf3a:
    plVar9 = *(long **)(this + 0x38);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x18))(plVar9,uVar7 & 0xffffffff,uVar8 & 0xffffffff,param_1 + 0x10);
    }
  }
  else {
    piVar25 = (int *)puVar19[4];
    iVar22 = *(int *)(puVar19 + 5);
    lVar21 = *(long *)(this + 0x100);
    iVar27 = *(int *)(lVar21 + 0x34 + (long)*piVar25 * 0x40);
    if (iVar22 < 2) {
      if (0 < iVar22) goto LAB_013fbef9;
    }
    else {
      piVar16 = piVar25 + 1;
      do {
        iVar26 = *(int *)(lVar21 + 0x34 + (long)*piVar16 * 0x40);
        if (iVar26 < iVar27) {
          iVar27 = iVar26;
        }
        piVar16 = piVar16 + 1;
      } while (piVar16 != piVar25 + (ulong)(iVar22 - 2) + 2);
LAB_013fbef9:
      lVar24 = 0;
      iVar22 = 0;
      while( true ) {
        piVar25 = (int *)((long)piVar25 + lVar24);
        iVar22 = iVar22 + 1;
        lVar24 = lVar24 + 4;
        *(int *)(lVar21 + 0x34 + (long)*piVar25 * 0x40) = iVar27;
        if (*(int *)(puVar19 + 5) <= iVar22) break;
        piVar25 = (int *)puVar19[4];
        lVar21 = *(long *)(this + 0x100);
      }
    }
    plVar9 = *(long **)(this + 0x38);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x20))(plVar9,puVar19[4]);
      goto LAB_013fbf3a;
    }
  }
  local_270 = 0;
  local_268 = &PTR__IVertexRemoval_019d9f90;
  if (-1 < local_26c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 2);
  }
  local_26c = 0x80000000;
  local_278 = (undefined *)0x0;
  local_280 = 0;
  if (-1 < local_27c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_288,local_27c << 3);
  }
  uVar15 = 1;
LAB_013fbbe1:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15;
}

