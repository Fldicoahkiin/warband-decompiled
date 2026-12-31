// Copier::deepCopyToNative(hkDataObject const&)  Linux 0x135d680

/* Copier::deepCopyToNative(hkDataObject const&) */

undefined1  [16] __thiscall Copier::deepCopyToNative(Copier *this,hkDataObject *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 **ppuVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  long *plVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  hkClass *this_00;
  ulong *puVar18;
  ulong uVar19;
  Dummy *pDVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  bool bVar24;
  undefined1 auVar25 [16];
  undefined4 local_f8;
  long *local_d8 [2];
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [16];
  ulong local_98;
  ulong local_90;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined8 **local_68;
  char local_60;
  char cStack_5f;
  undefined6 uStack_5e;
  long local_58;
  int local_50;
  int local_4c;
  long local_48;
  int local_40;
  int local_3c;
  
  plVar10 = (long *)(**(code **)(**(long **)param_1 + 0x18))();
  plVar10 = (long *)(**(code **)(*plVar10 + 0x10))(plVar10);
  local_c8 = *(undefined8 *)(this + 0x68);
  local_58 = 0;
  local_c0 = *(undefined4 *)(this + 0x78);
  local_50 = 0;
  local_4c = -0x80000000;
  local_48 = 0;
  local_40 = 0;
  local_3c = -0x80000000;
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_58,0x20,0x20)
  ;
  local_68 = &local_b8;
  local_b8 = (undefined8 *)0x0;
  local_b0 = 0;
  local_60 = '\x01';
  cStack_5f = '\x01';
  if (*(long **)param_1 == (long *)0x0) {
    auVar25 = ZEXT816(0);
  }
  else {
    auVar25 = (**(code **)(**(long **)param_1 + 0x10))();
    local_78 = auVar25;
  }
  ppuVar6 = local_68;
  uVar21 = auVar25._8_8_;
  uVar19 = auVar25._0_8_;
  if (((*(int *)(this + 0x78) != 0) && (cStack_5f != '\0')) && (0 < *(int *)(this + 0x50))) {
    puVar11 = *(ulong **)(this + 0x48);
    iVar22 = 0;
    do {
      if ((uVar19 == *puVar11) && (uVar21 == puVar11[1])) goto LAB_0135d7d0;
      iVar22 = iVar22 + 1;
      puVar11 = puVar11 + 2;
    } while (iVar22 != *(int *)(this + 0x50));
  }
  uVar9 = *(uint *)(this + 0x44);
  if (0 < (int)uVar9) {
    uVar8 = (int)(uVar19 >> 4) * -0x61c8864f;
    while( true ) {
      uVar8 = uVar8 & uVar9;
      puVar11 = (ulong *)(*(long *)(this + 0x38) + (ulong)uVar8 * 0x28);
      uVar4 = *puVar11;
      if (uVar4 == 0xffffffffffffffff) break;
      if ((uVar19 == uVar4) && (uVar21 == puVar11[1])) goto LAB_0135dbca;
      uVar8 = uVar8 + 1;
    }
  }
  uVar8 = uVar9 + 1;
