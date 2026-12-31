// hkpWorldOperationUtil::splitSimulationIsland(hkpSimulationIsland*, hkpWorld*, hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&, hkArray<hkpEntity*, hkContainerHeapAllocator>*)  Linux 0x127a7f0

/* hkpWorldOperationUtil::splitSimulationIsland(hkpSimulationIsland*, hkpWorld*,
   hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&, hkArray<hkpEntity*,
   hkContainerHeapAllocator>*) */

void hkpWorldOperationUtil::splitSimulationIsland
               (hkpSimulationIsland *param_1,hkpWorld *param_2,hkArray *param_3,hkArray *param_4)

{
  long *plVar1;
  hkpSimulationIsland hVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  ushort *puVar9;
  char cVar10;
  int iVar11;
  void *extraout_RAX;
  char *extraout_RAX_00;
  hkpSimulationIsland *extraout_RAX_01;
  int *extraout_RAX_02;
  hkpSimulationIsland *extraout_RAX_03;
  ulong uVar12;
  long *extraout_RAX_04;
  hkpSimulationIsland *phVar13;
  hkpSimulationIsland *phVar14;
  int *extraout_RAX_05;
  hkpSimulationIsland *extraout_RAX_06;
  int *piVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  long lVar20;
  int iVar21;
  long lVar22;
  long *plVar23;
  ulong uVar24;
  int iVar25;
  ulong uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  int iVar31;
  uint uVar32;
  hkLifoAllocator *phVar33;
  uint uVar34;
  int iVar35;
  int *piVar36;
  int iVar37;
  undefined8 *in_FS_OFFSET;
  long local_200;
  long local_1f8;
  char *local_1f0;
  long *local_1e0;
  long local_1c8;
  long local_1b8;
  void *local_198;
  int local_190;
  hkpSimulationIsland *local_188 [2];
  long *local_178 [4];
  int *local_158;
  int local_150;
  int local_14c;
  int local_148 [32];
  undefined8 local_c8;
  undefined8 local_c0;
  int local_b8;
  int iStack_b4;
  undefined8 local_b0 [16];
  
  iVar11 = *(int *)(param_1 + 0x68);
  uVar27 = iVar11 * 4 + 0x7fU & 0xffffff80;
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_198 = *(void **)(phVar33 + 0x18);
  if ((*(int *)(phVar33 + 0x10) < (int)uVar27) ||
     (*(ulong *)(phVar33 + 0x20) < (ulong)((long)(int)uVar27 + (long)local_198))) {
    hkLifoAllocator::allocateFromNewSlab(phVar33,uVar27);
    local_198 = extraout_RAX;
  }
  else {
    *(long *)(phVar33 + 0x18) = (long)(int)uVar27 + (long)local_198;
  }
  local_190 = iVar11;
  hkUnionFind::hkUnionFind
            ((hkUnionFind *)local_178,(hkFixedArray *)&local_198,*(int *)(param_1 + 0x68));
  cVar10 = hkpSimulationIsland::isFullyConnected(param_1,(hkUnionFind *)local_178);
  if (cVar10 != '\0') {
    param_1[0x31] = (hkpSimulationIsland)((byte)param_1[0x31] & 0xf3);
    goto LAB_0127a887;
  }
  local_150 = 0;
  local_14c = -0x7fffffe0;
  local_158 = local_148;
  hkUnionFind::assignGroups((hkUnionFind *)local_178,(hkArray *)&local_158);
  uVar27 = local_150 + 0x80U & 0xffffff80;
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_1f0 = *(char **)(phVar33 + 0x18);
  if ((*(int *)(phVar33 + 0x10) < (int)uVar27) ||
     (*(char **)(phVar33 + 0x20) < local_1f0 + (int)uVar27)) {
    hkLifoAllocator::allocateFromNewSlab(phVar33,uVar27);
    local_1f0 = extraout_RAX_00;
  }
  else {
    *(char **)(phVar33 + 0x18) = local_1f0 + (int)uVar27;
  }
  iVar11 = local_150;
  if (((byte)param_1[0x31] & 4) == 0) {
    if (*(int *)(param_2 + 0x114) != 0) {
      uVar28 = local_150 * 4 + 0x7f;
      phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_1c8 = (long)(int)(uVar28 & 0xffffff80);
      uVar34 = uVar28 & 0xffffff80;
      uVar29 = uVar28 & 0xffffff80;
      piVar36 = *(int **)(phVar33 + 0x18);
      if ((*(int *)(phVar33 + 0x10) < (int)(uVar28 & 0xffffff80)) ||
         (local_c8 = (hkpSimulationIsland *)(local_1c8 + (long)piVar36),
         *(hkpSimulationIsland **)(phVar33 + 0x20) < local_c8)) {
        hkLifoAllocator::allocateFromNewSlab(phVar33,uVar29);
        phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_c8 = *(hkpSimulationIsland **)(phVar33 + 0x18);
        piVar36 = extraout_RAX_02;
        if ((int)uVar29 <= *(int *)(phVar33 + 0x10)) goto LAB_0127ab9a;
LAB_0127abac:
        hkLifoAllocator::allocateFromNewSlab(phVar33,uVar29);
        local_c8 = extraout_RAX_03;
      }
      else {
        *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8;
LAB_0127ab9a:
        if (*(hkpSimulationIsland **)(phVar33 + 0x20) < local_c8 + local_1c8) goto LAB_0127abac;
        *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8 + local_1c8;
      }
      local_c0 = (hkpSimulationIsland *)CONCAT44(local_c0._4_4_,iVar11);
      if (0 < iVar11) {
        lVar22 = 0;
        do {
          *(undefined4 *)(local_c8 + lVar22) = 0;
          *(undefined4 *)((long)piVar36 + lVar22) = 0;
          lVar22 = lVar22 + 4;
        } while (lVar22 != (ulong)(iVar11 - 1) * 4 + 4);
      }
      if (param_2[0x145] == (hkpWorld)0x0) {
        lVar22 = 0;
        iVar17 = 0;
        if (0 < *(int *)(param_1 + 0x68)) {
          do {
            lVar30 = *(long *)(*(long *)(param_1 + 0x60) + lVar22 * 2);
            iVar21 = *(int *)(*local_178[0] + lVar22);
            *(undefined4 *)(local_c8 + (long)iVar21 * 4) = 1;
            uVar3 = *(ushort *)(lVar30 + 0x100);
            uVar28 = (uint)uVar3;
            if (uVar3 == 0) {
              uVar28 = 1;
            }
            iVar17 = iVar17 + 1;
            lVar22 = lVar22 + 4;
            piVar36[iVar21] = piVar36[iVar21] + uVar28;
          } while (iVar17 < *(int *)(param_1 + 0x68));
        }
      }
      else if (0 < *(int *)(param_1 + 0x68)) {
        lVar22 = 0;
        iVar17 = 0;
        do {
          lVar30 = *(long *)(*(long *)(param_1 + 0x60) + lVar22 * 2);
          iVar21 = *(int *)(*local_178[0] + lVar22);
          uVar28 = (uint)*(ushort *)(lVar30 + 0x160);
          if ((uint)(byte)param_2[0x3ee] == (int)uVar28 >> 0xe) {
            uVar28 = (int)uVar28 >> 7;
          }
          uVar32 = (uint)*(ushort *)(lVar30 + 0x15e);
          if ((uint)(byte)param_2[0x3ed] == (int)uVar32 >> 0xe) {
            uVar32 = (int)uVar32 >> 7;
          }
          uVar18 = uVar28 & 0x7f;
          if ((uVar28 & 0x7f) <= (uVar32 & 0x7f)) {
            uVar18 = uVar32 & 0x7f;
          }
          if (uVar18 < 6) {
            lVar20 = (long)iVar21 * 4;
            *(undefined4 *)(local_c8 + (long)iVar21 * 4) = 1;
          }
          else {
            lVar20 = (long)iVar21 << 2;
          }
          uVar28 = (uint)*(ushort *)(lVar30 + 0x100);
          if (*(ushort *)(lVar30 + 0x100) == 0) {
            uVar28 = 1;
          }
          iVar17 = iVar17 + 1;
          lVar22 = lVar22 + 4;
          *(int *)((long)piVar36 + lVar20) = *(int *)((long)piVar36 + lVar20) + uVar28;
        } while (iVar17 < *(int *)(param_1 + 0x68));
      }
      if (0 < iVar11) {
        lVar22 = 0;
        do {
          if (*(int *)(local_c8 + lVar22) == 0) {
            *(undefined4 *)((long)piVar36 + lVar22) = 0xffffffff;
          }
          lVar22 = lVar22 + 4;
        } while (lVar22 != (ulong)(iVar11 - 1) * 4 + 4);
        piVar15 = piVar36 + 1;
        phVar13 = local_c8 + 4;
        iVar17 = *piVar36;
        iVar21 = 0;
        lVar22 = 1;
        uVar28 = iVar11 - 2;
        if (iVar17 == -2) goto LAB_0127bea9;
        while( true ) {
          iVar37 = iVar21 + 1;
          local_1f0[iVar21] = '\0';
          *(int *)(phVar13 + -4) = iVar21;
          if (iVar17 < 0) {
            iVar21 = iVar37;
            goto LAB_0127bea9;
          }
          if (iVar11 <= (int)lVar22) break;
          iVar25 = *(int *)(param_2 + 0x114);
          if (iVar17 + 10 < iVar25) {
            piVar16 = piVar15;
            phVar14 = phVar13;
            do {
              if (-1 < *piVar16) {
                iVar31 = *piVar16 + iVar17;
                if (iVar31 < iVar25) {
                  local_1f0[iVar21] = '\x01';
                  *(int *)phVar14 = iVar21;
                  *piVar16 = -2;
                  iVar17 = iVar31;
                }
              }
              if (piVar16 == piVar36 + (ulong)uVar28 + lVar22) break;
              iVar25 = *(int *)(param_2 + 0x114);
              piVar16 = piVar16 + 1;
              phVar14 = phVar14 + 4;
            } while (iVar17 + 10 < iVar25);
          }
          piVar16 = piVar15;
          iVar21 = iVar37;
          while( true ) {
            piVar15 = piVar16 + 1;
            phVar13 = phVar13 + 4;
            uVar28 = uVar28 - 1;
            iVar17 = *piVar16;
            lVar22 = lVar22 + 1;
            if (iVar17 != -2) break;
LAB_0127bea9:
            piVar16 = piVar15;
            if (iVar11 <= (int)lVar22) goto LAB_0127beaf;
          }
        }
        goto LAB_0127beb9;
      }
      goto LAB_0127c140;
    }
    hkString::memSet(local_1f0,0,local_150 + 1);
    goto LAB_0127ad1b;
  }
  phVar13 = param_1 + 0x60;
  if (param_2[0x145] == (hkpWorld)0x0) {
    uVar28 = local_150 * 4 + 0x7f;
    phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_1c8 = (long)(int)(uVar28 & 0xffffff80);
    uVar34 = uVar28 & 0xffffff80;
    uVar29 = uVar28 & 0xffffff80;
    piVar36 = *(int **)(phVar33 + 0x18);
    if ((*(int *)(phVar33 + 0x10) < (int)(uVar28 & 0xffffff80)) ||
       (local_c8 = (hkpSimulationIsland *)(local_1c8 + (long)piVar36),
       *(hkpSimulationIsland **)(phVar33 + 0x20) < local_c8)) {
      hkLifoAllocator::allocateFromNewSlab(phVar33,uVar29);
      phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_c8 = *(hkpSimulationIsland **)(phVar33 + 0x18);
      piVar36 = extraout_RAX_05;
      if ((int)uVar29 <= *(int *)(phVar33 + 0x10)) goto LAB_0127b7a9;
LAB_0127b7bb:
      hkLifoAllocator::allocateFromNewSlab(phVar33,uVar29);
      local_c8 = extraout_RAX_06;
    }
    else {
      *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8;
LAB_0127b7a9:
      if (*(hkpSimulationIsland **)(phVar33 + 0x20) < local_c8 + local_1c8) goto LAB_0127b7bb;
      *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8 + local_1c8;
    }
    local_c0 = (hkpSimulationIsland *)CONCAT44(local_c0._4_4_,iVar11);
    if (0 < iVar11) {
      lVar22 = 0;
      do {
        *(undefined4 *)(local_c8 + lVar22) = 0;
        *(undefined4 *)((long)piVar36 + lVar22) = 0;
        lVar22 = lVar22 + 4;
      } while (lVar22 != (ulong)(iVar11 - 1) * 4 + 4);
    }
    if (param_2[0x145] == (hkpWorld)0x0) {
      lVar22 = 0;
      iVar17 = 0;
      if (0 < *(int *)(param_1 + 0x68)) {
        do {
          lVar30 = *(long *)(*(long *)phVar13 + lVar22 * 2);
          iVar21 = *(int *)(*local_178[0] + lVar22);
          *(undefined4 *)(local_c8 + (long)iVar21 * 4) = 1;
          uVar3 = *(ushort *)(lVar30 + 0x100);
          uVar28 = (uint)uVar3;
          if (uVar3 == 0) {
            uVar28 = 1;
          }
          iVar17 = iVar17 + 1;
          lVar22 = lVar22 + 4;
          piVar36[iVar21] = piVar36[iVar21] + uVar28;
        } while (iVar17 < *(int *)(param_1 + 0x68));
      }
    }
    else if (0 < *(int *)(param_1 + 0x68)) {
      lVar22 = 0;
      iVar17 = 0;
      do {
        lVar30 = *(long *)(*(long *)phVar13 + lVar22 * 2);
        iVar21 = *(int *)(*local_178[0] + lVar22);
        uVar28 = (uint)*(ushort *)(lVar30 + 0x160);
        if ((uint)(byte)param_2[0x3ee] == (int)uVar28 >> 0xe) {
          uVar28 = (int)uVar28 >> 7;
        }
        uVar32 = (uint)*(ushort *)(lVar30 + 0x15e);
        if ((uint)(byte)param_2[0x3ed] == (int)uVar32 >> 0xe) {
          uVar32 = (int)uVar32 >> 7;
        }
        uVar18 = uVar28 & 0x7f;
        if ((uVar28 & 0x7f) <= (uVar32 & 0x7f)) {
          uVar18 = uVar32 & 0x7f;
        }
        if (uVar18 < 6) {
          lVar20 = (long)iVar21 * 4;
          *(undefined4 *)(local_c8 + (long)iVar21 * 4) = 1;
        }
        else {
          lVar20 = (long)iVar21 << 2;
        }
        uVar28 = (uint)*(ushort *)(lVar30 + 0x100);
        if (*(ushort *)(lVar30 + 0x100) == 0) {
          uVar28 = 1;
        }
        iVar17 = iVar17 + 1;
        lVar22 = lVar22 + 4;
        *(int *)((long)piVar36 + lVar20) = *(int *)((long)piVar36 + lVar20) + uVar28;
      } while (iVar17 < *(int *)(param_1 + 0x68));
    }
    if (0 < iVar11) {
      lVar22 = 0;
      do {
        if (*(int *)(local_c8 + lVar22) == 0) {
          *(undefined4 *)((long)piVar36 + lVar22) = 0xffffffff;
        }
        lVar22 = lVar22 + 4;
      } while (lVar22 != (ulong)(iVar11 - 1) * 4 + 4);
      piVar15 = piVar36 + 1;
      phVar13 = local_c8 + 4;
      iVar17 = *piVar36;
      iVar21 = 0;
      lVar22 = 1;
      uVar28 = iVar11 - 2;
      if (iVar17 == -2) goto LAB_0127bd09;
      while( true ) {
        iVar37 = iVar21 + 1;
        local_1f0[iVar21] = '\0';
        *(int *)(phVar13 + -4) = iVar21;
        iVar25 = (int)lVar22;
        piVar16 = piVar15;
        if (iVar17 < 0) goto joined_r0x0127bff7;
        if (iVar11 <= iVar25) break;
        iVar25 = *(int *)(param_2 + 0x114);
        if (iVar17 + 10 < iVar25) {
          phVar14 = phVar13;
          do {
            if (-1 < *piVar15) {
              iVar31 = *piVar15 + iVar17;
              if (iVar31 < iVar25) {
                local_1f0[iVar21] = '\x01';
                *(int *)phVar14 = iVar21;
                *piVar15 = -2;
                iVar17 = iVar31;
              }
            }
            if (piVar15 == piVar36 + (ulong)uVar28 + lVar22) break;
            iVar25 = *(int *)(param_2 + 0x114);
            piVar15 = piVar15 + 1;
            phVar14 = phVar14 + 4;
          } while (iVar17 + 10 < iVar25);
        }
        iVar21 = iVar37;
        while( true ) {
          piVar15 = piVar16 + 1;
          phVar13 = phVar13 + 4;
          uVar28 = uVar28 - 1;
          iVar17 = *piVar16;
          lVar22 = lVar22 + 1;
          if (iVar17 != -2) break;
LAB_0127bd09:
          iVar25 = (int)lVar22;
          iVar37 = iVar21;
          piVar16 = piVar15;
joined_r0x0127bff7:
          iVar21 = iVar37;
          if (iVar11 <= iVar25) goto LAB_0127beaf;
        }
      }
      goto LAB_0127beb9;
    }
LAB_0127c140:
    iVar37 = 0;
    goto LAB_0127beb9;
  }
  uVar28 = local_150 * 4 + 0x7fU & 0xffffff80;
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_c8 = *(hkpSimulationIsland **)(phVar33 + 0x18);
  if ((*(int *)(phVar33 + 0x10) < (int)uVar28) ||
     (*(hkpSimulationIsland **)(phVar33 + 0x20) < local_c8 + (int)uVar28)) {
    hkLifoAllocator::allocateFromNewSlab(phVar33,uVar28);
    local_c8 = extraout_RAX_01;
  }
  else {
    *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8 + (int)uVar28;
  }
  local_c0 = (hkpSimulationIsland *)CONCAT44(local_c0._4_4_,iVar11);
  if (0 < iVar11) {
    lVar22 = 0;
    do {
      *(undefined4 *)(local_c8 + lVar22) = 0;
      lVar22 = lVar22 + 4;
    } while (lVar22 != (ulong)(iVar11 - 1) * 4 + 4);
  }
  if (0 < *(int *)(param_1 + 0x68)) {
    lVar22 = 0;
    iVar17 = 0;
    do {
      lVar30 = *(long *)(*(long *)phVar13 + lVar22 * 2);
      uVar28 = (uint)*(ushort *)(lVar30 + 0x15e);
      uVar34 = (uint)*(ushort *)(lVar30 + 0x160);
      if ((uint)(byte)param_2[0x3ee] == (int)uVar34 >> 0xe) {
        uVar34 = (int)uVar34 >> 7;
      }
      if ((uint)(byte)param_2[0x3ed] == (int)uVar28 >> 0xe) {
        uVar28 = (int)uVar28 >> 7;
      }
      uVar29 = uVar34 & 0x7f;
      if ((uVar34 & 0x7f) <= (uVar28 & 0x7f)) {
        uVar29 = uVar28 & 0x7f;
      }
      if (uVar29 < 6) {
        *(undefined4 *)(local_c8 + (long)*(int *)(*local_178[0] + lVar22) * 4) = 1;
      }
      iVar17 = iVar17 + 1;
      lVar22 = lVar22 + 4;
    } while (iVar17 < *(int *)(param_1 + 0x68));
  }
  *local_1f0 = '\x01';
  if (iVar11 < 1) {
LAB_0127bf67:
    *local_1f0 = '\0';
    uVar28 = iVar11 * 4 + 0x7fU & 0xffffff80;
    phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar33 + 0x10) < (int)uVar28) ||
        (*(hkpSimulationIsland **)(phVar33 + 0x18) != local_c8 + (int)uVar28)) ||
       (local_c8 == *(hkpSimulationIsland **)(phVar33 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar33,local_c8,uVar28);
    }
    else {
      *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8;
    }
  }
  else {
    lVar22 = 0;
    iVar17 = 1;
    do {
      if (*(int *)(local_c8 + lVar22) == 0) {
        lVar30 = (long)iVar17;
        *(int *)(local_c8 + lVar22) = iVar17;
        iVar17 = iVar17 + 1;
        local_1f0[lVar30] = '\0';
      }
      else {
        *(undefined4 *)(local_c8 + lVar22) = 0;
      }
      lVar22 = lVar22 + 4;
    } while (lVar22 != (ulong)(iVar11 - 1) * 4 + 4);
    if (iVar11 < iVar17) goto LAB_0127bf67;
    hkUnionFind::reindex
              ((hkUnionFind *)local_178,(hkFixedArray *)&local_c8,iVar17,(hkArray *)&local_158);
    uVar28 = (int)local_c0 * 4 + 0x7fU & 0xffffff80;
    phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar33 + 0x10) < (int)uVar28) ||
        (*(hkpSimulationIsland **)(phVar33 + 0x18) != local_c8 + (int)uVar28)) ||
       (local_c8 == *(hkpSimulationIsland **)(phVar33 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar33,local_c8,uVar28);
    }
    else {
      *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8;
    }
  }
  if (local_150 != 1) goto LAB_0127ad1b;
