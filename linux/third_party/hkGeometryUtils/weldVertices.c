// hkGeometryUtils::_weldVertices(hkGeometry&, float, hkBool, hkArray<int, hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkArray<hkVector4f, hkContainerHeapAllocator>&, hkArrayBase<hk1AxisSweep::AabbInt>&, hkArrayBase<hkRadixSort::SortData32>&, hkArrayBase<hk1AxisSweep::AabbInt>&)  Linux 0x13a4430

/* hkGeometryUtils::_weldVertices(hkGeometry&, float, hkBool, hkArray<int,
   hkContainerHeapAllocator>&, hkArray<int, hkContainerHeapAllocator>&, hkArray<hkVector4f,
   hkContainerHeapAllocator>&, hkArrayBase<hk1AxisSweep::AabbInt>&,
   hkArrayBase<hkRadixSort::SortData32>&, hkArrayBase<hk1AxisSweep::AabbInt>&) */

void hkGeometryUtils::_weldVertices
               (float param_2,long param_1,char param_3,long *param_4,long *param_5,long *param_6,
               long *param_7,hkArrayBase *param_8,hkArrayBase *param_9)

{
  long *plVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined8 *puVar14;
  uint *puVar15;
  undefined4 *puVar16;
  long lVar17;
  int *piVar18;
  float *pfVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  uint uVar23;
  float *pfVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  uint uVar29;
  undefined4 uVar30;
  int iVar31;
  undefined8 *puVar32;
  float local_b8;
  int local_6c;
  long local_68;
  uint local_60;
  uint local_5c;
  undefined8 local_58;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  iVar3 = *(int *)(param_1 + 0x28);
  iVar31 = *(int *)(param_1 + 0x18);
  uVar11 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  if ((int)uVar11 < iVar31) {
    iVar13 = iVar31;
    if (iVar31 <= (int)(uVar11 * 2)) {
      iVar13 = uVar11 * 2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar13,4);
    uVar11 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  }
  *(int *)(param_4 + 1) = iVar31;
  plVar1 = (long *)(param_1 + 0x10);
  iVar31 = *(int *)(param_1 + 0x18);
  if ((int)uVar11 < iVar31) {
    iVar13 = iVar31;
    if (iVar31 <= (int)(uVar11 * 2)) {
      iVar13 = uVar11 * 2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar13,4);
    *(int *)(param_4 + 1) = iVar31;
    *(int *)(param_7 + 1) = iVar31 + 4;
LAB_013a4530:
    local_b8 = param_2 * (float)0x3f000000;
    lVar17 = 0;
    do {
      pfVar24 = (float *)(lVar17 * 0x10 + *plVar1);
      fStack_50 = pfVar24[2] - local_b8;
      fStack_4c = pfVar24[3] - local_b8;
      local_58 = CONCAT44(pfVar24[1] - local_b8,*pfVar24 - local_b8);
      local_48 = local_b8 + *pfVar24;
      fStack_44 = local_b8 + pfVar24[1];
      fStack_40 = local_b8 + pfVar24[2];
      fStack_3c = local_b8 + pfVar24[3];
      lVar28 = lVar17 + 1;
      hk1AxisSweep::AabbInt::set
                ((AabbInt *)(lVar17 * 0x20 + *param_7),(hkAabb *)&local_58,(int)lVar17);
      lVar17 = lVar28;
    } while ((int)lVar28 < iVar31);
  }
  else {
    *(int *)(param_4 + 1) = iVar31;
    *(int *)(param_7 + 1) = iVar31 + 4;
    if (0 < iVar31) goto LAB_013a4530;
  }
  local_58 = CONCAT44(local_58._4_4_,0xffffffff);
  uVar10 = CONCAT44(fStack_4c,fStack_50);
  puVar14 = (undefined8 *)((long)iVar31 * 0x20 + *param_7);
  *puVar14 = local_58;
  puVar14[1] = uVar10;
  puVar14[2] = 0;
  puVar14[3] = 0;
  puVar14[4] = local_58;
  puVar14[5] = uVar10;
  puVar14[6] = 0;
  puVar14[7] = 0;
  puVar14[8] = local_58;
  puVar14[9] = uVar10;
  puVar14[10] = 0;
  puVar14[0xb] = 0;
  puVar14[0xc] = local_58;
  puVar14[0xd] = uVar10;
  puVar14[0xe] = 0;
  puVar14[0xf] = 0;
  hk1AxisSweep::sortAabbs((AabbInt *)*param_7,iVar31,param_8,param_9);
  if (0 < iVar31) {
    lVar28 = 1;
    iVar13 = (int)param_6[1];
    lVar17 = *param_7;
    do {
      lVar27 = lVar28 * 0x20;
      iVar4 = *(int *)(lVar17 + -0x14 + lVar27);
      lVar25 = (long)iVar4;
      lVar26 = lVar27 + -0x20;
      iVar20 = (int)lVar28;
      if (iVar4 == -1) {
        if (iVar31 <= iVar20) goto LAB_013a467b;
      }
      else {
        pfVar24 = (float *)(lVar25 * 0x10 + *plVar1);
        *(int *)(*param_4 + lVar25 * 4) = iVar13;
        uVar11 = *(uint *)(param_6 + 1);
        if (uVar11 == (*(uint *)((long)param_6 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_6,0x10);
          uVar11 = *(uint *)(param_6 + 1);
        }
        fVar7 = pfVar24[1];
        fVar8 = pfVar24[2];
        fVar9 = pfVar24[3];
        pfVar19 = (float *)((long)(int)uVar11 * 0x10 + *param_6);
        *pfVar19 = *pfVar24;
        pfVar19[1] = fVar7;
        pfVar19[2] = fVar8;
        pfVar19[3] = fVar9;
        iVar13 = (int)param_6[1] + 1;
        *(int *)(param_6 + 1) = iVar13;
        if (iVar31 <= iVar20) goto LAB_013a467b;
        lVar17 = *param_7;
        if (*(uint *)(lVar17 + lVar27) <= *(uint *)(lVar17 + 0x10 + lVar26)) {
          do {
            iVar13 = *(int *)(lVar17 + 0xc + lVar27);
            if ((iVar13 != -1) &&
               (pfVar19 = (float *)((long)iVar13 * 0x10 + *plVar1),
               (pfVar24[2] - pfVar19[2]) * (pfVar24[2] - pfVar19[2]) +
               (pfVar24[1] - pfVar19[1]) * (pfVar24[1] - pfVar19[1]) +
               (*pfVar24 - *pfVar19) * (*pfVar24 - *pfVar19) <= param_2 * param_2)) {
              *(undefined4 *)(*param_4 + (long)iVar13 * 4) = *(undefined4 *)(*param_4 + lVar25 * 4);
              *(undefined4 *)(*param_7 + 0xc + lVar27) = 0xffffffff;
              lVar17 = *param_7;
            }
          } while ((lVar27 != ((ulong)(uint)((iVar31 + -1) - iVar20) + lVar28) * 0x20) &&
                  (lVar27 = lVar27 + 0x20,
                  *(uint *)(lVar17 + lVar27) <= *(uint *)(lVar17 + 0x10 + lVar26)));
          iVar13 = (int)param_6[1];
        }
      }
      lVar28 = lVar28 + 1;
    } while( true );
  }
  iVar13 = (int)param_6[1];
LAB_013a467b:
  if (param_3 == '\0') {
    uVar11 = *(uint *)(param_1 + 0x1c);
    if ((int)(uVar11 & 0x3fffffff) < iVar13) {
      if (-1 < (int)uVar11) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x10),uVar11 << 4);
        iVar13 = (int)param_6[1];
      }
      local_6c = iVar13 << 4;
      lVar17 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                         (&hkContainerHeapAllocator::s_alloc,&local_6c);
      *(long *)(param_1 + 0x10) = lVar17;
      iVar31 = local_6c;
      if (local_6c < 0) {
        iVar31 = local_6c + 0xf;
      }
      *(int *)(param_1 + 0x1c) = iVar31 >> 4;
      iVar13 = (int)param_6[1];
    }
    else {
      lVar17 = *(long *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x18) = iVar13;
    lVar28 = *param_6;
    if (0 < iVar13) {
      lVar26 = 0;
      do {
        uVar10 = ((undefined8 *)(lVar28 + lVar26))[1];
        *(undefined8 *)(lVar17 + lVar26) = *(undefined8 *)(lVar28 + lVar26);
        ((undefined8 *)(lVar17 + lVar26))[1] = uVar10;
        lVar26 = lVar26 + 0x10;
      } while (lVar26 != ((ulong)(iVar13 - 1) + 1) * 0x10);
    }
    goto LAB_013a495a;
  }
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  if (iVar13 < 1) {
    fStack_4c = -0.0;
    puVar22 = (undefined4 *)0x0;
    fStack_50 = 0.0;
    local_58 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,iVar13,0x10);
    iVar13 = (int)param_6[1];
    local_58 = 0;
    fStack_50 = 0.0;
    fStack_4c = -0.0;
    if (iVar13 < 1) {
      puVar22 = (undefined4 *)0x0;
      fStack_50 = 0.0;
    }
    else {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar13,4);
      puVar22 = (undefined4 *)(local_58 + (long)(int)fStack_50 * 4);
    }
  }
  uVar11 = iVar13 - (int)fStack_50;
  if (0 < (int)uVar11) {
    uVar21 = -(((uint)puVar22 & 0xf) >> 2) & 3;
    if (uVar11 < uVar21) {
      uVar21 = uVar11;
    }
    if (uVar11 < 7) {
      uVar21 = uVar11;
    }
    uVar12 = 0;
    puVar16 = puVar22;
    if (uVar21 != 0) {
      do {
        uVar12 = uVar12 + 1;
        *puVar16 = 0xffffffff;
        puVar16 = puVar16 + 1;
      } while (uVar12 < uVar21);
      if (uVar11 == uVar21) goto LAB_013a4771;
    }
    uVar29 = uVar11 - uVar21 >> 2;
    if (uVar29 != 0) {
      puVar16 = puVar22 + uVar21;
      uVar23 = 0;
      do {
        uVar23 = uVar23 + 1;
        *puVar16 = 0xffffffff;
        puVar16[1] = 0xffffffff;
        puVar16[2] = 0xffffffff;
        puVar16[3] = 0xffffffff;
        puVar16 = puVar16 + 4;
      } while (uVar23 < uVar29);
      uVar12 = uVar12 + uVar29 * 4;
      if (uVar29 * 4 == uVar11 - uVar21) goto LAB_013a4771;
    }
    puVar22 = puVar22 + (int)uVar12;
    do {
      uVar12 = uVar12 + 1;
      *puVar22 = 0xffffffff;
      puVar22 = puVar22 + 1;
    } while ((int)uVar12 < (int)uVar11);
  }