LAB_0135dbca:
  if ((int)uVar8 <= (int)uVar9) {
    lVar15 = *(long *)(this + 0x38) + (long)(int)uVar8 * 0x28;
    bVar24 = local_60 != '\0';
    puVar12 = *(undefined8 **)(lVar15 + 0x10);
    puVar5 = *(undefined8 **)(lVar15 + 0x18);
    iVar22 = *(int *)(lVar15 + 0x20);
    uVar2 = *(undefined4 *)(lVar15 + 0x24);
    *local_68 = puVar12;
    if (bVar24) {
      ppuVar6[1] = puVar5;
    }
    lVar15 = (long)(int)uVar8 * 0x28 + *(long *)(this + 0x38);
    *(undefined8 **)(lVar15 + 0x10) = puVar12;
    *(undefined8 **)(lVar15 + 0x18) = puVar5;
    *(uint *)(lVar15 + 0x20) = (uint)(cStack_5f != '\0') + iVar22;
    *(undefined4 *)(lVar15 + 0x24) = uVar2;
    goto LAB_0135d7d0;
  }
  if (0 < (int)*(uint *)(this + 0x2c)) {
    uVar9 = (int)(uVar19 >> 4) * -0x61c8864f;
    while( true ) {
      uVar9 = uVar9 & *(uint *)(this + 0x2c);
      puVar11 = (ulong *)(*(long *)(this + 0x20) + (ulong)uVar9 * 0x18);
      if (*puVar11 == 0xffffffffffffffff) break;
      if ((uVar19 == *puVar11) && (uVar21 == puVar11[1])) {
        iVar22 = (int)puVar11[2];
        if (iVar22 != -1) {
          if (cStack_5f == '\0') goto LAB_0135e2a7;
          goto LAB_0135e299;
        }
        break;
      }
      uVar9 = uVar9 + 1;
    }
  }
  if (cStack_5f != '\0') goto LAB_0135e2f3;
  goto LAB_0135e2a7;
  while (iVar22 = *(int *)(lVar15 + 0x10), iVar22 != -1) {
LAB_0135e299:
    lVar15 = *(long *)(this + 0x10) + (long)iVar22 * 0x18;
    if (*(char *)(lVar15 + 9) != '\0') goto LAB_0135e2a7;
  }
LAB_0135e2f3:
  uVar9 = *(uint *)(this + 8);
  if (uVar9 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
    uVar9 = *(uint *)(this + 8);
  }
  *(undefined1 (*) [16])((long)(int)uVar9 * 0x10 + *(long *)this) = auVar25;
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
LAB_0135e2a7:
  local_a8 = auVar25;
  hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>
  ::insert(this + 0x10,uVar19,uVar21,&local_68);
LAB_0135d7d0:
  do {
    iVar22 = *(int *)(this + 8);
    while( true ) {
      if (iVar22 == 0) {
        local_68 = (undefined8 **)local_b8;
        local_60 = (char)local_b0;
        cStack_5f = (char)((ulong)local_b0 >> 8);
        uStack_5e = (undefined6)((ulong)local_b0 >> 0x10);
        goto LAB_0135dd8e;
      }
      puVar11 = (ulong *)(((long)iVar22 + -1) * 0x10 + *(long *)this);
      local_98 = *puVar11;
      local_90 = puVar11[1];
      if (local_98 != 0) break;
      *(int *)(this + 0x50) = *(int *)(this + 0x50) + -1;
      iVar22 = *(int *)(this + 8) + -1;
      *(int *)(this + 8) = iVar22;
    }
    uVar9 = *(uint *)(this + 0x50);
    if (uVar9 == (*(uint *)(this + 0x54) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x48,0x10);
      uVar9 = *(uint *)(this + 0x50);
    }
    puVar11 = (ulong *)((long)(int)uVar9 * 0x10 + *(long *)(this + 0x48));
    *puVar11 = local_98;
    puVar11[1] = local_90;
    *(int *)(this + 0x50) = *(int *)(this + 0x50) + 1;
    puVar12 = (undefined8 *)(((long)*(int *)(this + 8) + -1) * 0x10 + *(long *)this);
    *puVar12 = 0;
    puVar12[1] = 0;
    (**(code **)(*plVar10 + 0x60))(local_d8,plVar10,&local_98);
    auVar25 = hkDataObjectToNative::allocateObject
                        ((hkDataObjectToNative *)&local_c8,(hkDataObject *)local_d8,
                         (CopyInfoOut *)&local_58);
    this_00 = auVar25._8_8_;
    pvVar13 = auVar25._0_8_;
    if (pvVar13 == (void *)0x0) {
      iVar22 = *(int *)(this + 0x2c);
      *(undefined4 *)(this + 0x18) = 0;
      if (-1 < iVar22) {
        lVar15 = 0;
        do {
          *(undefined8 *)(*(long *)(this + 0x20) + lVar15) = 0xffffffffffffffff;
          lVar15 = lVar15 + 0x18;
        } while (lVar15 != ((long)iVar22 * 3 + 3) * 8);
      }
      iVar22 = *(int *)(this + 0x44);
      *(undefined4 *)(this + 0x30) = 0xffffffff;
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) & 0x80000000;
      *(undefined4 *)(this + 8) = 0;
      if (-1 < iVar22) {
        lVar15 = 0;
        do {
          *(undefined8 *)(*(long *)(this + 0x38) + lVar15) = 0xffffffffffffffff;
          lVar15 = lVar15 + 0x28;
        } while (lVar15 != ((long)iVar22 * 5 + 5) * 8);
      }
LAB_0135dd46:
      local_68 = (undefined8 **)0x0;
      *(uint *)(this + 0x40) = *(uint *)(this + 0x40) & 0x80000000;
      local_60 = 0;
      cStack_5f = 0;
      uStack_5e = 0;
      local_88 = auVar25;
      if (local_d8[0] != (long *)0x0) {
        piVar1 = (int *)((long)local_d8[0] + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(local_d8[0] + 1) =
             *(uint *)(local_d8[0] + 1) - 1 & 0xffff | *(uint *)(local_d8[0] + 1) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*local_d8[0] + 8))();
        }
      }