LAB_0127b578:
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (*(int *)(phVar33 + 0x10) < (int)uVar27) goto LAB_0127b5a8;
LAB_0127b594:
  if ((*(char **)(phVar33 + 0x18) != local_1f0 + (int)uVar27) ||
     (local_1f0 == *(char **)(phVar33 + 0x28))) goto LAB_0127b5a8;
  *(char **)(phVar33 + 0x18) = local_1f0;
LAB_0127b5b6:
  local_150 = 0;
  if (-1 < local_14c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_158,local_14c * 4);
  }
  local_158 = (int *)0x0;
  local_14c = 0x80000000;
LAB_0127a887:
  uVar27 = local_190 * 4 + 0x7fU & 0xffffff80;
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar33 + 0x10) < (int)uVar27) ||
      (*(long *)(phVar33 + 0x18) != (long)(int)uVar27 + (long)local_198)) ||
     (local_198 == *(void **)(phVar33 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar33,local_198,uVar27);
  }
  else {
    *(void **)(phVar33 + 0x18) = local_198;
  }
  return;
LAB_0127beaf:
  iVar37 = iVar21;
LAB_0127beb9:
  hkUnionFind::reindex
            ((hkUnionFind *)local_178,(hkFixedArray *)&local_c8,iVar37,(hkArray *)&local_158);
  uVar28 = (int)local_c0 * 4 + 0x7fU & 0xffffff80;
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar11 = *(int *)(phVar33 + 0x10);
  if (((iVar11 < (int)uVar28) ||
      (*(hkpSimulationIsland **)(phVar33 + 0x18) != local_c8 + (int)uVar28)) ||
     (local_c8 == *(hkpSimulationIsland **)(phVar33 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar33,local_c8,uVar28);
    phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar11 = *(int *)(phVar33 + 0x10);
  }
  else {
    *(hkpSimulationIsland **)(phVar33 + 0x18) = local_c8;
  }
  if (((iVar11 < (int)uVar34) || (*(long *)(phVar33 + 0x18) != local_1c8 + (long)piVar36)) ||
     (piVar36 == *(int **)(phVar33 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar33,piVar36,uVar29);
  }
  else {
    *(int **)(phVar33 + 0x18) = piVar36;
  }
LAB_0127ad1b:
  iVar11 = hkUnionFind::moveBiggestGroupToIndexZero((hkUnionFind *)local_178,(hkArray *)&local_158);
  iVar21 = local_150;
  cVar10 = *local_1f0;
  *local_1f0 = local_1f0[iVar11];
  local_1f0[iVar11] = cVar10;
  iVar11 = *local_158;
  iVar17 = *(int *)(param_1 + 0x68);
  if (local_150 == 1) goto LAB_0127b578;
  uVar28 = local_150 * 8 + 0x7fU & 0xffffff80;
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_1e0 = *(long **)(phVar33 + 0x18);
  if ((*(int *)(phVar33 + 0x10) < (int)uVar28) ||
     (uVar12 = (long)local_1e0 + (long)(int)uVar28, *(ulong *)(phVar33 + 0x20) < uVar12)) {
    hkLifoAllocator::allocateFromNewSlab(phVar33,uVar28);
    local_1e0 = extraout_RAX_04;
  }
  else {
    *(ulong *)(phVar33 + 0x18) = uVar12;
  }
  param_1[0x31] = (hkpSimulationIsland)((byte)param_1[0x31] & 0xf3 | (*local_1f0 != '\0') << 2);
  *local_1e0 = (long)param_1;
  if (1 < iVar21) {
    lVar30 = 0;
    lVar22 = (ulong)(iVar21 - 2) + 1;
    do {
      while( true ) {
        phVar13 = (hkpSimulationIsland *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xb8);
        hkpSimulationIsland::hkpSimulationIsland(phVar13,param_2);
        hVar2 = phVar13[0x32];
        phVar13[0x32] = (hkpSimulationIsland)((byte)hVar2 & 0xf0 | 5);
        cVar10 = local_1f0[lVar30 + 1];
        phVar13[0x32] = (hkpSimulationIsland)((byte)hVar2 & 0xc0 | 0x15);
        phVar13[0x31] = (hkpSimulationIsland)((byte)phVar13[0x31] & 0xf3 | (cVar10 != '\0') << 2);
        *(short *)(phVar13 + 0x2c) = (short)*(undefined4 *)(param_3 + 8);
        uVar34 = *(uint *)(param_3 + 8);
        if (uVar34 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
          uVar34 = *(uint *)(param_3 + 8);
        }
        *(hkpSimulationIsland **)(*(long *)param_3 + (long)(int)uVar34 * 8) = phVar13;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
        local_1e0[lVar30 + 1] = (long)phVar13;
        lVar30 = lVar30 + 1;
        if (local_158[lVar30] <= (int)(*(uint *)(phVar13 + 0x6c) & 0x3fffffff)) break;
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13 + 0x60,
                   local_158[lVar30],8);
        if (lVar30 == lVar22) goto LAB_0127af12;
      }
    } while (lVar30 != lVar22);
  }
LAB_0127af12:
  lVar22 = *(long *)(param_1 + 0x60);
  iVar37 = *(int *)(param_1 + 0x68);
  if (param_4 == (hkArray *)0x0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)param_4;
    *(long *)param_4 = lVar22;
    uVar5 = *(undefined4 *)(param_1 + 0x68);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_4 + 8);
    *(undefined4 *)(param_4 + 8) = uVar5;
    uVar5 = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_4 + 0xc);
    *(undefined4 *)(param_4 + 0xc) = uVar5;
    *(undefined4 *)(param_1 + 0x68) = 0;
    if ((int)(*(uint *)(param_1 + 0x6c) & 0x3fffffff) < *local_158) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x60,*local_158,8
                );
    }
  }
  if (0 < iVar37) {
    lVar30 = 0;
    do {
      lVar20 = *(long *)(lVar22 + lVar30 * 2);
      phVar13 = (hkpSimulationIsland *)local_1e0[*(int *)((long)local_198 + lVar30)];
      *(hkpSimulationIsland **)(lVar20 + 0x128) = phVar13;
      *(short *)(lVar20 + 0xf4) = (short)*(undefined4 *)(phVar13 + 0x68);
      *(long *)(*(long *)(phVar13 + 0x60) + (long)*(int *)(phVar13 + 0x68) * 8) = lVar20;
      *(int *)(phVar13 + 0x68) = *(int *)(phVar13 + 0x68) + 1;
      if ((param_1 != phVar13) &&
         (plVar23 = *(long **)(lVar20 + 0xf8), *(short *)(lVar20 + 0x100) != 0)) {
        iVar25 = 0;
        do {
          iVar31 = (int)plVar23[5];
          uVar3 = *(ushort *)((long)plVar23 + 0x24);
          iVar19 = *(int *)((long)plVar23 + 0x2c);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          iVar35 = *(int *)(param_1 + 0xc);
          lVar6 = *plVar23;
          if (*(long *)(lVar6 + 0x60) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - iVar31;
            *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (uint)uVar3;
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar19;
            lVar6 = *(long *)(lVar6 + 0x60);
            *(short *)(lVar6 + 0x24) = *(short *)(lVar6 + 0x24) - uVar3;
            *(int *)(lVar6 + 0x2c) = *(int *)(lVar6 + 0x2c) - iVar19;
            *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) - iVar31;
          }
          *(int *)(phVar13 + 0x28) = *(int *)(phVar13 + 0x28) + 1;
          *(hkpSimulationIsland **)(*plVar23 + 0x10) = phVar13;
          lVar6 = *plVar23;
          if (*(long *)(lVar6 + 0x60) != 0) {
            if (iVar35 <= *(int *)(phVar13 + 0xc)) {
              iVar35 = *(int *)(phVar13 + 0xc);
            }
            if (iVar35 < iVar31) {
              iVar35 = iVar31;
            }
            *(int *)(phVar13 + 0x10) = *(int *)(phVar13 + 0x10) + iVar31;
            *(uint *)(phVar13 + 0x14) = *(int *)(phVar13 + 0x14) + (uint)uVar3;
            *(int *)(phVar13 + 0xc) = iVar35;
            *(int *)(phVar13 + 0x18) = *(int *)(phVar13 + 0x18) + iVar19;
            lVar7 = *(long *)(lVar6 + 0x60);
            *(short *)(lVar7 + 0x24) = *(short *)(lVar7 + 0x24) + uVar3;
            *(int *)(lVar7 + 0x2c) = iVar19 + *(int *)(lVar7 + 0x2c);
            *(int *)(lVar7 + 0x28) = iVar31 + *(int *)(lVar7 + 0x28);
            iVar31 = *(int *)(*(long *)(lVar6 + 0x60) + 0x28);
            iVar19 = *(int *)(phVar13 + 0xc);
            if (*(int *)(phVar13 + 0xc) <= iVar31) {
              iVar19 = iVar31;
            }
            *(int *)(phVar13 + 0xc) = iVar19;
          }
          iVar25 = iVar25 + 1;
          plVar23 = plVar23 + 10;
        } while (iVar25 < (int)(uint)*(ushort *)(lVar20 + 0x100));
      }
      lVar30 = lVar30 + 4;
    } while (lVar30 != (ulong)(iVar37 - 1) * 4 + 4);
  }
  iVar37 = *(int *)(param_1 + 0x50);
  plVar23 = *(long **)(param_1 + 0x48);
  lVar22 = *(long *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (0 < iVar37) {
    plVar1 = plVar23 + (ulong)(iVar37 - 1) + 1;
    do {
      plVar8 = (long *)*plVar23;
      if (plVar8 != (long *)0x0) {
        local_c0 = (hkpSimulationIsland *)0x8000001000000000;
        local_c8 = (hkpSimulationIsland *)&local_b8;
        (**(code **)(*plVar8 + 0x30))(plVar8,&local_c8);
        lVar30 = (long)local_c0;
        if ((int)local_c0 < 1) {
          lVar20 = 0;
        }
        else {
          lVar20 = *(long *)(*(long *)local_c8 + 0x128);
          if (lVar22 == *(long *)(*(long *)local_c8 + 0x128)) {
            phVar14 = local_c8 + 8;
            phVar13 = phVar14 + (ulong)((int)local_c0 - 1) * 8;
            do {
              if (phVar14 == phVar13) {
                lVar20 = lVar22;
                break;
              }
              lVar20 = *(long *)phVar14;
              phVar14 = phVar14 + 8;
              lVar20 = *(long *)(lVar20 + 0x128);
            } while (lVar22 == lVar20);
          }
        }
        uVar34 = local_c0._4_4_;
        local_c0 = (hkpSimulationIsland *)((ulong)local_c0._4_4_ << 0x20);
        if (-1 < lVar30) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_c8,uVar34 << 3);
        }
        plVar8[3] = lVar20;
        uVar34 = *(uint *)(lVar20 + 0x50);
        if (uVar34 == (*(uint *)(lVar20 + 0x54) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar20 + 0x48)
                     ,8);
          uVar34 = *(uint *)(lVar20 + 0x50);
        }
        *(long **)(*(long *)(lVar20 + 0x48) + (long)(int)uVar34 * 8) = plVar8;
        *(int *)(lVar20 + 0x50) = *(int *)(lVar20 + 0x50) + 1;
      }
      plVar23 = plVar23 + 1;
    } while (plVar23 != plVar1);
  }
  hkpWorld::lockForIslandSplit((hkpSimulationIsland *)param_2);
  if ((iVar17 - iVar11) * 8 < iVar17) {
    local_1b8 = 0;
    local_c8 = param_1 + 0x98;
    local_c0 = param_1 + 0x78;
    do {
      local_1f8 = 0;
      puVar9 = (ushort *)local_b0[local_1b8 + -3];
      local_200._0_4_ = 0;
      iVar11 = *(int *)(puVar9 + 8);
      if (0 < iVar11) {
        do {
          uVar26 = *(ulong *)(*(long *)(puVar9 + 4) + local_1f8 * 8);
          iVar17 = (int)local_1f8 + 1;
          uVar12 = uVar26;
          if ((int)local_1b8 == 0) {
LAB_0127b29a:
            if (iVar11 == iVar17) goto LAB_0127b320;
            while (uVar12 < uVar26 + 0x3c0) {
              while( true ) {
                phVar13 = *(hkpSimulationIsland **)
                           (*(long *)(uVar12 + 0x18) + 0x128 +
                           (long)*(char *)(*(long *)(uVar12 + 0x18) + 0x20));
                if (*(short *)(phVar13 + 0x2c) == -1) {
                  phVar13 = *(hkpSimulationIsland **)
                             (*(long *)(uVar12 + 0x20) + 0x128 +
                             (long)*(char *)(*(long *)(uVar12 + 0x20) + 0x20));
                }
                if (phVar13 == param_1) {
                  uVar12 = uVar12 + *(byte *)(uVar12 + 3);
                  goto LAB_0127b29a;
                }
                lVar22 = uVar12 - uVar26;
                hkAgentNnMachine_CopyAndRelinkAgentEntry(phVar13 + 0x98,uVar12);
                hkAgentNnMachine_InternalDeallocateEntry(puVar9,uVar12);
                iVar11 = *(int *)(puVar9 + 8);
                if (iVar11 <= (int)local_200) goto LAB_0127b330;
                uVar26 = *(ulong *)(*(long *)(puVar9 + 4) + local_1f8 * 8);
                uVar12 = uVar26 + lVar22;
                if (iVar11 != iVar17) break;
LAB_0127b320:
                if (*puVar9 + uVar26 <= uVar12) goto LAB_0127b330;
              }
            }
          }
          else {
            while( true ) {
              uVar24 = 0x3c0;
              if (iVar11 == iVar17) {
                uVar24 = (ulong)*puVar9;
              }
              if (uVar24 + uVar26 <= uVar12) break;
              phVar13 = *(hkpSimulationIsland **)
                         (*(long *)(uVar12 + 0x18) + 0x128 +
                         (long)*(char *)(*(long *)(uVar12 + 0x18) + 0x20));
              if (*(short *)(phVar13 + 0x2c) == -1) {
                phVar13 = *(hkpSimulationIsland **)
                           (*(long *)(uVar12 + 0x20) + 0x128 +
                           (long)*(char *)(*(long *)(uVar12 + 0x20) + 0x20));
              }
              if (phVar13 == param_1) {
                uVar12 = uVar12 + *(byte *)(uVar12 + 3);
              }
              else {
                lVar22 = uVar12 - uVar26;
                hkAgentNnMachine_CopyAndRelinkAgentEntry(phVar13 + 0x78,uVar12);
                hkAgentNnMachine_InternalDeallocateEntry(puVar9,uVar12);
                iVar11 = *(int *)(puVar9 + 8);
                if (iVar11 <= (int)local_200) break;
                uVar26 = *(ulong *)(*(long *)(puVar9 + 4) + local_1f8 * 8);
                uVar12 = uVar26 + lVar22;
              }
            }
          }
LAB_0127b330:
          local_1f8 = local_1f8 + 1;
          local_200._0_4_ = (int)local_1f8;
        } while ((int)local_1f8 < iVar11);
      }
      local_1b8 = local_1b8 + 1;
    } while (local_1b8 != 2);
  }
  else {
    local_200 = 0;
    local_188[0] = param_1 + 0x98;
    local_188[1] = param_1 + 0x78;
    do {
      phVar14 = local_c8;
      local_b8 = 0;
      iStack_b4 = -0x7fffffff;
      local_c8 = (hkpSimulationIsland *)CONCAT62(local_c8._2_6_,0x3c0);
      phVar13 = local_188[local_200];
      local_c0 = (hkpSimulationIsland *)local_b0;
      local_c8._3_5_ = SUB85(phVar14,3);
      local_c8._0_3_ = CONCAT12(phVar13[2],0x3c0);
      if (*(int *)(phVar13 + 0x10) == 1) {
        local_b0[0] = **(undefined8 **)(phVar13 + 8);
        *(undefined4 *)(phVar13 + 0x10) = 0;
        local_b8 = 1;
        uVar4 = *(undefined2 *)phVar13;
        *(undefined2 *)phVar13 = 0x3c0;
        local_c8 = (hkpSimulationIsland *)CONCAT62(local_c8._2_6_,uVar4);
LAB_0127ba0f:
        lVar22 = 0;
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          uVar26 = 0x3c0;
          uVar12 = *(ulong *)(local_c0 + lVar22);
          if (local_b8 == iVar11) {
            uVar26 = (ulong)local_c8 & 0xffff;
          }
          uVar26 = uVar26 + uVar12;
          if (uVar12 < uVar26) {
            uVar24 = uVar12;
            if ((int)local_200 == 0) {
              do {
                lVar30 = *(long *)(*(long *)(uVar24 + 0x18) + 0x128 +
                                  (long)*(char *)(*(long *)(uVar24 + 0x18) + 0x20));
                if (*(short *)(lVar30 + 0x2c) == -1) {
                  lVar30 = *(long *)(*(long *)(uVar24 + 0x20) + 0x128 +
                                    (long)*(char *)(*(long *)(uVar24 + 0x20) + 0x20));
                }
                hkAgentNnMachine_CopyAndRelinkAgentEntry(lVar30 + 0x98,uVar24);
                uVar24 = uVar24 + *(byte *)(uVar24 + 3);
              } while (uVar24 < uVar26);
            }
            else {
              do {
                lVar30 = *(long *)(*(long *)(uVar24 + 0x18) + 0x128 +
                                  (long)*(char *)(*(long *)(uVar24 + 0x18) + 0x20));
                if (*(short *)(lVar30 + 0x2c) == -1) {
                  lVar30 = *(long *)(*(long *)(uVar24 + 0x20) + 0x128 +
                                    (long)*(char *)(*(long *)(uVar24 + 0x20) + 0x20));
                }
                hkAgentNnMachine_CopyAndRelinkAgentEntry(lVar30 + 0x78,uVar24);
                uVar24 = uVar24 + *(byte *)(uVar24 + 3);
              } while (uVar24 < uVar26);
            }
          }
          lVar22 = lVar22 + 8;
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),uVar12,0x3c0);
        } while (iVar11 < local_b8);
      }
      else if (*(int *)(phVar13 + 0x10) < 2) {
        uVar4 = *(undefined2 *)phVar13;
        *(undefined2 *)phVar13 = 0x3c0;
        local_c8 = (hkpSimulationIsland *)CONCAT62(local_c8._2_6_,uVar4);
      }
      else {
        hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_c0,2,8)
        ;
        phVar14 = local_c0;
        iVar11 = *(int *)(phVar13 + 0x14);
        local_c0 = *(hkpSimulationIsland **)(phVar13 + 8);
        *(hkpSimulationIsland **)(phVar13 + 8) = phVar14;
        iVar17 = *(int *)(phVar13 + 0x10);
        *(int *)(phVar13 + 0x10) = local_b8;
        *(int *)(phVar13 + 0x14) = iStack_b4;
        uVar4 = (undefined2)local_c8;
        local_c8 = (hkpSimulationIsland *)CONCAT62(local_c8._2_6_,*(undefined2 *)phVar13);
        *(undefined2 *)phVar13 = uVar4;
        local_b8 = iVar17;
        iStack_b4 = iVar11;
        if (0 < iVar17) goto LAB_0127ba0f;
      }
      local_b8 = 0;
      if (-1 < iStack_b4) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_c0,iStack_b4 * 8);
      }
      local_200 = local_200 + 1;
    } while (local_200 != 2);
  }
  hkpWorld::unlockForIslandSplit((hkpSimulationIsland *)param_2);
  if (-1 < (int)*(uint *)(param_1 + 0xac)) {
    uVar34 = *(int *)(param_1 + 0xa8) + 3U >> 0x10 | *(int *)(param_1 + 0xa8) + 3U;
    uVar34 = uVar34 >> 8 | uVar34;
    uVar34 = uVar34 >> 4 | uVar34;
    uVar34 = uVar34 >> 2 | uVar34;
    iVar11 = (uVar34 >> 1 | uVar34) + 1;
    if (iVar11 < 1) {
      hkArrayUtil::_reduce
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0xa0,8,
                 (char *)(param_1 + 0xb0),1);
    }
    else if (iVar11 < (int)(*(uint *)(param_1 + 0xac) & 0x3fffffff)) {
      hkArrayUtil::_reduce
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0xa0,8,
                 (char *)0x0,iVar11);
    }
  }
  if (-1 < (int)*(uint *)(param_1 + 0x8c)) {
    uVar34 = *(int *)(param_1 + 0x88) + 3U >> 0x10 | *(int *)(param_1 + 0x88) + 3U;
    uVar34 = uVar34 >> 8 | uVar34;
    uVar34 = uVar34 >> 4 | uVar34;
    uVar34 = uVar34 >> 2 | uVar34;
    iVar11 = (uVar34 >> 1 | uVar34) + 1;
    if (iVar11 < 1) {
      hkArrayUtil::_reduce
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x80,8,
                 (char *)(param_1 + 0x90),1);
    }
    else if (iVar11 < (int)(*(uint *)(param_1 + 0x8c) & 0x3fffffff)) {
      hkArrayUtil::_reduce
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x80,8,
                 (char *)0x0,iVar11);
    }
  }
  iVar11 = 1;
  plVar23 = local_1e0;
  if (1 < iVar21) {
    do {
      plVar23 = plVar23 + 1;
      cVar10 = (char)iVar11;
      iVar11 = iVar11 + 1;
      *(char *)(*plVar23 + 0x30) = (char)param_1[0x30] + cVar10;
    } while (iVar11 != iVar21);
  }
  phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar11 = *(int *)(phVar33 + 0x10);
  if (((iVar11 < (int)uVar28) || (*(long *)(phVar33 + 0x18) != (long)local_1e0 + (long)(int)uVar28))
     || (local_1e0 == *(long **)(phVar33 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar33,local_1e0,uVar28);
    phVar33 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar11 = *(int *)(phVar33 + 0x10);
  }
  else {
    *(long **)(phVar33 + 0x18) = local_1e0;
  }
  if ((int)uVar27 <= iVar11) goto LAB_0127b594;
LAB_0127b5a8:
  hkLifoAllocator::slowBlockFree(phVar33,local_1f0,uVar27);
  goto LAB_0127b5b6;
}

