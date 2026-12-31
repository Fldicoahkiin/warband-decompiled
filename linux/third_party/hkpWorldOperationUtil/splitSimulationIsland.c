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
  ulong uVar12;
  hkpSimulationIsland *phVar13;
  hkpSimulationIsland *phVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  int iVar22;
  long lVar23;
  long *plVar24;
  ulong uVar25;
  int iVar26;
  ulong uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  long lVar31;
  int iVar32;
  uint uVar33;
  hkLifoAllocator *phVar34;
  uint uVar35;
  int iVar36;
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
  uVar28 = iVar11 * 4 + 0x7fU & 0xffffff80;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_198 = *(void **)(phVar34 + 0x18);
  if ((*(int *)(phVar34 + 0x10) < (int)uVar28) ||
     (*(ulong *)(phVar34 + 0x20) < (ulong)((long)(int)uVar28 + (long)local_198))) {
    local_198 = (void *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar28);
  }
  else {
    *(long *)(phVar34 + 0x18) = (long)(int)uVar28 + (long)local_198;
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
  uVar28 = local_150 + 0x80U & 0xffffff80;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_1f0 = *(char **)(phVar34 + 0x18);
  if ((*(int *)(phVar34 + 0x10) < (int)uVar28) ||
     (*(char **)(phVar34 + 0x20) < local_1f0 + (int)uVar28)) {
    local_1f0 = (char *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar28);
  }
  else {
    *(char **)(phVar34 + 0x18) = local_1f0 + (int)uVar28;
  }
  iVar11 = local_150;
  if (((byte)param_1[0x31] & 4) == 0) {
    if (*(int *)(param_2 + 0x114) != 0) {
      uVar29 = local_150 * 4 + 0x7f;
      phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_1c8 = (long)(int)(uVar29 & 0xffffff80);
      uVar35 = uVar29 & 0xffffff80;
      uVar30 = uVar29 & 0xffffff80;
      piVar15 = *(int **)(phVar34 + 0x18);
      if ((*(int *)(phVar34 + 0x10) < (int)(uVar29 & 0xffffff80)) ||
         (local_c8 = (hkpSimulationIsland *)(local_1c8 + (long)piVar15),
         *(hkpSimulationIsland **)(phVar34 + 0x20) < local_c8)) {
        piVar15 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar30);
        phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
        local_c8 = *(hkpSimulationIsland **)(phVar34 + 0x18);
        if ((int)uVar30 <= *(int *)(phVar34 + 0x10)) goto LAB_0127ab9a;
LAB_0127abac:
        local_c8 = (hkpSimulationIsland *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar30);
      }
      else {
        *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8;
LAB_0127ab9a:
        if (*(hkpSimulationIsland **)(phVar34 + 0x20) < local_c8 + local_1c8) goto LAB_0127abac;
        *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8 + local_1c8;
      }
      local_c0 = (hkpSimulationIsland *)CONCAT44(local_c0._4_4_,iVar11);
      if (0 < iVar11) {
        lVar23 = 0;
        do {
          *(undefined4 *)(local_c8 + lVar23) = 0;
          *(undefined4 *)((long)piVar15 + lVar23) = 0;
          lVar23 = lVar23 + 4;
        } while (lVar23 != (ulong)(iVar11 - 1) * 4 + 4);
      }
      if (param_2[0x145] == (hkpWorld)0x0) {
        lVar23 = 0;
        iVar18 = 0;
        if (0 < *(int *)(param_1 + 0x68)) {
          do {
            lVar31 = *(long *)(*(long *)(param_1 + 0x60) + lVar23 * 2);
            iVar22 = *(int *)(*local_178[0] + lVar23);
            *(undefined4 *)(local_c8 + (long)iVar22 * 4) = 1;
            uVar3 = *(ushort *)(lVar31 + 0x100);
            uVar29 = (uint)uVar3;
            if (uVar3 == 0) {
              uVar29 = 1;
            }
            iVar18 = iVar18 + 1;
            lVar23 = lVar23 + 4;
            piVar15[iVar22] = piVar15[iVar22] + uVar29;
          } while (iVar18 < *(int *)(param_1 + 0x68));
        }
      }
      else if (0 < *(int *)(param_1 + 0x68)) {
        lVar23 = 0;
        iVar18 = 0;
        do {
          lVar31 = *(long *)(*(long *)(param_1 + 0x60) + lVar23 * 2);
          iVar22 = *(int *)(*local_178[0] + lVar23);
          uVar29 = (uint)*(ushort *)(lVar31 + 0x160);
          if ((uint)(byte)param_2[0x3ee] == (int)uVar29 >> 0xe) {
            uVar29 = (int)uVar29 >> 7;
          }
          uVar33 = (uint)*(ushort *)(lVar31 + 0x15e);
          if ((uint)(byte)param_2[0x3ed] == (int)uVar33 >> 0xe) {
            uVar33 = (int)uVar33 >> 7;
          }
          uVar19 = uVar29 & 0x7f;
          if ((uVar29 & 0x7f) <= (uVar33 & 0x7f)) {
            uVar19 = uVar33 & 0x7f;
          }
          if (uVar19 < 6) {
            lVar21 = (long)iVar22 * 4;
            *(undefined4 *)(local_c8 + (long)iVar22 * 4) = 1;
          }
          else {
            lVar21 = (long)iVar22 << 2;
          }
          uVar29 = (uint)*(ushort *)(lVar31 + 0x100);
          if (*(ushort *)(lVar31 + 0x100) == 0) {
            uVar29 = 1;
          }
          iVar18 = iVar18 + 1;
          lVar23 = lVar23 + 4;
          *(int *)((long)piVar15 + lVar21) = *(int *)((long)piVar15 + lVar21) + uVar29;
        } while (iVar18 < *(int *)(param_1 + 0x68));
      }
      if (0 < iVar11) {
        lVar23 = 0;
        do {
          if (*(int *)(local_c8 + lVar23) == 0) {
            *(undefined4 *)((long)piVar15 + lVar23) = 0xffffffff;
          }
          lVar23 = lVar23 + 4;
        } while (lVar23 != (ulong)(iVar11 - 1) * 4 + 4);
        piVar16 = piVar15 + 1;
        phVar13 = local_c8 + 4;
        iVar18 = *piVar15;
        iVar22 = 0;
        lVar23 = 1;
        uVar29 = iVar11 - 2;
        if (iVar18 == -2) goto LAB_0127bea9;
        while( true ) {
          iVar37 = iVar22 + 1;
          local_1f0[iVar22] = '\0';
          *(int *)(phVar13 + -4) = iVar22;
          if (iVar18 < 0) {
            iVar22 = iVar37;
            goto LAB_0127bea9;
          }
          if (iVar11 <= (int)lVar23) break;
          iVar26 = *(int *)(param_2 + 0x114);
          if (iVar18 + 10 < iVar26) {
            piVar17 = piVar16;
            phVar14 = phVar13;
            do {
              if (-1 < *piVar17) {
                iVar32 = *piVar17 + iVar18;
                if (iVar32 < iVar26) {
                  local_1f0[iVar22] = '\x01';
                  *(int *)phVar14 = iVar22;
                  *piVar17 = -2;
                  iVar18 = iVar32;
                }
              }
              if (piVar17 == piVar15 + (ulong)uVar29 + lVar23) break;
              iVar26 = *(int *)(param_2 + 0x114);
              piVar17 = piVar17 + 1;
              phVar14 = phVar14 + 4;
            } while (iVar18 + 10 < iVar26);
          }
          piVar17 = piVar16;
          iVar22 = iVar37;
          while( true ) {
            piVar16 = piVar17 + 1;
            phVar13 = phVar13 + 4;
            uVar29 = uVar29 - 1;
            iVar18 = *piVar17;
            lVar23 = lVar23 + 1;
            if (iVar18 != -2) break;
LAB_0127bea9:
            piVar17 = piVar16;
            if (iVar11 <= (int)lVar23) goto LAB_0127beaf;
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
    uVar29 = local_150 * 4 + 0x7f;
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_1c8 = (long)(int)(uVar29 & 0xffffff80);
    uVar35 = uVar29 & 0xffffff80;
    uVar30 = uVar29 & 0xffffff80;
    piVar15 = *(int **)(phVar34 + 0x18);
    if ((*(int *)(phVar34 + 0x10) < (int)(uVar29 & 0xffffff80)) ||
       (local_c8 = (hkpSimulationIsland *)(local_1c8 + (long)piVar15),
       *(hkpSimulationIsland **)(phVar34 + 0x20) < local_c8)) {
      piVar15 = (int *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar30);
      phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
      local_c8 = *(hkpSimulationIsland **)(phVar34 + 0x18);
      if ((int)uVar30 <= *(int *)(phVar34 + 0x10)) goto LAB_0127b7a9;
LAB_0127b7bb:
      local_c8 = (hkpSimulationIsland *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar30);
    }
    else {
      *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8;
LAB_0127b7a9:
      if (*(hkpSimulationIsland **)(phVar34 + 0x20) < local_c8 + local_1c8) goto LAB_0127b7bb;
      *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8 + local_1c8;
    }
    local_c0 = (hkpSimulationIsland *)CONCAT44(local_c0._4_4_,iVar11);
    if (0 < iVar11) {
      lVar23 = 0;
      do {
        *(undefined4 *)(local_c8 + lVar23) = 0;
        *(undefined4 *)((long)piVar15 + lVar23) = 0;
        lVar23 = lVar23 + 4;
      } while (lVar23 != (ulong)(iVar11 - 1) * 4 + 4);
    }
    if (param_2[0x145] == (hkpWorld)0x0) {
      lVar23 = 0;
      iVar18 = 0;
      if (0 < *(int *)(param_1 + 0x68)) {
        do {
          lVar31 = *(long *)(*(long *)phVar13 + lVar23 * 2);
          iVar22 = *(int *)(*local_178[0] + lVar23);
          *(undefined4 *)(local_c8 + (long)iVar22 * 4) = 1;
          uVar3 = *(ushort *)(lVar31 + 0x100);
          uVar29 = (uint)uVar3;
          if (uVar3 == 0) {
            uVar29 = 1;
          }
          iVar18 = iVar18 + 1;
          lVar23 = lVar23 + 4;
          piVar15[iVar22] = piVar15[iVar22] + uVar29;
        } while (iVar18 < *(int *)(param_1 + 0x68));
      }
    }
    else if (0 < *(int *)(param_1 + 0x68)) {
      lVar23 = 0;
      iVar18 = 0;
      do {
        lVar31 = *(long *)(*(long *)phVar13 + lVar23 * 2);
        iVar22 = *(int *)(*local_178[0] + lVar23);
        uVar29 = (uint)*(ushort *)(lVar31 + 0x160);
        if ((uint)(byte)param_2[0x3ee] == (int)uVar29 >> 0xe) {
          uVar29 = (int)uVar29 >> 7;
        }
        uVar33 = (uint)*(ushort *)(lVar31 + 0x15e);
        if ((uint)(byte)param_2[0x3ed] == (int)uVar33 >> 0xe) {
          uVar33 = (int)uVar33 >> 7;
        }
        uVar19 = uVar29 & 0x7f;
        if ((uVar29 & 0x7f) <= (uVar33 & 0x7f)) {
          uVar19 = uVar33 & 0x7f;
        }
        if (uVar19 < 6) {
          lVar21 = (long)iVar22 * 4;
          *(undefined4 *)(local_c8 + (long)iVar22 * 4) = 1;
        }
        else {
          lVar21 = (long)iVar22 << 2;
        }
        uVar29 = (uint)*(ushort *)(lVar31 + 0x100);
        if (*(ushort *)(lVar31 + 0x100) == 0) {
          uVar29 = 1;
        }
        iVar18 = iVar18 + 1;
        lVar23 = lVar23 + 4;
        *(int *)((long)piVar15 + lVar21) = *(int *)((long)piVar15 + lVar21) + uVar29;
      } while (iVar18 < *(int *)(param_1 + 0x68));
    }
    if (0 < iVar11) {
      lVar23 = 0;
      do {
        if (*(int *)(local_c8 + lVar23) == 0) {
          *(undefined4 *)((long)piVar15 + lVar23) = 0xffffffff;
        }
        lVar23 = lVar23 + 4;
      } while (lVar23 != (ulong)(iVar11 - 1) * 4 + 4);
      piVar16 = piVar15 + 1;
      phVar13 = local_c8 + 4;
      iVar18 = *piVar15;
      iVar22 = 0;
      lVar23 = 1;
      uVar29 = iVar11 - 2;
      if (iVar18 == -2) goto LAB_0127bd09;
      while( true ) {
        iVar37 = iVar22 + 1;
        local_1f0[iVar22] = '\0';
        *(int *)(phVar13 + -4) = iVar22;
        iVar26 = (int)lVar23;
        piVar17 = piVar16;
        if (iVar18 < 0) goto joined_r0x0127bff7;
        if (iVar11 <= iVar26) break;
        iVar26 = *(int *)(param_2 + 0x114);
        if (iVar18 + 10 < iVar26) {
          phVar14 = phVar13;
          do {
            if (-1 < *piVar16) {
              iVar32 = *piVar16 + iVar18;
              if (iVar32 < iVar26) {
                local_1f0[iVar22] = '\x01';
                *(int *)phVar14 = iVar22;
                *piVar16 = -2;
                iVar18 = iVar32;
              }
            }
            if (piVar16 == piVar15 + (ulong)uVar29 + lVar23) break;
            iVar26 = *(int *)(param_2 + 0x114);
            piVar16 = piVar16 + 1;
            phVar14 = phVar14 + 4;
          } while (iVar18 + 10 < iVar26);
        }
        iVar22 = iVar37;
        while( true ) {
          piVar16 = piVar17 + 1;
          phVar13 = phVar13 + 4;
          uVar29 = uVar29 - 1;
          iVar18 = *piVar17;
          lVar23 = lVar23 + 1;
          if (iVar18 != -2) break;
LAB_0127bd09:
          iVar26 = (int)lVar23;
          iVar37 = iVar22;
          piVar17 = piVar16;
joined_r0x0127bff7:
          iVar22 = iVar37;
          if (iVar11 <= iVar26) goto LAB_0127beaf;
        }
      }
      goto LAB_0127beb9;
    }
LAB_0127c140:
    iVar37 = 0;
    goto LAB_0127beb9;
  }
  uVar29 = local_150 * 4 + 0x7fU & 0xffffff80;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_c8 = *(hkpSimulationIsland **)(phVar34 + 0x18);
  if ((*(int *)(phVar34 + 0x10) < (int)uVar29) ||
     (*(hkpSimulationIsland **)(phVar34 + 0x20) < local_c8 + (int)uVar29)) {
    local_c8 = (hkpSimulationIsland *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar29);
  }
  else {
    *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8 + (int)uVar29;
  }
  local_c0 = (hkpSimulationIsland *)CONCAT44(local_c0._4_4_,iVar11);
  if (0 < iVar11) {
    lVar23 = 0;
    do {
      *(undefined4 *)(local_c8 + lVar23) = 0;
      lVar23 = lVar23 + 4;
    } while (lVar23 != (ulong)(iVar11 - 1) * 4 + 4);
  }
  if (0 < *(int *)(param_1 + 0x68)) {
    lVar23 = 0;
    iVar18 = 0;
    do {
      lVar31 = *(long *)(*(long *)phVar13 + lVar23 * 2);
      uVar29 = (uint)*(ushort *)(lVar31 + 0x15e);
      uVar35 = (uint)*(ushort *)(lVar31 + 0x160);
      if ((uint)(byte)param_2[0x3ee] == (int)uVar35 >> 0xe) {
        uVar35 = (int)uVar35 >> 7;
      }
      if ((uint)(byte)param_2[0x3ed] == (int)uVar29 >> 0xe) {
        uVar29 = (int)uVar29 >> 7;
      }
      uVar30 = uVar35 & 0x7f;
      if ((uVar35 & 0x7f) <= (uVar29 & 0x7f)) {
        uVar30 = uVar29 & 0x7f;
      }
      if (uVar30 < 6) {
        *(undefined4 *)(local_c8 + (long)*(int *)(*local_178[0] + lVar23) * 4) = 1;
      }
      iVar18 = iVar18 + 1;
      lVar23 = lVar23 + 4;
    } while (iVar18 < *(int *)(param_1 + 0x68));
  }
  *local_1f0 = '\x01';
  if (iVar11 < 1) {
LAB_0127bf67:
    *local_1f0 = '\0';
    uVar29 = iVar11 * 4 + 0x7fU & 0xffffff80;
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar34 + 0x10) < (int)uVar29) ||
        (*(hkpSimulationIsland **)(phVar34 + 0x18) != local_c8 + (int)uVar29)) ||
       (local_c8 == *(hkpSimulationIsland **)(phVar34 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar34,local_c8,uVar29);
    }
    else {
      *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8;
    }
  }
  else {
    lVar23 = 0;
    iVar18 = 1;
    do {
      if (*(int *)(local_c8 + lVar23) == 0) {
        lVar31 = (long)iVar18;
        *(int *)(local_c8 + lVar23) = iVar18;
        iVar18 = iVar18 + 1;
        local_1f0[lVar31] = '\0';
      }
      else {
        *(undefined4 *)(local_c8 + lVar23) = 0;
      }
      lVar23 = lVar23 + 4;
    } while (lVar23 != (ulong)(iVar11 - 1) * 4 + 4);
    if (iVar11 < iVar18) goto LAB_0127bf67;
    hkUnionFind::reindex
              ((hkUnionFind *)local_178,(hkFixedArray *)&local_c8,iVar18,(hkArray *)&local_158);
    uVar29 = (int)local_c0 * 4 + 0x7fU & 0xffffff80;
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    if (((*(int *)(phVar34 + 0x10) < (int)uVar29) ||
        (*(hkpSimulationIsland **)(phVar34 + 0x18) != local_c8 + (int)uVar29)) ||
       (local_c8 == *(hkpSimulationIsland **)(phVar34 + 0x28))) {
      hkLifoAllocator::slowBlockFree(phVar34,local_c8,uVar29);
    }
    else {
      *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8;
    }
  }
  if (local_150 != 1) goto LAB_0127ad1b;
LAB_0127b578:
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (*(int *)(phVar34 + 0x10) < (int)uVar28) goto LAB_0127b5a8;
LAB_0127b594:
  if ((*(char **)(phVar34 + 0x18) != local_1f0 + (int)uVar28) ||
     (local_1f0 == *(char **)(phVar34 + 0x28))) goto LAB_0127b5a8;
  *(char **)(phVar34 + 0x18) = local_1f0;
LAB_0127b5b6:
  local_150 = 0;
  if (-1 < local_14c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_158,local_14c * 4);
  }
  local_158 = (int *)0x0;
  local_14c = 0x80000000;