LAB_013a4771:
  lVar17 = 0;
  fStack_50 = (float)iVar13;
  if (0 < (int)param_4[1]) {
    do {
      while( true ) {
        uVar21 = local_60;
        puVar15 = (uint *)(*param_4 + lVar17 * 4);
        lVar28 = (long)(int)*puVar15;
        puVar2 = (uint *)(local_58 + lVar28 * 4);
        uVar11 = *puVar2;
        iVar31 = (int)lVar17;
        if (uVar11 != 0xffffffff) break;
        *puVar2 = local_60;
        puVar22 = (undefined4 *)(lVar28 * 0x10 + *param_6);
        if (local_60 == (local_5c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_68,0x10);
        }
        uVar30 = puVar22[1];
        uVar5 = puVar22[2];
        uVar6 = puVar22[3];
        puVar16 = (undefined4 *)((long)(int)local_60 * 0x10 + local_68);
        *puVar16 = *puVar22;
        puVar16[1] = uVar30;
        puVar16[2] = uVar5;
        puVar16[3] = uVar6;
        local_60 = local_60 + 1;
        *(uint *)(*param_4 + lVar17 * 4) = uVar21;
        lVar17 = lVar17 + 1;
        if ((int)param_4[1] <= iVar31 + 1) goto LAB_013a4831;
      }
      *puVar15 = uVar11;
      lVar17 = lVar17 + 1;
    } while (iVar31 + 1 < (int)param_4[1]);
  }
