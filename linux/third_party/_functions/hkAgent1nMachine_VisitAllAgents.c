// _hkAgent1nMachine_VisitAllAgents  Linux 0x1223d20

void hkAgent1nMachine_VisitAllAgents(long *param_1,undefined8 *param_2,code *param_3)

{
  byte *pbVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  uint *puVar18;
  int iVar19;
  uint *puVar20;
  uint *puVar21;
  undefined8 *in_FS_OFFSET;
  uint local_148;
  uint *local_140;
  uint *local_138;
  int local_130;
  int local_12c;
  uint *local_118;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  uint local_c8 [2];
  undefined8 uStack_c0;
  uint local_b8 [28];
  uint local_48 [2];
  long local_40;
  
  puVar11 = (uint *)0x0;
  local_40 = in_FS_OFFSET[5];
  local_118 = *(uint **)*param_1;
  local_138 = (uint *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
  *local_138 = 0;
  local_148 = 0;
  bVar6 = false;
  puVar20 = local_118 + 4;
  local_130 = 1;
  local_12c = 0;
  local_140 = (uint *)((long)local_118 + (ulong)*local_118 + 0x10);
  puVar21 = local_138 + 0x80;
  puVar18 = local_138 + 4;
LAB_01223df0:
  do {
    uVar12 = (int)(uint)*(byte *)((long)puVar20 + 3) >> 4;
    uVar14 = 1;
    if (uVar12 != 0) {
      uVar14 = uVar12;
    }
    if ((puVar18 < puVar20 + 4 && puVar20 < puVar18 + 4) || (uVar14 < 3)) {
      puVar9 = puVar20;
      puVar10 = puVar18;
      do {
        uVar4 = *(undefined8 *)puVar9;
        uVar5 = *(undefined8 *)(puVar9 + 2);
        uVar12 = uVar12 - 1;
        puVar9 = puVar9 + 4;
        *(undefined8 *)puVar10 = uVar4;
        *(undefined8 *)(puVar10 + 2) = uVar5;
        puVar10 = puVar10 + 4;
      } while (0 < (int)uVar12);
    }
    else {
      lVar17 = 0;
      uVar12 = 0;
      do {
        uVar4 = *(undefined8 *)((byte *)((long)puVar20 + lVar17) + 8);
        uVar12 = uVar12 + 1;
        *(undefined8 *)((long)puVar18 + lVar17) = *(undefined8 *)((long)puVar20 + lVar17);
        *(undefined8 *)((byte *)((long)puVar18 + lVar17) + 8) = uVar4;
        lVar17 = lVar17 + 0x10;
      } while (uVar12 < uVar14);
    }
    local_108 = *param_2;
    local_100 = param_2[1];
    puVar20 = (uint *)((ulong)*(byte *)((long)puVar20 + 3) + (long)puVar20);
    local_f8 = param_2[2];
    local_f0 = param_2[3];
    local_e8 = param_2[4];
    local_e0 = param_2[5];
    local_d8 = param_2[6];
    local_d0 = param_2[7];
    if (((byte)*puVar18 & 0xf7) < 7) {
      uVar8 = 1L << ((byte)*puVar18 & 0x37);
      if ((uVar8 & 0x4c) == 0) {
        if ((uVar8 & 0x30) == 0) {
          if ((uVar8 & 2) != 0) {
            puVar18 = puVar18 + 4;
          }
          goto joined_r0x01223f61;
        }
        lVar17 = 0x20;
      }
      else {
        lVar17 = 0x10;
      }
      puVar18 = (uint *)(*param_3)(&local_108,puVar18,(byte *)(lVar17 + (long)puVar18));
    }
joined_r0x01223f61:
    iVar19 = (int)puVar18;
    if (local_140 == puVar20) {
      if (puVar11 != (uint *)0x0) {
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar11,0x200);
      }
      if ((int)param_1[1] <= local_130) {
        if (bVar6) {
          iVar19 = iVar19 - (int)local_c8;
          uVar12 = iVar19 >> 4;
          puVar20 = (uint *)((long)local_138 + (long)(int)local_148 + 0x10);
          uVar14 = 1;
          if (0 < (int)uVar12) {
            uVar14 = uVar12;
          }
          puVar18 = local_c8;
          if ((local_c8 < puVar20 + 4 && puVar20 < local_b8 || uVar14 < 2) || (uVar14 == 0)) {
            do {
              uVar4 = *(undefined8 *)puVar18;
              uVar5 = *(undefined8 *)(puVar18 + 2);
              uVar12 = uVar12 - 1;
              lVar17 = (long)puVar18 - (long)local_c8;
              puVar18 = puVar18 + 4;
              puVar2 = (undefined8 *)((long)puVar20 + lVar17);
              *puVar2 = uVar4;
              puVar2[1] = uVar5;
            } while (0 < (int)uVar12);
          }
          else {
            uVar12 = 0;
            do {
              uVar4 = *(undefined8 *)puVar18;
              uVar5 = *(undefined8 *)(puVar18 + 2);
              uVar12 = uVar12 + 1;
              lVar17 = (long)puVar18 - (long)local_c8;
              puVar18 = puVar18 + 4;
              puVar2 = (undefined8 *)((long)puVar20 + lVar17);
              *puVar2 = uVar4;
              puVar2[1] = uVar5;
            } while (uVar12 < uVar14);
          }
          local_148 = iVar19 + local_148;
        }
        else {
          local_148 = iVar19 - ((int)local_138 + 0x10);
        }
        *local_138 = local_148;
        iVar19 = local_12c + 1;
        uVar14 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
        if ((int)uVar14 < iVar19) {
          iVar15 = uVar14 * 2;
          if (iVar15 <= iVar19) {
            iVar15 = iVar19;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar15,8);
        }
        *(int *)(param_1 + 1) = iVar19;
        *(uint **)(*param_1 + (long)local_12c * 8) = local_138;
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_118,0x200);
        if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      lVar17 = (long)local_130;
      local_130 = local_130 + 1;
      puVar9 = *(uint **)(*param_1 + lVar17 * 8);
      puVar20 = puVar9 + 4;
      local_140 = (uint *)((long)puVar9 + (ulong)*puVar9 + 0x10);
      puVar11 = local_118;
      local_118 = puVar9;
    }
  } while (puVar18 + 0x20 <= puVar21);
  puVar18 = local_c8;
  if (!bVar6) {
    puVar21 = local_48;
    bVar6 = true;
    local_148 = iVar19 - ((int)local_138 + 0x10);
    goto LAB_01223df0;
  }
  iVar19 = iVar19 - (int)local_c8;
  uVar14 = iVar19 >> 4;
  bVar7 = true;
  if (iVar19 <= (int)(0x1f0 - local_148)) {
    uVar12 = 1;
    if (0 < (int)uVar14) {
      uVar12 = uVar14;
    }
    puVar9 = (uint *)((long)local_138 + (long)(int)local_148 + 0x10);
    puVar10 = local_c8;
    uVar13 = uVar14;
    if ((uVar12 < 2 || local_c8 < puVar9 + 4 && puVar9 < local_b8) || (uVar12 == 0)) {
      do {
        uVar4 = *(undefined8 *)puVar10;
        uVar5 = *(undefined8 *)(puVar10 + 2);
        uVar13 = uVar13 - 1;
        lVar17 = (long)puVar10 - (long)local_c8;
        puVar10 = puVar10 + 4;
        pbVar1 = (byte *)(lVar17 + (long)puVar9);
        *(undefined8 *)pbVar1 = uVar4;
        *(undefined8 *)(pbVar1 + 8) = uVar5;
      } while (0 < (int)uVar13);
    }
    else {
      uVar13 = 0;
      do {
        uVar4 = *(undefined8 *)puVar10;
        uVar5 = *(undefined8 *)(puVar10 + 2);
        uVar13 = uVar13 + 1;
        lVar17 = (long)puVar10 - (long)local_c8;
        puVar10 = puVar10 + 4;
        pbVar1 = (byte *)(lVar17 + (long)puVar9);
        *(undefined8 *)pbVar1 = uVar4;
        *(undefined8 *)(pbVar1 + 8) = uVar5;
      } while (uVar13 < uVar12);
    }
    local_148 = local_148 + iVar19;
    if ((int)local_148 < 0x1f0) goto LAB_01223df0;
    bVar7 = false;
  }
  *local_138 = local_148;
  if (local_130 <= local_12c) {
    lVar17 = param_1[1];
    iVar15 = (int)lVar17 + 1;
    uVar12 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    if ((int)uVar12 < iVar15) {
      iVar3 = uVar12 * 2;
      iVar16 = iVar15;
      if (iVar15 <= iVar3) {
        iVar16 = iVar3;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar16,8);
    }
    hkMemUtil::memMove((void *)(*param_1 + 8 + (long)local_130 * 8),
                       (void *)(*param_1 + (long)local_130 * 8),((int)lVar17 - local_130) * 8);
    local_130 = local_130 + 1;
    *(int *)(param_1 + 1) = iVar15;
  }
  lVar17 = (long)local_12c;
  local_12c = local_12c + 1;
  *(uint **)(*param_1 + lVar17 * 8) = local_138;
  local_138 = puVar11;
  if (puVar11 == (uint *)0x0) {
    local_138 = (uint *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x200);
    *local_138 = 0;
  }
  puVar18 = local_138 + 4;
  puVar21 = local_138 + 0x80;
  if (bVar7) {
    uVar12 = 1;
    if (0 < (int)uVar14) {
      uVar12 = uVar14;
    }
    if ((uVar12 < 2 || local_c8 < local_138 + 8 && puVar18 < local_b8) || (uVar12 == 0)) {
      puVar11 = puVar18;
      puVar9 = local_c8;
      do {
        uVar4 = *(undefined8 *)puVar9;
        uVar5 = *(undefined8 *)(puVar9 + 2);
        uVar14 = uVar14 - 1;
        puVar9 = puVar9 + 4;
        *(undefined8 *)puVar11 = uVar4;
        *(undefined8 *)(puVar11 + 2) = uVar5;
        puVar11 = puVar11 + 4;
      } while (0 < (int)uVar14);
    }
    else {
      lVar17 = 0;
      uVar14 = 0;
      do {
        uVar4 = *(undefined8 *)((long)local_c8 + lVar17 + 8);
        uVar14 = uVar14 + 1;
        *(undefined8 *)((long)puVar18 + lVar17) = *(undefined8 *)((long)local_c8 + lVar17);
        *(undefined8 *)((byte *)((long)puVar18 + lVar17) + 8) = uVar4;
        lVar17 = lVar17 + 0x10;
      } while (uVar14 < uVar12);
    }
    puVar18 = (uint *)((long)puVar18 + (long)iVar19);
  }
  puVar11 = (uint *)0x0;
  bVar6 = false;
  goto LAB_01223df0;
}