LAB_0127a887:
  uVar28 = local_190 * 4 + 0x7fU & 0xffffff80;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar34 + 0x10) < (int)uVar28) ||
      (*(long *)(phVar34 + 0x18) != (long)(int)uVar28 + (long)local_198)) ||
     (local_198 == *(void **)(phVar34 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar34,local_198,uVar28);
  }
  else {
    *(void **)(phVar34 + 0x18) = local_198;
  }
  return;
LAB_0127beaf:
  iVar37 = iVar22;
LAB_0127beb9:
  hkUnionFind::reindex
            ((hkUnionFind *)local_178,(hkFixedArray *)&local_c8,iVar37,(hkArray *)&local_158);
  uVar29 = (int)local_c0 * 4 + 0x7fU & 0xffffff80;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar11 = *(int *)(phVar34 + 0x10);
  if (((iVar11 < (int)uVar29) ||
      (*(hkpSimulationIsland **)(phVar34 + 0x18) != local_c8 + (int)uVar29)) ||
     (local_c8 == *(hkpSimulationIsland **)(phVar34 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar34,local_c8,uVar29);
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar11 = *(int *)(phVar34 + 0x10);
  }
  else {
    *(hkpSimulationIsland **)(phVar34 + 0x18) = local_c8;
  }
  if (((iVar11 < (int)uVar35) || (*(long *)(phVar34 + 0x18) != local_1c8 + (long)piVar15)) ||
     (piVar15 == *(int **)(phVar34 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar34,piVar15,uVar30);
  }
  else {
    *(int **)(phVar34 + 0x18) = piVar15;
  }
LAB_0127ad1b:
  iVar11 = hkUnionFind::moveBiggestGroupToIndexZero((hkUnionFind *)local_178,(hkArray *)&local_158);
  iVar22 = local_150;
  cVar10 = *local_1f0;
  *local_1f0 = local_1f0[iVar11];
  local_1f0[iVar11] = cVar10;
  iVar11 = *local_158;
  iVar18 = *(int *)(param_1 + 0x68);
  if (local_150 == 1) goto LAB_0127b578;
  uVar29 = local_150 * 8 + 0x7fU & 0xffffff80;
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  local_1e0 = *(long **)(phVar34 + 0x18);
  if ((*(int *)(phVar34 + 0x10) < (int)uVar29) ||
     (uVar12 = (long)local_1e0 + (long)(int)uVar29, *(ulong *)(phVar34 + 0x20) < uVar12)) {
    local_1e0 = (long *)hkLifoAllocator::allocateFromNewSlab(phVar34,uVar29);
  }
  else {
    *(ulong *)(phVar34 + 0x18) = uVar12;
  }
  param_1[0x31] = (hkpSimulationIsland)((byte)param_1[0x31] & 0xf3 | (*local_1f0 != '\0') << 2);
  *local_1e0 = (long)param_1;
  if (1 < iVar22) {
    lVar31 = 0;
    lVar23 = (ulong)(iVar22 - 2) + 1;
    do {
      while( true ) {
        phVar13 = (hkpSimulationIsland *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xb8);
        hkpSimulationIsland::hkpSimulationIsland(phVar13,param_2);
        hVar2 = phVar13[0x32];
        phVar13[0x32] = (hkpSimulationIsland)((byte)hVar2 & 0xf0 | 5);
        cVar10 = local_1f0[lVar31 + 1];
        phVar13[0x32] = (hkpSimulationIsland)((byte)hVar2 & 0xc0 | 0x15);
        phVar13[0x31] = (hkpSimulationIsland)((byte)phVar13[0x31] & 0xf3 | (cVar10 != '\0') << 2);
        *(short *)(phVar13 + 0x2c) = (short)*(undefined4 *)(param_3 + 8);
        uVar35 = *(uint *)(param_3 + 8);
        if (uVar35 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
          uVar35 = *(uint *)(param_3 + 8);
        }
        *(hkpSimulationIsland **)(*(long *)param_3 + (long)(int)uVar35 * 8) = phVar13;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
        local_1e0[lVar31 + 1] = (long)phVar13;
        lVar31 = lVar31 + 1;
        if (local_158[lVar31] <= (int)(*(uint *)(phVar13 + 0x6c) & 0x3fffffff)) break;
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar13 + 0x60,
                   local_158[lVar31],8);
        if (lVar31 == lVar23) goto LAB_0127af12;
      }
    } while (lVar31 != lVar23);
  }
LAB_0127af12:
  lVar23 = *(long *)(param_1 + 0x60);
  iVar37 = *(int *)(param_1 + 0x68);
  if (param_4 == (hkArray *)0x0) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  else {
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)param_4;
    *(long *)param_4 = lVar23;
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
    lVar31 = 0;
    do {
      lVar21 = *(long *)(lVar23 + lVar31 * 2);
      phVar13 = (hkpSimulationIsland *)local_1e0[*(int *)((long)local_198 + lVar31)];
      *(hkpSimulationIsland **)(lVar21 + 0x128) = phVar13;
      *(short *)(lVar21 + 0xf4) = (short)*(undefined4 *)(phVar13 + 0x68);
      *(long *)(*(long *)(phVar13 + 0x60) + (long)*(int *)(phVar13 + 0x68) * 8) = lVar21;
      *(int *)(phVar13 + 0x68) = *(int *)(phVar13 + 0x68) + 1;
      if ((param_1 != phVar13) &&
         (plVar24 = *(long **)(lVar21 + 0xf8), *(short *)(lVar21 + 0x100) != 0)) {
        iVar26 = 0;
        do {
          iVar32 = (int)plVar24[5];
          uVar3 = *(ushort *)((long)plVar24 + 0x24);
          iVar20 = *(int *)((long)plVar24 + 0x2c);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
          iVar36 = *(int *)(param_1 + 0xc);
          lVar6 = *plVar24;
          if (*(long *)(lVar6 + 0x60) != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - iVar32;
            *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - (uint)uVar3;
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) - iVar20;
            lVar6 = *(long *)(lVar6 + 0x60);
            *(short *)(lVar6 + 0x24) = *(short *)(lVar6 + 0x24) - uVar3;
            *(int *)(lVar6 + 0x2c) = *(int *)(lVar6 + 0x2c) - iVar20;
            *(int *)(lVar6 + 0x28) = *(int *)(lVar6 + 0x28) - iVar32;
          }
          *(int *)(phVar13 + 0x28) = *(int *)(phVar13 + 0x28) + 1;
          *(hkpSimulationIsland **)(*plVar24 + 0x10) = phVar13;
          lVar6 = *plVar24;
          if (*(long *)(lVar6 + 0x60) != 0) {
            if (iVar36 <= *(int *)(phVar13 + 0xc)) {
              iVar36 = *(int *)(phVar13 + 0xc);
            }
            if (iVar36 < iVar32) {
              iVar36 = iVar32;
            }
            *(int *)(phVar13 + 0x10) = *(int *)(phVar13 + 0x10) + iVar32;
            *(uint *)(phVar13 + 0x14) = *(int *)(phVar13 + 0x14) + (uint)uVar3;
            *(int *)(phVar13 + 0xc) = iVar36;
            *(int *)(phVar13 + 0x18) = *(int *)(phVar13 + 0x18) + iVar20;
            lVar7 = *(long *)(lVar6 + 0x60);
            *(short *)(lVar7 + 0x24) = *(short *)(lVar7 + 0x24) + uVar3;
            *(int *)(lVar7 + 0x2c) = iVar20 + *(int *)(lVar7 + 0x2c);
            *(int *)(lVar7 + 0x28) = iVar32 + *(int *)(lVar7 + 0x28);
            iVar32 = *(int *)(*(long *)(lVar6 + 0x60) + 0x28);
            iVar20 = *(int *)(phVar13 + 0xc);
            if (*(int *)(phVar13 + 0xc) <= iVar32) {
              iVar20 = iVar32;
            }
            *(int *)(phVar13 + 0xc) = iVar20;
          }
          iVar26 = iVar26 + 1;
          plVar24 = plVar24 + 10;
        } while (iVar26 < (int)(uint)*(ushort *)(lVar21 + 0x100));
      }
      lVar31 = lVar31 + 4;
    } while (lVar31 != (ulong)(iVar37 - 1) * 4 + 4);
  }
  iVar37 = *(int *)(param_1 + 0x50);
  plVar24 = *(long **)(param_1 + 0x48);
  lVar23 = *(long *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if (0 < iVar37) {
    plVar1 = plVar24 + (ulong)(iVar37 - 1) + 1;
    do {
      plVar8 = (long *)*plVar24;
      if (plVar8 != (long *)0x0) {
        local_c0 = (hkpSimulationIsland *)0x8000001000000000;
        local_c8 = (hkpSimulationIsland *)&local_b8;
        (**(code **)(*plVar8 + 0x30))(plVar8,&local_c8);
        lVar31 = (long)local_c0;
        if ((int)local_c0 < 1) {
          lVar21 = 0;
        }
        else {
          lVar21 = *(long *)(*(long *)local_c8 + 0x128);
          if (lVar23 == *(long *)(*(long *)local_c8 + 0x128)) {
            phVar14 = local_c8 + 8;
            phVar13 = phVar14 + (ulong)((int)local_c0 - 1) * 8;
            do {
              if (phVar14 == phVar13) {
                lVar21 = lVar23;
                break;
              }
              lVar21 = *(long *)phVar14;
              phVar14 = phVar14 + 8;
              lVar21 = *(long *)(lVar21 + 0x128);
            } while (lVar23 == lVar21);
          }
        }
        uVar35 = local_c0._4_4_;
        local_c0 = (hkpSimulationIsland *)((ulong)local_c0._4_4_ << 0x20);
        if (-1 < lVar31) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,local_c8,uVar35 << 3);
        }
        plVar8[3] = lVar21;
        uVar35 = *(uint *)(lVar21 + 0x50);
        if (uVar35 == (*(uint *)(lVar21 + 0x54) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar21 + 0x48)
                     ,8);
          uVar35 = *(uint *)(lVar21 + 0x50);
        }
        *(long **)(*(long *)(lVar21 + 0x48) + (long)(int)uVar35 * 8) = plVar8;
        *(int *)(lVar21 + 0x50) = *(int *)(lVar21 + 0x50) + 1;
      }
      plVar24 = plVar24 + 1;
    } while (plVar24 != plVar1);
  }
  hkpWorld::lockForIslandSplit((hkpSimulationIsland *)param_2);
  if ((iVar18 - iVar11) * 8 < iVar18) {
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
          uVar27 = *(ulong *)(*(long *)(puVar9 + 4) + local_1f8 * 8);
          iVar18 = (int)local_1f8 + 1;
          uVar12 = uVar27;
          if ((int)local_1b8 == 0) {
LAB_0127b29a:
            if (iVar11 == iVar18) goto LAB_0127b320;
            while (uVar12 < uVar27 + 0x3c0) {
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
                lVar23 = uVar12 - uVar27;
                hkAgentNnMachine_CopyAndRelinkAgentEntry(phVar13 + 0x98,uVar12);
                hkAgentNnMachine_InternalDeallocateEntry(puVar9,uVar12);
                iVar11 = *(int *)(puVar9 + 8);
                if (iVar11 <= (int)local_200) goto LAB_0127b330;
                uVar27 = *(ulong *)(*(long *)(puVar9 + 4) + local_1f8 * 8);
                uVar12 = uVar27 + lVar23;
                if (iVar11 != iVar18) break;
LAB_0127b320:
                if (*puVar9 + uVar27 <= uVar12) goto LAB_0127b330;
              }
            }
          }
          else {
            while( true ) {
              uVar25 = 0x3c0;
              if (iVar11 == iVar18) {
                uVar25 = (ulong)*puVar9;
              }
              if (uVar25 + uVar27 <= uVar12) break;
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
                lVar23 = uVar12 - uVar27;
                hkAgentNnMachine_CopyAndRelinkAgentEntry(phVar13 + 0x78,uVar12);
                hkAgentNnMachine_InternalDeallocateEntry(puVar9,uVar12);
                iVar11 = *(int *)(puVar9 + 8);
                if (iVar11 <= (int)local_200) break;
                uVar27 = *(ulong *)(*(long *)(puVar9 + 4) + local_1f8 * 8);
                uVar12 = uVar27 + lVar23;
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
        lVar23 = 0;
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          uVar27 = 0x3c0;
          uVar12 = *(ulong *)(local_c0 + lVar23);
          if (local_b8 == iVar11) {
            uVar27 = (ulong)local_c8 & 0xffff;
          }
          uVar27 = uVar27 + uVar12;
          if (uVar12 < uVar27) {
            uVar25 = uVar12;
            if ((int)local_200 == 0) {
              do {
                lVar31 = *(long *)(*(long *)(uVar25 + 0x18) + 0x128 +
                                  (long)*(char *)(*(long *)(uVar25 + 0x18) + 0x20));
                if (*(short *)(lVar31 + 0x2c) == -1) {
                  lVar31 = *(long *)(*(long *)(uVar25 + 0x20) + 0x128 +
                                    (long)*(char *)(*(long *)(uVar25 + 0x20) + 0x20));
                }
                hkAgentNnMachine_CopyAndRelinkAgentEntry(lVar31 + 0x98,uVar25);
                uVar25 = uVar25 + *(byte *)(uVar25 + 3);
              } while (uVar25 < uVar27);
            }
            else {
              do {
                lVar31 = *(long *)(*(long *)(uVar25 + 0x18) + 0x128 +
                                  (long)*(char *)(*(long *)(uVar25 + 0x18) + 0x20));
                if (*(short *)(lVar31 + 0x2c) == -1) {
                  lVar31 = *(long *)(*(long *)(uVar25 + 0x20) + 0x128 +
                                    (long)*(char *)(*(long *)(uVar25 + 0x20) + 0x20));
                }
                hkAgentNnMachine_CopyAndRelinkAgentEntry(lVar31 + 0x78,uVar25);
                uVar25 = uVar25 + *(byte *)(uVar25 + 3);
              } while (uVar25 < uVar27);
            }
          }
          lVar23 = lVar23 + 8;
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
        iVar18 = *(int *)(phVar13 + 0x10);
        *(int *)(phVar13 + 0x10) = local_b8;
        *(int *)(phVar13 + 0x14) = iStack_b4;
        uVar4 = (undefined2)local_c8;
        local_c8 = (hkpSimulationIsland *)CONCAT62(local_c8._2_6_,*(undefined2 *)phVar13);
        *(undefined2 *)phVar13 = uVar4;
        local_b8 = iVar18;
        iStack_b4 = iVar11;
        if (0 < iVar18) goto LAB_0127ba0f;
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
    uVar35 = *(int *)(param_1 + 0xa8) + 3U >> 0x10 | *(int *)(param_1 + 0xa8) + 3U;
    uVar35 = uVar35 >> 8 | uVar35;
    uVar35 = uVar35 >> 4 | uVar35;
    uVar35 = uVar35 >> 2 | uVar35;
    iVar11 = (uVar35 >> 1 | uVar35) + 1;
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
    uVar35 = *(int *)(param_1 + 0x88) + 3U >> 0x10 | *(int *)(param_1 + 0x88) + 3U;
    uVar35 = uVar35 >> 8 | uVar35;
    uVar35 = uVar35 >> 4 | uVar35;
    uVar35 = uVar35 >> 2 | uVar35;
    iVar11 = (uVar35 >> 1 | uVar35) + 1;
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
  plVar24 = local_1e0;
  if (1 < iVar22) {
    do {
      plVar24 = plVar24 + 1;
      cVar10 = (char)iVar11;
      iVar11 = iVar11 + 1;
      *(char *)(*plVar24 + 0x30) = (char)param_1[0x30] + cVar10;
    } while (iVar11 != iVar22);
  }
  phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
  iVar11 = *(int *)(phVar34 + 0x10);
  if (((iVar11 < (int)uVar29) || (*(long *)(phVar34 + 0x18) != (long)local_1e0 + (long)(int)uVar29))
     || (local_1e0 == *(long **)(phVar34 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar34,local_1e0,uVar29);
    phVar34 = *(hkLifoAllocator **)*in_FS_OFFSET;
    iVar11 = *(int *)(phVar34 + 0x10);
  }
  else {
    *(long **)(phVar34 + 0x18) = local_1e0;
  }
  if ((int)uVar28 <= iVar11) goto LAB_0127b594;
LAB_0127b5a8:
  hkLifoAllocator::slowBlockFree(phVar34,local_1f0,uVar28);
  goto LAB_0127b5b6;
}