LAB_013a4831:
  uVar11 = *(uint *)(param_1 + 0x1c);
  if ((int)(uVar11 & 0x3fffffff) < (int)local_60) {
    if (-1 < (int)uVar11) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 0x10),uVar11 << 4);
    }
    local_6c = local_60 << 4;
    lVar17 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,&local_6c);
    *(long *)(param_1 + 0x10) = lVar17;
    iVar31 = local_6c;
    if (local_6c < 0) {
      iVar31 = local_6c + 0xf;
    }
    *(int *)(param_1 + 0x1c) = iVar31 >> 4;
  }
  else {
    lVar17 = *(long *)(param_1 + 0x10);
  }
  *(uint *)(param_1 + 0x18) = local_60;
  if (0 < (int)local_60) {
    lVar28 = 0;
    do {
      puVar22 = (undefined4 *)(local_68 + lVar28);
      uVar30 = puVar22[1];
      uVar5 = puVar22[2];
      uVar6 = puVar22[3];
      puVar16 = (undefined4 *)(lVar17 + lVar28);
      *puVar16 = *puVar22;
      puVar16[1] = uVar30;
      puVar16[2] = uVar5;
      puVar16[3] = uVar6;
      lVar28 = lVar28 + 0x10;
    } while (lVar28 != ((ulong)(local_60 - 1) + 1) * 0x10);
  }
  fStack_50 = 0.0;
  if (-1 < (int)fStack_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,(int)fStack_4c * 4);
  }
  local_58 = 0;
  fStack_4c = -0.0;
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_68,local_5c << 4);
  }