LAB_0135dd8e:
      local_40 = 0;
      if (-1 < local_3c) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_48,local_3c << 4);
      }
      local_48 = 0;
      local_3c = 0x80000000;
      local_50 = 0;
      if (-1 < local_4c) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_58,local_4c << 5);
      }
      auVar25[8] = local_60;
      auVar25._0_8_ = local_68;
      auVar25[9] = cStack_5f;
      auVar25._10_6_ = uStack_5e;
      return auVar25;
    }
    local_f8 = 0xffffffff;
    plVar14 = (long *)((long)(local_40 + -1) * 0x10 + local_48);
    if ((void *)*plVar14 == pvVar13) {
      local_f8 = (undefined4)plVar14[1];
    }
    uVar9 = *(uint *)(this + 0x2c);
    if ((int)uVar9 < 1) {
      lVar15 = *(long *)(this + 0x20);
      iVar22 = 0;
    }
    else {
      lVar15 = *(long *)(this + 0x20);
      uVar8 = (int)(local_98 >> 4) * -0x61c8864f;
LAB_0135d915:
      puVar11 = (ulong *)(lVar15 + (ulong)(uVar8 & uVar9) * 0x18);
      if (*puVar11 != 0xffffffffffffffff) {
        if ((local_98 != *puVar11) || (puVar11[1] != local_90)) break;
        iVar17 = (int)puVar11[2];
        if (iVar17 != -1) {
          lVar15 = *(long *)(this + 0x10);
          iVar22 = 0;
          do {
            plVar14 = (long *)(lVar15 + (long)iVar17 * 0x18);
            puVar12 = (undefined8 *)*plVar14;
            lVar15 = plVar14[1];
            cVar7 = *(char *)((long)plVar14 + 9);
            *puVar12 = pvVar13;
            if ((char)lVar15 != '\0') {
              puVar12[1] = this_00;
            }
            iVar22 = iVar22 + (uint)(cVar7 != '\0');
            lVar15 = *(long *)(this + 0x10);
            iVar17 = *(int *)(lVar15 + 0x10 + (long)iVar17 * 0x18);
          } while (iVar17 != -1);
          uVar9 = *(uint *)(this + 0x2c);
          lVar15 = *(long *)(this + 0x20);
          if (0 < (int)uVar9) goto LAB_0135d9a1;
          goto LAB_0135e062;
        }
      }
      iVar22 = 0;
LAB_0135d9a1:
      uVar8 = (int)(local_98 >> 4) * -0x61c8864f;
      while( true ) {
        pDVar20 = (Dummy *)(ulong)(uVar8 & uVar9);
        puVar11 = (ulong *)(lVar15 + (long)pDVar20 * 0x18);
        uVar19 = *puVar11;
        if (uVar19 == 0xffffffffffffffff) break;
        if ((uVar19 == local_98) && (puVar11[1] == local_90)) goto LAB_0135d9d7;
        uVar8 = (uVar8 & uVar9) + 1;
      }
    }
