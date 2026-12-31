// hkLs_toiActivateEntitiesAndCheckConstraints(hkpProcessCollisionInput&, hkpConstraintInstance::ConstraintPriority, float, hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Linux 0x124f850

/* hkLs_toiActivateEntitiesAndCheckConstraints(hkpProcessCollisionInput&,
   hkpConstraintInstance::ConstraintPriority, float, hkArray<hkpEntity*, hkContainerHeapAllocator>
   const&, hkFixedArray<unsigned char>&, hkArray<hkpEntity*, hkContainerHeapAllocator>&,
   hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&) */

void hkLs_toiActivateEntitiesAndCheckConstraints
               (float param_1_00,long param_1,int param_3,long *param_4,long *param_5,long *param_6,
               long *param_7)

{
  hkpConstraintInstance **pphVar1;
  hkpEntity **pphVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  hkLifoAllocator *phVar6;
  hkpConstraintInstance *phVar7;
  hkpConstraintInstance *phVar8;
  hkpEntity *phVar9;
  hkpEntity **pphVar10;
  undefined4 uVar11;
  void *extraout_RAX;
  char *pcVar12;
  long lVar13;
  ushort uVar14;
  hkpConstraintInstance **pphVar15;
  hkpEntity *phVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  hkpConstraintInstance **pphVar21;
  uint uVar22;
  int iVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  hkpEntity **pphVar27;
  int iVar28;
  hkpEntity **pphVar29;
  long *plVar30;
  ulong uVar31;
  undefined8 *in_FS_OFFSET;
  float fVar32;
  float fVar33;
  long local_78;
  void *local_58;
  undefined4 local_50;
  int local_4c;
  void *local_48;
  int local_40;
  
  local_58 = (void *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_40 = 1000;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_48 = *(void **)(phVar6 + 0x18);
  if ((*(int *)(phVar6 + 0x10) < 0x1f80) || (*(ulong *)(phVar6 + 0x20) < (long)local_48 + 0x1f80U))
  {
    hkLifoAllocator::allocateFromNewSlab(phVar6,0x1f80);
    local_48 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar6 + 0x18) = (long)local_48 + 0x1f80U;
  }
  local_4c = -0x7ffffc18;
  local_58 = local_48;
  if (0 < (int)param_4[1]) {
    lVar24 = 0;
    iVar19 = 0;
    do {
      lVar13 = *(long *)(*param_4 + lVar24);
      pcVar12 = (char *)((ulong)*(ushort *)(lVar13 + 0xf4) + *param_5);
      if (*pcVar12 == '\0') {
        *pcVar12 = '\x01';
        hkSweptTransformUtil::lerp2
                  ((hkSweptTransformf *)(lVar13 + 0x1b0),param_1_00,(hkTransformf *)(lVar13 + 0x170)
                  );
        pcVar12 = (char *)((ulong)*(ushort *)(lVar13 + 0xf4) + *param_5);
      }
      *pcVar12 = '\b';
      iVar19 = iVar19 + 1;
      lVar24 = lVar24 + 8;
      hkLs_collectAgentEntriesToProcess(param_1_00,lVar13,param_3,param_5,&local_58);
    } while (iVar19 < (int)param_4[1]);
  }
  fVar3 = *(float *)(param_1 + 0x60);
  uVar11 = *(undefined4 *)(param_1 + 100);
  *(float *)(param_1 + 100) = param_1_00;
  fVar33 = param_1_00 - fVar3;
  fVar32 = 0.0;
  uVar4 = *(undefined4 *)(param_1 + 0x68);
  uVar5 = *(undefined4 *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x68) = fVar33;
  if (0.0 < fVar33) {
    fVar32 = 1.0 / fVar33;
  }
  *(float *)(param_1 + 0x6c) = fVar32;
  hkpContinuousSimulation::processAgentNnEntries
            (*(hkpContinuousSimulation **)(*(long *)(*(long *)*param_4 + 0x10) + 0x10),local_58,
             local_50,param_1,*(undefined8 *)(*(long *)*param_4 + 0x128),2);
  *(undefined4 *)(param_1 + 0x6c) = uVar5;
  *(undefined4 *)(param_1 + 0x68) = uVar4;
  *(float *)(param_1 + 0x60) = fVar3;
  *(undefined4 *)(param_1 + 100) = uVar11;
  uVar11 = 0;
  if (local_58 != local_48) {
    uVar11 = local_50;
  }
  uVar22 = local_40 * 8 + 0x7fU & 0xffffff80;
  phVar6 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar6 + 0x10) < (int)uVar22) ||
      (*(long *)(phVar6 + 0x18) != (long)(int)uVar22 + (long)local_48)) ||
     (local_48 == *(void **)(phVar6 + 0x28))) {
    local_50 = uVar11;
    hkLifoAllocator::slowBlockFree(phVar6,local_48,uVar22);
  }
  else {
    *(void **)(phVar6 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c * 8);
  }
  local_78 = 0;
  if ((int)param_4[1] < 1) {
    return;
  }
