// hkGeometryProcessing::subdivideGeometry(hkGeometry&)  Linux 0x13b1590

/* hkGeometryProcessing::subdivideGeometry(hkGeometry&) */

void hkGeometryProcessing::subdivideGeometry(hkGeometry *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  long lVar20;
  int *piVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  long *plVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  long lVar31;
  int *piVar32;
  long local_a8;
  int local_78 [4];
  int local_68 [4];
  long local_58;
  uint local_50;
  int local_4c;
  int local_48;
  
  local_58 = 0;
  uVar15 = *(uint *)(param_1 + 0x28);
  local_4c = -0x80000000;
  local_50 = 0;
  local_48 = 0;
  if ((int)uVar15 < 1) {
    lVar16 = 0;
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,uVar15,0x10);
    lVar16 = (long)(int)local_50;
  }
  iVar29 = ((int)lVar16 - uVar15) + -1;
  if (-1 < iVar29) {
    piVar21 = (int *)((long)(int)uVar15 * 0x10 + local_58 + 0xc + (long)iVar29 * 0x10);
    do {
      piVar21[-1] = 0;
      if (-1 < *piVar21) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar21 + -3),*piVar21 * 0xc);
      }
      iVar29 = iVar29 + -1;
      piVar21[-3] = 0;
      piVar21[-2] = 0;
      *piVar21 = -0x80000000;
      piVar21 = piVar21 + -4;
    } while (iVar29 != -1);
    lVar16 = (long)(int)local_50;
  }
  iVar29 = uVar15 - (int)lVar16;
  puVar17 = (undefined8 *)(lVar16 * 0x10 + local_58);
  if (0 < iVar29) {
    puVar2 = puVar17 + (ulong)(iVar29 - 1) * 2 + 2;
    do {
      *puVar17 = 0;
      *(undefined4 *)(puVar17 + 1) = 0;
      *(undefined4 *)((long)puVar17 + 0xc) = 0x80000000;
      puVar17 = puVar17 + 2;
    } while (puVar17 != puVar2);
  }
  if (0 < (int)uVar15) {
    puVar18 = (undefined4 *)(local_58 + 8);
    do {
      *puVar18 = 0;
      puVar18 = puVar18 + 4;
    } while (puVar18 != (undefined4 *)(local_58 + 0x18 + (ulong)(uVar15 - 1) * 0x10));
  }
  iVar29 = *(int *)(param_1 + 0x28);
  local_50 = uVar15;
  if (iVar29 < 1) {
LAB_013b19f9:
    iVar29 = local_50 - 1;
    if (-1 < iVar29) {
      piVar21 = (int *)(local_58 + 0xc + (long)iVar29 * 0x10);
      do {
        piVar21[-1] = 0;
        if (-1 < *piVar21) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar21 + -3),*piVar21 * 0xc
                    );
        }
        iVar29 = iVar29 + -1;
        piVar21[-3] = 0;
        piVar21[-2] = 0;
        *piVar21 = -0x80000000;
        piVar21 = piVar21 + -4;
      } while (iVar29 != -1);
    }
    local_50 = 0;
    if (-1 < local_4c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
    }
    return;
  }
  local_a8 = 0;
  uVar15 = iVar29 - 1;
  do {
    iVar22 = iVar29 + 3;
    if ((int)(*(uint *)(param_1 + 0x2c) & 0x3fffffff) < iVar22) {
      iVar3 = (*(uint *)(param_1 + 0x2c) & 0x3fffffff) * 2;
      if (iVar22 < iVar3) {
        iVar22 = iVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x20,iVar22,0x10)
      ;
      iVar22 = *(int *)(param_1 + 0x28) + 3;
    }
    *(int *)(param_1 + 0x28) = iVar22;
    local_68[0] = -1;
    lVar31 = 0;
    local_68[1] = -1;
    local_68[2] = -1;
    piVar32 = (int *)((long)iVar29 * 0x10 + *(long *)(param_1 + 0x20));
    piVar21 = (int *)(*(long *)(param_1 + 0x20) + local_a8);
    iVar29 = *piVar21;
    iVar22 = piVar21[2];
    local_78[0] = iVar29;
    iVar3 = piVar21[1];
    local_78[2] = iVar22;
    local_78[1] = iVar3;
    lVar16 = 2;
    iVar24 = iVar22;
    do {
      iVar4 = local_78[lVar31];
      iVar28 = (int)lVar31;
      iVar25 = iVar24;
      iVar30 = iVar4;
      if ((iVar4 <= iVar24) && (iVar25 = iVar4, iVar4 < iVar24)) {
        iVar30 = iVar24;
      }
      uVar26 = (iVar30 * 0x1b96a1 ^ iVar25 * 0x6753d) & 0x7fffffff;
      puVar17 = (undefined8 *)((long)(int)(uVar26 % local_50) * 0x10 + local_58);
      iVar24 = *(int *)(puVar17 + 1);
      if (0 < iVar24) {
        piVar19 = (int *)*puVar17;
        iVar23 = 0;
        do {
          if ((iVar25 == *piVar19) && (iVar30 == piVar19[1])) {
            if (piVar19 != (int *)0x0) goto LAB_013b186d;
            break;
          }
          iVar23 = iVar23 + 1;
          piVar19 = piVar19 + 3;
        } while (iVar23 != iVar24);
      }
      lVar20 = *(long *)(param_1 + 0x10);
      pfVar1 = (float *)(lVar20 + (long)iVar25 * 0x10);
      fVar7 = *pfVar1;
      fVar8 = pfVar1[1];
      fVar9 = pfVar1[2];
      fVar10 = pfVar1[3];
      pfVar1 = (float *)(lVar20 + (long)iVar30 * 0x10);
      fVar11 = *pfVar1;
      fVar12 = pfVar1[1];
      fVar13 = pfVar1[2];
      fVar14 = pfVar1[3];
      uVar5 = *(uint *)(param_1 + 0x18);
      uVar6 = uVar5;
      if (uVar5 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x10,0x10);
        lVar16 = (long)(int)lVar16;
        lVar20 = *(long *)(param_1 + 0x10);
        uVar6 = *(uint *)(param_1 + 0x18);
      }
      pfVar1 = (float *)(lVar20 + (long)(int)uVar6 * 0x10);
      *pfVar1 = (fVar11 - fVar7) * (float)0x3f000000 + fVar7;
      pfVar1[1] = (fVar12 - fVar8) * (float)0x3f000000 + fVar8;
      pfVar1[2] = (fVar13 - fVar9) * (float)0x3f000000 + fVar9;
      pfVar1[3] = (fVar14 - fVar10) * (float)0x3f000000 + fVar10;
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
      local_48 = local_48 + 1;
      plVar27 = (long *)((long)(int)(uVar26 % local_50) * 0x10 + local_58);
      uVar26 = *(uint *)(plVar27 + 1);
      if (uVar26 == (*(uint *)((long)plVar27 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar27,0xc);
        uVar26 = *(uint *)(plVar27 + 1);
        lVar16 = (long)(int)lVar16;
      }
      puVar18 = (undefined4 *)(*plVar27 + (long)(int)uVar26 * 0xc);
      *puVar18 = 0xffffffff;
      puVar18[1] = 0xffffffff;
      puVar18[2] = 0xffffffff;
      lVar20 = plVar27[1];
      *(int *)(plVar27 + 1) = (int)lVar20 + 1;
      piVar19 = (int *)(*plVar27 + (long)(int)lVar20 * 0xc);
      *piVar19 = iVar25;
      piVar19[1] = iVar30;
      piVar19[2] = uVar5;
      piVar19 = (int *)(*plVar27 + (long)((int)plVar27[1] + -1) * 0xc);
LAB_013b186d:
      lVar31 = lVar31 + 1;
      local_68[lVar16] = piVar19[2];
      lVar16 = (long)iVar28;
      iVar24 = iVar4;
    } while (lVar31 != 3);
    iVar24 = piVar21[3];
    local_a8 = local_a8 + 0x10;
    *piVar32 = iVar29;
    piVar32[3] = iVar24;
    piVar32[1] = local_68[0];
    piVar32[2] = local_68[2];
    iVar29 = piVar21[3];
    piVar32[4] = iVar3;
    piVar32[5] = local_68[1];
    piVar32[6] = local_68[0];
    piVar32[7] = iVar29;
    iVar29 = piVar21[3];
    piVar32[8] = iVar22;
    piVar32[9] = local_68[2];
    piVar32[10] = local_68[1];
    piVar32[0xb] = iVar29;
    *piVar21 = local_68[0];
    piVar21[1] = local_68[1];
    piVar21[2] = local_68[2];
    if (local_a8 == ((ulong)uVar15 + 1) * 0x10) goto LAB_013b19f9;
    iVar29 = *(int *)(param_1 + 0x28);
  } while( true );
}