LAB_0135e062:
    pDVar20 = (Dummy *)(long)(int)(uVar9 + 1);
LAB_0135d9d7:
    iVar17 = *(int *)(lVar15 + 0x10 + (long)(int)pDVar20 * 0x18);
    local_88 = auVar25;
    hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>>::remove
              ((hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>> *)
               (this + 0x20),pDVar20);
    if (iVar17 != -1) {
      iVar16 = iVar17;
      do {
        lVar15 = *(long *)(this + 0x10) + (long)iVar16 * 0x18;
        iVar16 = *(int *)(lVar15 + 0x10);
      } while (iVar16 != -1);
      *(undefined4 *)(lVar15 + 0x10) = *(undefined4 *)(this + 0x30);
      *(int *)(this + 0x30) = iVar17;
    }
    cVar7 = hkClass::hasVtable(this_00);
    if (cVar7 == '\0') {
      iVar22 = 0;
    }
    else {
      cVar7 = hkClass::isSuperClass((hkClass *)::hkReferencedObjectClass,this_00);
      if (cVar7 == '\0') {
        iVar22 = 0;
      }
    }
    uVar21 = local_90;
    uVar19 = local_98;
    iVar17 = *(int *)(this + 0x40);
    uVar9 = *(uint *)(this + 0x44);
    if ((int)uVar9 < iVar17 * 2) {
      hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>::
      resizeTable((hkMapBase<hkDataObject_Handle,Copier::LiveObjectInfo,hkMapOperations<hkDataObject_Handle>>
                   *)(this + 0x38),(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                  uVar9 * 2 + 2);
      uVar9 = *(uint *)(this + 0x44);
      iVar17 = *(int *)(this + 0x40);
    }
    uVar8 = (int)(uVar19 >> 4) * -0x61c8864f;
    while( true ) {
      lVar15 = (ulong)(uVar8 & uVar9) * 0x28;
      puVar11 = (ulong *)(*(long *)(this + 0x38) + lVar15);
      if (*puVar11 == 0xffffffffffffffff) break;
      if ((*puVar11 == uVar19) && (puVar11[1] == uVar21)) {
        iVar16 = 0;
        goto LAB_0135da8d;
      }
      uVar8 = (uVar8 & uVar9) + 1;
    }
    iVar16 = 1;
LAB_0135da8d:
    *(int *)(this + 0x40) = iVar17 + iVar16;
    *puVar11 = uVar19;
    puVar11[1] = uVar21;
    lVar15 = lVar15 + *(long *)(this + 0x38);
    *(void **)(lVar15 + 0x10) = pvVar13;
    lVar23 = 0;
    *(int *)(lVar15 + 0x20) = iVar22;
    iVar22 = 0;
    *(undefined4 *)(lVar15 + 0x24) = local_f8;
    *(hkClass **)(lVar15 + 0x18) = this_00;
    hkDataObjectToNative::fillNativeMembers
              ((hkDataObjectToNative *)&local_c8,pvVar13,(hkDataObject *)local_d8,
               (CopyInfoOut *)&local_58);
    if (0 < local_40) {
      do {
        lVar15 = *(long *)(this + 0x70);
        iVar17 = *(int *)((undefined8 *)(local_48 + lVar23) + 1);
        uVar3 = *(undefined8 *)(local_48 + lVar23);
        if (iVar17 == -1) {
          uVar9 = *(uint *)(lVar15 + 0x60);
          if (uVar9 == (*(uint *)(lVar15 + 100) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar15 + 0x58),8);
            uVar9 = *(uint *)(lVar15 + 0x60);
          }
          *(undefined8 *)(*(long *)(lVar15 + 0x58) + (long)(int)uVar9 * 8) = uVar3;
          *(int *)(lVar15 + 0x60) = *(int *)(lVar15 + 0x60) + 1;
        }
        else {
          if (*(uint *)(lVar15 + 0x70) == (*(uint *)(lVar15 + 0x74) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar15 + 0x68),0x10);
          }
          puVar12 = (undefined8 *)((long)*(int *)(lVar15 + 0x70) * 0x10 + *(long *)(lVar15 + 0x68));
          *puVar12 = uVar3;
          *(int *)(puVar12 + 1) = iVar17;
          *(undefined4 *)((long)puVar12 + 0xc) = 7;
          *(int *)(lVar15 + 0x70) = *(int *)(lVar15 + 0x70) + 1;
        }
        iVar22 = iVar22 + 1;
        lVar23 = lVar23 + 0x10;
      } while (iVar22 < local_40);
    }
    lVar15 = 0;
    iVar22 = 0;
    auVar25 = local_88;
    if (0 < local_50) {
LAB_0135dc58:
      puVar11 = (ulong *)(local_58 + lVar15);
      local_68 = (undefined8 **)puVar11[2];
      local_60 = (char)puVar11[3];
      cStack_5f = *(char *)((long)puVar11 + 0x19);
      if (((*(int *)(this + 0x78) != 0) && (cStack_5f != '\0')) && (0 < *(int *)(this + 0x50))) {
        uVar19 = *puVar11;
        iVar17 = 0;
        uVar21 = puVar11[1];
        puVar18 = *(ulong **)(this + 0x48);
LAB_0135dccf:
        if ((*puVar18 != uVar19) || (puVar18[1] != uVar21)) goto LAB_0135dcc0;
        iVar22 = *(int *)(this + 0x2c);
        *(undefined4 *)(this + 0x18) = 0;
        if (-1 < iVar22) {
          lVar15 = 0;
          do {
            *(undefined8 *)(*(long *)(this + 0x20) + lVar15) = 0xffffffffffffffff;
            lVar15 = lVar15 + 0x18;
          } while (lVar15 != ((long)iVar22 * 3 + 3) * 8);
        }
        iVar22 = *(int *)(this + 0x44);
        *(undefined4 *)(this + 0x30) = 0xffffffff;
        *(uint *)(this + 0x28) = *(uint *)(this + 0x28) & 0x80000000;
        *(undefined4 *)(this + 8) = 0;
        if (-1 < iVar22) {
          lVar15 = 0;
          do {
            *(undefined8 *)(*(long *)(this + 0x38) + lVar15) = 0xffffffffffffffff;
            lVar15 = lVar15 + 0x28;
          } while (lVar15 != ((long)iVar22 * 5 + 5) * 8);
        }
        goto LAB_0135dd46;
      }
      uVar21 = puVar11[1];
      uVar19 = *puVar11;
LAB_0135de3f:
      uVar9 = *(uint *)(this + 0x44);
      if (0 < (int)uVar9) {
        uVar8 = (int)(uVar19 >> 4) * -0x61c8864f;
        while( true ) {
          uVar8 = uVar8 & uVar9;
          puVar18 = (ulong *)(*(long *)(this + 0x38) + (ulong)uVar8 * 0x28);
          uVar4 = *puVar18;
          if (uVar4 == 0xffffffffffffffff) break;
          if ((uVar4 == uVar19) && (puVar18[1] == uVar21)) goto joined_r0x0135de8b;
          uVar8 = uVar8 + 1;
        }
      }
      uVar8 = uVar9 + 1;
joined_r0x0135de8b:
      local_88 = auVar25;
      if ((int)uVar9 < (int)uVar8) {
        if (0 < (int)*(uint *)(this + 0x2c)) {
          uVar9 = (int)(uVar19 >> 4) * -0x61c8864f;
          while( true ) {
            uVar9 = uVar9 & *(uint *)(this + 0x2c);
            puVar18 = (ulong *)(*(long *)(this + 0x20) + (ulong)uVar9 * 0x18);
            if (*puVar18 == 0xffffffffffffffff) break;
            if ((*puVar18 == uVar19) && (puVar18[1] == uVar21)) {
              iVar17 = (int)puVar18[2];
              if (iVar17 != -1) {
                if (cStack_5f == '\0') goto LAB_0135e020;
                goto LAB_0135dfd8;
              }
              break;
            }
            uVar9 = uVar9 + 1;
          }
        }
        if (cStack_5f != '\0') {
          uVar9 = *(uint *)(this + 8);
          if (uVar9 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
            uVar9 = *(uint *)(this + 8);
            auVar25 = local_88;
          }
          puVar18 = (ulong *)((long)(int)uVar9 * 0x10 + *(long *)this);
          *puVar18 = *puVar11;
          puVar18[1] = puVar11[1];
          *(int *)(this + 8) = *(int *)(this + 8) + 1;
        }
        goto LAB_0135e020;
      }
      lVar23 = *(long *)(this + 0x38) + (long)(int)uVar8 * 0x28;
      puVar12 = *(undefined8 **)(lVar23 + 0x10);
      puVar5 = *(undefined8 **)(lVar23 + 0x18);
      iVar17 = *(int *)(lVar23 + 0x20);
      uVar2 = *(undefined4 *)(lVar23 + 0x24);
      *local_68 = puVar12;
      if (local_60 != '\0') {
        local_68[1] = puVar5;
      }
      lVar23 = (long)(int)uVar8 * 0x28 + *(long *)(this + 0x38);
      *(undefined8 **)(lVar23 + 0x10) = puVar12;
      *(undefined8 **)(lVar23 + 0x18) = puVar5;
      *(uint *)(lVar23 + 0x20) = (uint)(cStack_5f != '\0') + iVar17;
      *(undefined4 *)(lVar23 + 0x24) = uVar2;
      goto LAB_0135dee3;
    }