LAB_013a495a:
  if (iVar3 < 1) {
    iVar31 = 0;
    *(int *)(param_5 + 1) = iVar3;
  }
  else {
    lVar17 = 0;
    do {
      piVar18 = (int *)(*(long *)(param_1 + 0x20) + lVar17);
      lVar17 = lVar17 + 0x10;
      *piVar18 = *(int *)(*param_4 + (long)*piVar18 * 4);
      piVar18[1] = *(int *)(*param_4 + (long)piVar18[1] * 4);
      piVar18[2] = *(int *)(*param_4 + (long)piVar18[2] * 4);
    } while (lVar17 != ((ulong)(iVar3 - 1U) + 1) * 0x10);
    uVar11 = *(uint *)((long)param_5 + 0xc) & 0x3fffffff;
    if ((int)uVar11 < iVar3) {
      iVar31 = uVar11 * 2;
      iVar13 = iVar3;
      if (iVar3 <= iVar31) {
        iVar13 = iVar31;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar13,4);
    }
    *(int *)(param_5 + 1) = iVar3;
    lVar17 = 0;
    puVar14 = *(undefined8 **)(param_1 + 0x20);
    puVar32 = puVar14;
    while( true ) {
      piVar18 = (int *)((long)puVar14 + lVar17 * 4);
      uVar30 = 0xffffffff;
      if (((*piVar18 != piVar18[1]) && (*piVar18 != piVar18[2])) && (piVar18[1] != piVar18[2])) {
        uVar30 = (undefined4)((ulong)((long)puVar32 - (long)puVar14) >> 4);
        *puVar32 = *(undefined8 *)piVar18;
        puVar32[1] = *(undefined8 *)(piVar18 + 2);
        puVar32 = puVar32 + 2;
      }
      *(undefined4 *)(*param_5 + lVar17) = uVar30;
      lVar17 = lVar17 + 4;
      if (lVar17 == (ulong)(iVar3 - 1U) * 4 + 4) break;
      puVar14 = *(undefined8 **)(param_1 + 0x20);
    }
    uVar11 = *(uint *)(param_1 + 0x2c) & 0x3fffffff;
    iVar31 = (int)((long)puVar32 - *(long *)(param_1 + 0x20) >> 4);
    if ((int)uVar11 < iVar31) {
      iVar3 = uVar11 * 2;
      iVar13 = iVar31;
      if (iVar31 <= iVar3) {
        iVar13 = iVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(param_1 + 0x20),
                 iVar13,0x10);
    }
  }
  *(int *)(param_1 + 0x28) = iVar31;
  return;
}