LAB_0124fab0:
  uVar31 = *(ulong *)(*param_4 + local_78 * 8);
  *(undefined1 *)(*param_5 + (ulong)*(ushort *)(uVar31 + 0xf4)) = 0x10;
  uVar14 = *(ushort *)(uVar31 + 0x100);
  uVar22 = *(uint *)(param_7 + 1);
  if (uVar14 != 0) {
    iVar19 = 0;
    lVar24 = 0;
    do {
      while( true ) {
        plVar30 = (long *)(*(long *)(uVar31 + 0xf8) + lVar24);
        lVar13 = *plVar30;
        if (param_3 <= (int)(uint)*(byte *)(lVar13 + 0x38)) break;
LAB_0124fb53:
        iVar19 = iVar19 + 1;
        lVar24 = lVar24 + 0x50;
        if ((int)(uint)uVar14 <= iVar19) goto LAB_0124fbdc;
      }
      uVar20 = plVar30[1] ^ plVar30[2] ^ uVar31;
      if (*(char *)(uVar20 + 0x15c) != '\x05') {
        if (*(char *)(*param_5 + (ulong)*(ushort *)(uVar20 + 0xf4)) != '\x10') {
          if ((*(uint *)((long)param_7 + 0xc) & 0x3fffffff) == uVar22) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            lVar13 = *plVar30;
            uVar22 = *(uint *)(param_7 + 1);
          }
          *(long *)(*param_7 + (long)(int)uVar22 * 8) = lVar13;
          uVar22 = (int)param_7[1] + 1;
          *(uint *)(param_7 + 1) = uVar22;
          if (*(byte *)(*param_5 + (ulong)*(ushort *)(uVar20 + 0xf4)) < 2) {
            uVar22 = *(uint *)(param_6 + 1);
            if (uVar22 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,8);
              uVar22 = *(uint *)(param_6 + 1);
            }
            *(ulong *)(*param_6 + (long)(int)uVar22 * 8) = uVar20;
            *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            pcVar12 = (char *)((ulong)*(ushort *)(uVar20 + 0xf4) + *param_5);
            if (*pcVar12 == '\0') {
              *pcVar12 = '\x01';
              hkSweptTransformUtil::lerp2
                        ((hkSweptTransformf *)(uVar20 + 0x1b0),param_1_00,
                         (hkTransformf *)(uVar20 + 0x170));
              pcVar12 = (char *)((ulong)*(ushort *)(uVar20 + 0xf4) + *param_5);
            }
            *pcVar12 = '\x02';
            uVar22 = *(uint *)(param_7 + 1);
          }
          uVar14 = *(ushort *)(uVar31 + 0x100);
        }
        goto LAB_0124fb53;
      }
      if ((*(uint *)((long)param_7 + 0xc) & 0x3fffffff) == uVar22) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8)
        ;
        lVar13 = *plVar30;
        uVar22 = *(uint *)(param_7 + 1);
      }
      iVar19 = iVar19 + 1;
      lVar24 = lVar24 + 0x50;
      *(long *)(*param_7 + (long)(int)uVar22 * 8) = lVar13;
      uVar22 = (int)param_7[1] + 1;
      *(uint *)(param_7 + 1) = uVar22;
      uVar14 = *(ushort *)(uVar31 + 0x100);
    } while (iVar19 < (int)(uint)uVar14);
  }