LAB_0135def9:
    local_40 = 0;
    local_50 = 0;
    if (*(int *)(this + 0x7c) != 0) {
      (**(code **)(*local_d8[0] + 0xe8))();
    }
    if (local_d8[0] != (long *)0x0) {
      piVar1 = (int *)((long)local_d8[0] + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(local_d8[0] + 1) =
           *(uint *)(local_d8[0] + 1) - 1 & 0xffff | *(uint *)(local_d8[0] + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*local_d8[0] + 8))();
      }
    }
  } while( true );
  uVar8 = (uVar8 & uVar9) + 1;
  goto LAB_0135d915;
LAB_0135dcc0:
  iVar17 = iVar17 + 1;
  puVar18 = puVar18 + 2;
  if (iVar17 == *(int *)(this + 0x50)) goto LAB_0135de3f;
  goto LAB_0135dccf;
  while (iVar17 = *(int *)(lVar23 + 0x10), iVar17 != -1) {
LAB_0135dfd8:
    lVar23 = *(long *)(this + 0x10) + (long)iVar17 * 0x18;
    if (*(char *)(lVar23 + 9) != '\0') goto LAB_0135e020;
  }
  uVar9 = *(uint *)(this + 8);
  if (uVar9 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
    uVar9 = *(uint *)(this + 8);
    auVar25 = local_88;
  }
  puVar18 = (ulong *)((long)(int)uVar9 * 0x10 + *(long *)this);
  *puVar18 = *puVar11;
  puVar18[1] = puVar11[1];
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
LAB_0135e020:
  local_88 = auVar25;
  hkSerializeMultiMap<hkDataObject_Handle,Copier::PointerPatch,hkMap<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle>,hkContainerHeapAllocator>>
  ::insert(this + 0x10,*puVar11,puVar11[1],&local_68);
LAB_0135dee3:
  iVar22 = iVar22 + 1;
  lVar15 = lVar15 + 0x20;
  auVar25 = local_88;
  if (local_50 <= iVar22) goto LAB_0135def9;
  goto LAB_0135dc58;
}