LAB_0124fbdc:
  iVar19 = *(int *)(uVar31 + 0x110);
  iVar26 = (int)param_6[1];
  if (0 < iVar19) {
    lVar24 = 0;
    uVar17 = uVar22;
    do {
      while( true ) {
        plVar30 = *(long **)(*(long *)(*(long *)(uVar31 + 0x108) + lVar24 * 8) + 0x60);
        lVar13 = *plVar30;
        iVar25 = (int)lVar24;
        if (param_3 <= (int)(uint)*(byte *)(lVar13 + 0x38)) break;
LAB_0124fc6a:
        lVar24 = lVar24 + 1;
        if (iVar19 <= iVar25 + 1) goto LAB_0124fce3;
      }
      uVar20 = plVar30[2] ^ plVar30[1] ^ uVar31;
      if (*(char *)(uVar20 + 0x15c) != '\x05') {
        if (*(char *)(*param_5 + (ulong)*(ushort *)(uVar20 + 0xf4)) != '\x10') {
          if ((*(uint *)((long)param_7 + 0xc) & 0x3fffffff) == uVar17) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            lVar13 = *plVar30;
            uVar17 = *(uint *)(param_7 + 1);
          }
          *(long *)(*param_7 + (long)(int)uVar17 * 8) = lVar13;
          uVar17 = (int)param_7[1] + 1;
          *(uint *)(param_7 + 1) = uVar17;
          if (*(byte *)(*param_5 + (ulong)*(ushort *)(uVar20 + 0xf4)) < 2) {
            uVar17 = *(uint *)(param_6 + 1);
            if (uVar17 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,8);
              uVar17 = *(uint *)(param_6 + 1);
            }
            *(ulong *)(*param_6 + (long)(int)uVar17 * 8) = uVar20;
            *(int *)(param_6 + 1) = (int)param_6[1] + 1;
            pcVar12 = (char *)((ulong)*(ushort *)(uVar20 + 0xf4) + *param_5);
            if (*pcVar12 == '\0') {
              *pcVar12 = '\x01';
              hkSweptTransformUtil::lerp2
                        ((hkSweptTransformf *)(uVar20 + 0x1b0),param_1_00,
                         (hkTransformf *)(uVar20 + 0x170));
              pcVar12 = (char *)((ulong)*(ushort *)(uVar20 + 0xf4) + *param_5);
            }
            *pcVar12 = '\x02';
            uVar17 = *(uint *)(param_7 + 1);
          }
          iVar19 = *(int *)(uVar31 + 0x110);
        }
        goto LAB_0124fc6a;
      }
      if ((*(uint *)((long)param_7 + 0xc) & 0x3fffffff) == uVar17) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8)
        ;
        lVar13 = *plVar30;
        uVar17 = *(uint *)(param_7 + 1);
      }
      *(long *)(*param_7 + (long)(int)uVar17 * 8) = lVar13;
      lVar24 = lVar24 + 1;
      uVar17 = (int)param_7[1] + 1;
      *(uint *)(param_7 + 1) = uVar17;
      iVar19 = *(int *)(uVar31 + 0x110);
    } while (iVar25 + 1 < iVar19);
LAB_0124fce3:
    if (1 < (int)(uVar17 - uVar22)) {
      pphVar1 = (hkpConstraintInstance **)(*param_7 + (long)(int)uVar22 * 8);
      iVar19 = (uVar17 - uVar22) + -1;
      iVar25 = 0;
      do {
        iVar28 = iVar25 + 1;
        phVar7 = pphVar1[iVar19 + iVar25 >> 1];
        uVar31 = *(ulong *)(phVar7 + 0x60);
        uVar22 = *(uint *)(*(long *)(uVar31 + 8 + (ulong)*(byte *)(uVar31 + 0x30) * 8) + 0x134);
        pphVar21 = pphVar1 + iVar25;
        iVar18 = iVar19;
LAB_0124fd68:
        while( true ) {
          iVar23 = iVar28 + -1;
          uVar20 = *(ulong *)(*pphVar21 + 0x60);
          uVar17 = *(uint *)(*(long *)(uVar20 + 8 + (ulong)*(byte *)(uVar20 + 0x30) * 8) + 0x134);
          if (uVar22 <= uVar17) break;
LAB_0124fe24:
          pphVar21 = pphVar21 + 1;
          iVar28 = iVar28 + 1;
        }
        if ((uVar17 == uVar22) && (uVar20 < uVar31)) {
          pphVar21 = pphVar21 + 1;
          iVar28 = iVar28 + 1;
          goto LAB_0124fd68;
        }
        pphVar15 = pphVar1 + iVar18;
        while( true ) {
          while( true ) {
            phVar8 = *pphVar15;
            uVar20 = *(ulong *)(phVar8 + 0x60);
            uVar17 = *(uint *)(*(long *)(uVar20 + 8 + (ulong)*(byte *)(uVar20 + 0x30) * 8) + 0x134);
            if (uVar17 <= uVar22) break;
            iVar18 = iVar18 + -1;
            pphVar15 = pphVar15 + -1;
          }
          if ((uVar17 != uVar22) || (uVar20 <= uVar31)) break;
          iVar18 = iVar18 + -1;
          pphVar15 = pphVar15 + -1;
        }
        if (iVar23 <= iVar18) {
          if (iVar23 != iVar18) {
            *pphVar15 = *pphVar21;
            *pphVar21 = phVar8;
          }
          iVar18 = iVar18 + -1;
          iVar23 = iVar28;
          if (iVar28 <= iVar18) {
            uVar31 = *(ulong *)(phVar7 + 0x60);
            uVar22 = *(uint *)(*(long *)(uVar31 + 8 + (ulong)*(byte *)(uVar31 + 0x30) * 8) + 0x134);
            goto LAB_0124fe24;
          }
        }
        if (iVar25 < iVar18) {
          hkAlgorithm::
          quickSortRecursive<hkpConstraintInstance*,hkBool(*)(hkpConstraintInstance_const*,hkpConstraintInstance_const*)>
                    (pphVar1,iVar25,iVar18,FUN_0124c1f0);
        }
        if (iVar19 <= iVar23) goto LAB_0124fe7e;
        iVar25 = iVar23;
      } while( true );
    }
    iVar19 = (int)param_6[1] - iVar26;
    goto LAB_0124fe94;
  }
  goto LAB_0124fdc7;
LAB_0124fe7e:
  iVar19 = (int)param_6[1] - iVar26;
LAB_0124fe94:
  if (1 < iVar19) {
    iVar19 = iVar19 + -1;
    pphVar2 = (hkpEntity **)(*param_6 + (long)iVar26 * 8);
    iVar26 = 0;
LAB_0124feb0:
    phVar9 = pphVar2[iVar19 + iVar26 >> 1];
    pphVar29 = pphVar2 + iVar26;
    uVar22 = *(uint *)(phVar9 + 0x134);
    iVar18 = iVar19;
    iVar25 = iVar26;
    do {
      iVar28 = iVar25 + 1;
      if (uVar22 <= *(uint *)(*pphVar29 + 0x134)) {
        pphVar27 = pphVar2 + iVar18;
        phVar16 = *pphVar27;
        if (uVar22 < *(uint *)(phVar16 + 0x134)) {
          pphVar10 = pphVar2 + (long)iVar18 + -1;
          do {
            pphVar27 = pphVar10;
            phVar16 = *pphVar27;
            iVar18 = iVar18 + -1;
            pphVar10 = pphVar27 + -1;
          } while (uVar22 < *(uint *)(phVar16 + 0x134));
        }
        if (iVar18 < iVar25) goto LAB_0124ff22;
        if (iVar18 != iVar25) {
          *pphVar27 = *pphVar29;
          *pphVar29 = phVar16;
        }
        iVar18 = iVar18 + -1;
        iVar25 = iVar28;
        if (iVar18 < iVar28) goto LAB_0124ff22;
        uVar22 = *(uint *)(phVar9 + 0x134);
      }
      pphVar29 = pphVar29 + 1;
      iVar25 = iVar28;
    } while( true );
  }
LAB_0124fdc7:
  iVar19 = (int)local_78 + 1;
  local_78 = local_78 + 1;
  if ((int)param_4[1] <= iVar19) {
    return;
  }
  goto LAB_0124fab0;
LAB_0124ff22:
  if (iVar26 < iVar18) {
    hkAlgorithm::quickSortRecursive<hkpEntity*,hkBool(*)(hkpEntity_const*,hkpEntity_const*)>
              (pphVar2,iVar26,iVar18,FUN_0124c1e0);
  }
  iVar26 = iVar25;
  if (iVar19 <= iVar25) goto LAB_0124fdc7;
  goto LAB_0124feb0;
}

