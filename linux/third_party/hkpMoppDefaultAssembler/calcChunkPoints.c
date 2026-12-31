// hkpMoppDefaultAssembler::calcChunkPoints(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, hkArray<unsigned int, hkContainerHeapAllocator>&)  Linux 0x12cd1d0

/* hkpMoppDefaultAssembler::calcChunkPoints(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&, hkArray<unsigned int, hkContainerHeapAllocator>&) */

int __thiscall
hkpMoppDefaultAssembler::calcChunkPoints
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3,hkArray *param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  hkpMoppTreeNode *phVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  ulong uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  void *local_e8;
  undefined4 local_d8 [4];
  ulong local_c8;
  uint local_c0;
  int local_bc;
  ulong local_b8;
  uint local_b0;
  int local_ac;
  hkpMoppAssemblerRescaleCommand local_a8 [4];
  undefined4 local_a4;
  undefined8 local_88;
  undefined8 local_80;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 local_58;
  int local_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  if (*(long *)(*(long *)(this + 0x28) + 0x28) != 0) {
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  }
  if (param_1[8] != (hkpMoppTreeNode)0x0) {
    if (*(long *)(*(long *)(this + 0x28) + 0x28) != 0) {
      *(undefined4 *)(param_3 + 0x34) = **(undefined4 **)(param_1 + 0x68);
    }
    iVar25 = *(int *)(*(long *)(this + 0x20) + 0x10);
    assembleCutAndTerminalCommand(this,param_1,param_2,param_3);
    uVar10 = *(uint *)(param_4 + 8);
    puVar1 = *(undefined4 **)(param_1 + 0x68);
    iVar25 = *(int *)(*(long *)(this + 0x20) + 0x10) - iVar25;
    if (uVar10 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,4);
      uVar10 = *(uint *)(param_4 + 8);
    }
    *(undefined4 *)(*(long *)param_4 + (long)(int)uVar10 * 4) = *puVar1;
    *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
    local_d8[0] = **(undefined4 **)(param_1 + 0x68);
    plVar2 = *(long **)(*(long *)(this + 0x28) + 0x28);
    if (plVar2 == (long *)0x0) {
      return iVar25;
    }
    iVar9 = (**(code **)(*plVar2 + 0x10))(plVar2,local_d8,1);
    return iVar25 + iVar9;
  }
  local_a8[0] = (hkpMoppAssemblerRescaleCommand)0x0;
  local_a4 = 0xffffffff;
  initTopDown(this,param_1,param_2,param_3,local_a8);
  local_c8 = 0;
  local_c0 = 0;
  local_bc = -0x80000000;
  *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  uVar3 = *(undefined8 *)param_3;
  phVar4 = *(hkpMoppTreeNode **)(param_1 + 0x88);
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  local_60 = *(undefined8 *)(param_3 + 0x28);
  local_58 = *(undefined8 *)(param_3 + 0x30);
  local_48 = *(undefined8 *)(param_3 + 0x40);
  _local_50 = CONCAT44(*(undefined4 *)(phVar4 + 0x30),
                       *(int *)(phVar4 + 0x2c) - *(int *)(phVar4 + 0x28));
  if (0 < *(int *)(phVar4 + 0x30)) {
    lVar12 = 0;
    do {
      *(undefined4 *)((long)&local_48 + lVar12 * 4) = *(undefined4 *)(phVar4 + lVar12 * 4 + 0x34);
      *(int *)((long)&local_48 + lVar12 * 4 + 4) =
           *(int *)(phVar4 + lVar12 * 4 + 0x38) - *(int *)(phVar4 + lVar12 * 4 + 0x34);
      iVar25 = (int)lVar12;
      lVar12 = lVar12 + 1;
    } while (iVar25 + 1 < *(int *)(phVar4 + 0x30));
  }
  fVar29 = *(float *)(this + 0x5c);
  fVar27 = (*(float *)(phVar4 + 0x10) - *(float *)(this + 0x50)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar23 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28));
  fVar27 = (*(float *)(phVar4 + 0x14) - *(float *)(this + 0x50)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar25 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28)) + 1;
  uVar20 = iVar25 - iVar23;
  fVar27 = (*(float *)(phVar4 + 0x18) - *(float *)(this + 0x54)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar9 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                      ~-(uint)(8388608.0 < ABS(fVar27)) &
                      (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28));
  _local_78 = CONCAT44(iVar9,iVar25);
  fVar27 = (*(float *)(phVar4 + 0x1c) - *(float *)(this + 0x54)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar25 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28)) + 1;
  uVar10 = iVar25 - iVar9;
  fVar27 = (*(float *)(phVar4 + 0x20) - *(float *)(this + 0x58)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar9 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                      ~-(uint)(8388608.0 < ABS(fVar27)) &
                      (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28));
  _local_70 = CONCAT44(iVar9,iVar25);
  local_88._5_3_ = (undefined3)((ulong)uVar3 >> 0x28);
  local_88._0_5_ = (uint5)(*(int *)param_3 + 1);
  fVar29 = (*(float *)(phVar4 + 0x24) - *(float *)(this + 0x58)) * fVar29;
  fVar27 = ((fVar29 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar25 = (int)(float)((uint)fVar29 & -(uint)(8388608.0 < ABS(fVar29)) |
                       ~-(uint)(8388608.0 < ABS(fVar29)) &
                       (uint)((float)(int)-(uint)(fVar29 < fVar27) + fVar27)) + 1;
  if ((int)uVar10 < (int)uVar20) {
    uVar10 = uVar20;
  }
  uStack_64 = (undefined4)((ulong)uVar5 >> 0x20);
  _local_68 = CONCAT44(uStack_64,iVar25);
  uVar20 = iVar25 - iVar9;
  if ((int)uVar20 <= (int)uVar10) {
    uVar20 = uVar10;
  }
  iVar25 = 0;
  uVar10 = uVar20;
  cVar8 = '\0';
  if (uVar20 != 0) {
    do {
      cVar13 = cVar8;
      uVar10 = uVar10 >> 1;
      cVar8 = cVar13 + '\x01';
    } while (uVar10 != 0);
    iVar25 = 1 << (cVar13 - 3U & 0x1f);
  }
  iVar21 = 3;
  iVar9 = -1;
  do {
    if (iVar25 + uVar20 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = 0;
      uVar10 = iVar25 + uVar20;
      do {
        iVar15 = iVar15 + 1;
        uVar10 = uVar10 >> 1;
      } while (uVar10 != 0);
    }
    if (iVar9 < iVar15) {
      iVar9 = iVar15;
    }
    iVar21 = iVar21 + -1;
  } while (iVar21 != 0);
  iVar25 = 0x18;
  if (iVar9 < 0x19) {
    iVar25 = iVar9;
  }
  local_80 = CONCAT44(iVar23,iVar25);
  iVar25 = *(int *)(*(long *)(this + 0x20) + 0x10);
  calcChunkPoints(this,phVar4,param_3,(hkpMoppAssemblerNodeInfo *)&local_88,(hkArray *)&local_c8);
  lVar12 = *(long *)(this + 0x20);
  plVar2 = *(long **)(*(long *)(this + 0x28) + 0x28);
  iVar25 = *(int *)(lVar12 + 0x10) - iVar25;
  if ((plVar2 == (long *)0x0) || (local_c0 == 0)) {
    iVar9 = iVar25;
  }
  else {
    iVar9 = (**(code **)(*plVar2 + 0x10))(plVar2,local_c8);
    iVar9 = iVar25 + iVar9;
    lVar12 = *(long *)(this + 0x20);
  }
  uVar3 = *(undefined8 *)param_3;
  local_b8 = 0;
  phVar4 = *(hkpMoppTreeNode **)(param_1 + 0x80);
  local_b0 = 0;
  local_ac = -0x80000000;
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  local_60 = *(undefined8 *)(param_3 + 0x28);
  local_58 = *(undefined8 *)(param_3 + 0x30);
  local_48 = *(undefined8 *)(param_3 + 0x40);
  _local_50 = CONCAT44(*(undefined4 *)(phVar4 + 0x30),
                       *(int *)(phVar4 + 0x2c) - *(int *)(phVar4 + 0x28));
  if (0 < *(int *)(phVar4 + 0x30)) {
    lVar17 = 0;
    do {
      *(undefined4 *)((long)&local_48 + lVar17 * 4) = *(undefined4 *)(phVar4 + lVar17 * 4 + 0x34);
      *(int *)((long)&local_48 + lVar17 * 4 + 4) =
           *(int *)(phVar4 + lVar17 * 4 + 0x38) - *(int *)(phVar4 + lVar17 * 4 + 0x34);
      iVar23 = (int)lVar17;
      lVar17 = lVar17 + 1;
    } while (iVar23 + 1 < *(int *)(phVar4 + 0x30));
  }
  fVar29 = *(float *)(this + 0x5c);
  fVar27 = (*(float *)(phVar4 + 0x10) - *(float *)(this + 0x50)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar24 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28));
  fVar27 = (*(float *)(phVar4 + 0x14) - *(float *)(this + 0x50)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar21 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28)) + 1;
  uVar10 = iVar21 - iVar24;
  fVar27 = (*(float *)(phVar4 + 0x18) - *(float *)(this + 0x54)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar23 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28));
  _local_78 = CONCAT44(iVar23,iVar21);
  fVar27 = (*(float *)(phVar4 + 0x1c) - *(float *)(this + 0x54)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar15 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28)) + 1;
  uVar20 = iVar15 - iVar23;
  fVar27 = (*(float *)(phVar4 + 0x20) - *(float *)(this + 0x58)) * fVar29;
  fVar28 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar21 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar28) + fVar28));
  _local_70 = CONCAT44(iVar21,iVar15);
  local_88._5_3_ = (undefined3)((ulong)uVar3 >> 0x28);
  local_88._0_5_ = (uint5)(*(int *)param_3 + 1);
  fVar29 = (*(float *)(phVar4 + 0x24) - *(float *)(this + 0x58)) * fVar29;
  fVar27 = ((fVar29 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar23 = (int)(float)((uint)fVar29 & -(uint)(8388608.0 < ABS(fVar29)) |
                       ~-(uint)(8388608.0 < ABS(fVar29)) &
                       (uint)((float)(int)-(uint)(fVar29 < fVar27) + fVar27)) + 1;
  if ((int)uVar10 <= (int)uVar20) {
    uVar10 = uVar20;
  }
  uStack_64 = (undefined4)((ulong)uVar5 >> 0x20);
  _local_68 = CONCAT44(uStack_64,iVar23);
  uVar20 = iVar23 - iVar21;
  if ((int)uVar10 < (int)uVar20) {
    uVar10 = uVar20;
  }
  iVar23 = 0;
  uVar20 = uVar10;
  cVar8 = '\0';
  if (uVar10 != 0) {
    do {
      cVar13 = cVar8;
      uVar20 = uVar20 >> 1;
      cVar8 = cVar13 + '\x01';
    } while (uVar20 != 0);
    iVar23 = 1 << (cVar13 - 3U & 0x1f);
  }
  iVar15 = 3;
  iVar21 = -1;
  do {
    if (iVar23 + uVar10 == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = 0;
      uVar20 = iVar23 + uVar10;
      do {
        iVar14 = iVar14 + 1;
        uVar20 = uVar20 >> 1;
      } while (uVar20 != 0);
    }
    if (iVar21 < iVar14) {
      iVar21 = iVar14;
    }
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  iVar23 = 0x18;
  if (iVar21 < 0x19) {
    iVar23 = iVar21;
  }
  local_80 = CONCAT44(iVar24,iVar23);
  iVar23 = *(int *)(lVar12 + 0x10);
  calcChunkPoints(this,phVar4,param_3,(hkpMoppAssemblerNodeInfo *)&local_88,(hkArray *)&local_b8);
  lVar12 = *(long *)(this + 0x20);
  iVar23 = *(int *)(lVar12 + 0x10) - iVar23;
  plVar2 = *(long **)(*(long *)(this + 0x28) + 0x28);
  if ((plVar2 == (long *)0x0) || (local_b0 == 0)) {
    iVar21 = iVar23;
  }
  else {
    iVar21 = (**(code **)(*plVar2 + 0x10))(plVar2,local_b8);
    lVar12 = *(long *)(this + 0x20);
    iVar21 = iVar23 + iVar21;
  }
  iVar15 = *(int *)(lVar12 + 0x10);
  assembleNonTerminalCommand(this,param_1,param_2,param_3,local_a8);
  uVar10 = local_c0;
  uVar26 = local_c8;
  local_88 = (void *)0x0;
  local_80 = 0x8000000000000000;
  iVar15 = *(int *)(*(long *)(this + 0x20) + 0x10) - iVar15;
  if ((int)local_c0 < 1) {
    local_e8 = (void *)((long)(int)local_c0 * 4);
    hkMemUtil::memMove(local_e8,(void *)0x0,0);
    local_80._0_4_ = uVar10;
    iVar24 = uVar10 + local_b0;
    uVar11 = local_80._4_4_ & 0x3fffffff;
    uVar26 = local_b8;
    uVar20 = local_b0;
    if ((int)uVar11 < iVar24) {
LAB_012ce15d:
      uVar20 = local_b0;
      uVar26 = local_b8;
      local_80._0_4_ = uVar10;
      iVar14 = iVar24;
      if (iVar24 <= (int)(uVar11 * 2)) {
        iVar14 = uVar11 * 2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,iVar14,4);
    }
  }
  else {
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_88,local_c0,4);
    local_e8 = (void *)((long)(int)uVar10 * 4);
    hkMemUtil::memMove((void *)((long)local_e8 + (long)local_88),local_88,0);
    uVar11 = uVar10 >> 2;
    uVar20 = uVar11 * 4;
    if ((uVar26 < (long)local_88 + 0x10U && local_88 < (void *)(uVar26 + 0x10) || uVar10 < 0xc) ||
       (uVar11 == 0)) {
      uVar20 = 0;
LAB_012ce27a:
      lVar12 = 0;
      do {
        *(undefined4 *)((long)local_88 + lVar12 * 4 + (long)(int)uVar20 * 4) =
             *(undefined4 *)(uVar26 + (long)(int)uVar20 * 4 + lVar12 * 4);
        lVar12 = lVar12 + 1;
      } while ((int)(uVar20 + (int)lVar12) < (int)uVar10);
    }
    else {
      lVar12 = 0;
      uVar16 = 0;
      do {
        uVar3 = ((undefined8 *)(uVar26 + lVar12))[1];
        uVar16 = uVar16 + 1;
        *(undefined8 *)((long)local_88 + lVar12) = *(undefined8 *)(uVar26 + lVar12);
        ((undefined8 *)((long)local_88 + lVar12))[1] = uVar3;
        lVar12 = lVar12 + 0x10;
      } while (uVar16 < uVar11);
      if (uVar10 != uVar20) goto LAB_012ce27a;
    }
    local_80._0_4_ = uVar10;
    iVar24 = uVar10 + local_b0;
    uVar11 = local_80._4_4_ & 0x3fffffff;
    uVar26 = local_b8;
    uVar20 = local_b0;
    if ((int)uVar11 < iVar24) goto LAB_012ce15d;
  }
  hkMemUtil::memMove((void *)((long)local_88 + ((long)(int)uVar10 + (long)(int)uVar20) * 4),
                     (void *)((long)local_e8 + (long)local_88),0);
  uVar22 = (long)local_e8 + (long)local_88;
  if (0 < (int)uVar20) {
    uVar11 = uVar20 >> 2;
    uVar10 = uVar11 * 4;
    if ((uVar26 < uVar22 + 0x10 && uVar22 < uVar26 + 0x10 || uVar20 < 0xc) || (uVar11 == 0)) {
      uVar10 = 0;
    }
    else {
      lVar12 = 0;
      uVar16 = 0;
      do {
        uVar3 = ((undefined8 *)(uVar26 + lVar12))[1];
        uVar16 = uVar16 + 1;
        *(undefined8 *)(uVar22 + lVar12) = *(undefined8 *)(uVar26 + lVar12);
        ((undefined8 *)(uVar22 + lVar12))[1] = uVar3;
        lVar12 = lVar12 + 0x10;
      } while (uVar16 < uVar11);
      if (uVar20 == uVar10) goto LAB_012cdc92;
    }
    lVar12 = 0;
    do {
      *(undefined4 *)((long)(int)uVar10 * 4 + uVar22 + lVar12 * 4) =
           *(undefined4 *)(uVar26 + (long)(int)uVar10 * 4 + lVar12 * 4);
      lVar12 = lVar12 + 1;
    } while ((int)(uVar10 + (int)lVar12) < (int)uVar20);
  }
LAB_012cdc92:
  local_80 = CONCAT44(local_80._4_4_,iVar24);
  piVar19 = *(int **)(this + 0x28);
  plVar2 = *(long **)(piVar19 + 10);
  iVar14 = iVar23 + iVar25 + iVar15;
  if ((plVar2 != (long *)0x0) && (iVar24 != 0)) {
    iVar24 = (**(code **)(*plVar2 + 0x10))(plVar2,local_88,iVar24);
    piVar19 = *(int **)(this + 0x28);
    iVar14 = iVar14 + iVar24;
  }
  if (iVar14 < *piVar19 - piVar19[0xc]) {
    *(undefined4 *)(param_4 + 8) = 0;
    bVar7 = false;
LAB_012ce076:
    uVar10 = local_c0;
    uVar26 = local_c8;
    if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < (int)local_c0) {
      uVar20 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
      uVar11 = local_c0;
      if ((int)local_c0 <= (int)uVar20) {
        uVar11 = uVar20;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,uVar11,4);
      hkMemUtil::memMove((void *)((long)*(void **)param_4 + (long)(int)uVar10 * 4),*(void **)param_4
                         ,0);
      uVar22 = *(ulong *)param_4;
LAB_012ce0b9:
      uVar11 = uVar10 >> 2;
      uVar20 = uVar11 * 4;
      if ((uVar26 < uVar22 + 0x10 && uVar22 < uVar26 + 0x10 || uVar10 < 0xc) || (uVar11 == 0)) {
        uVar20 = 0;
      }
      else {
        lVar12 = 0;
        uVar16 = 0;
        do {
          uVar3 = ((undefined8 *)(uVar26 + lVar12))[1];
          uVar16 = uVar16 + 1;
          *(undefined8 *)(uVar22 + lVar12) = *(undefined8 *)(uVar26 + lVar12);
          ((undefined8 *)(uVar22 + lVar12))[1] = uVar3;
          lVar12 = lVar12 + 0x10;
        } while (uVar16 < uVar11);
        if (uVar10 == uVar20) goto LAB_012ce13a;
      }
      lVar12 = 0;
      do {
        *(undefined4 *)(uVar22 + (long)(int)uVar20 * 4 + lVar12 * 4) =
             *(undefined4 *)(uVar26 + (long)(int)uVar20 * 4 + lVar12 * 4);
        lVar12 = lVar12 + 1;
      } while ((int)(uVar20 + (int)lVar12) < (int)uVar10);
    }
    else {
      hkMemUtil::memMove((void *)((long)*(void **)param_4 + (long)(int)local_c0 * 4),
                         *(void **)param_4,0);
      uVar22 = *(ulong *)param_4;
      if (0 < (int)uVar10) goto LAB_012ce0b9;
    }
LAB_012ce13a:
    *(uint *)(param_4 + 8) = uVar10;
  }
  else {
    bVar6 = false;
    bVar7 = false;
    do {
      uVar10 = piVar19[8];
      uVar20 = uVar10;
      if (uVar10 == (piVar19[9] & 0x3fffffffU)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,piVar19 + 6,0x10);
        uVar20 = piVar19[8];
      }
      piVar19[8] = uVar20 + 1;
      if (iVar9 < iVar21) {
        lVar12 = *(long *)(param_1 + 0x80);
        iVar24 = iVar23;
        iVar18 = iVar21;
        if (bVar6) {
          bVar7 = true;
          iVar14 = iVar15 + 10;
          iVar21 = 5;
        }
        else {
          bVar7 = true;
          iVar14 = iVar9 + 5 + iVar15;
          iVar21 = 5;
        }
      }
      else {
        lVar12 = *(long *)(param_1 + 0x88);
        iVar24 = iVar25;
        iVar18 = iVar9;
        if (bVar7) {
          bVar6 = true;
          iVar14 = iVar15 + 10;
          iVar9 = 5;
        }
        else {
          bVar6 = true;
          iVar14 = iVar21 + 5 + iVar15;
          iVar9 = 5;
        }
      }
      *(int *)((long)(int)uVar20 * 0x10 + *(long *)(piVar19 + 6) + 8) =
           iVar18 + 5 + *(int *)(*(long *)(this + 0x28) + 0x30);
      *(uint *)(lVar12 + 0x44) = uVar10;
      *(int *)(*(long *)(this + 0x20) + 0x10) =
           *(int *)(*(long *)(this + 0x20) + 0x10) - (iVar24 + -5);
      iVar24 = 5 - iVar24;
      if (bVar6) {
        *(int *)(*(long *)(param_1 + 0x88) + 0x60) =
             *(int *)(*(long *)(param_1 + 0x88) + 0x60) + iVar24;
      }
      *(int *)(*(long *)(param_1 + 0x80) + 0x60) =
           *(int *)(*(long *)(param_1 + 0x80) + 0x60) + iVar24;
      *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + iVar24;
      piVar19 = *(int **)(this + 0x28);
    } while (*piVar19 - piVar19[0xc] <= iVar14);
    *(undefined4 *)(param_4 + 8) = 0;
    if (!bVar6) goto LAB_012ce076;
  }
  uVar10 = local_b0;
  uVar26 = local_b8;
  if (bVar7) goto LAB_012cdeb1;
  iVar9 = *(int *)(param_4 + 8);
  iVar25 = local_b0 + iVar9;
  if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < iVar25) {
    iVar23 = (*(uint *)(param_4 + 0xc) & 0x3fffffff) * 2;
    iVar21 = iVar25;
    if (iVar25 <= iVar23) {
      iVar21 = iVar23;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,iVar21,4);
  }
  lVar12 = (long)iVar9 * 4;
  hkMemUtil::memMove((void *)(*(long *)param_4 + ((long)iVar9 + (long)(int)uVar10) * 4),
                     (void *)(*(long *)param_4 + lVar12),0);
  uVar22 = *(long *)param_4 + lVar12;
  if (0 < (int)uVar10) {
    uVar11 = uVar10 >> 2;
    uVar20 = uVar11 * 4;
    if ((uVar26 < uVar22 + 0x10 && uVar22 < uVar26 + 0x10 || uVar10 < 0xc) || (uVar11 == 0)) {
      uVar20 = 0;
    }
    else {
      lVar12 = 0;
      uVar16 = 0;
      do {
        uVar3 = ((undefined8 *)(uVar26 + lVar12))[1];
        uVar16 = uVar16 + 1;
        *(undefined8 *)(uVar22 + lVar12) = *(undefined8 *)(uVar26 + lVar12);
        ((undefined8 *)(uVar22 + lVar12))[1] = uVar3;
        lVar12 = lVar12 + 0x10;
      } while (uVar16 < uVar11);
      if (uVar10 == uVar20) goto LAB_012ce062;
    }
    lVar12 = 0;
    do {
      *(undefined4 *)(uVar22 + (long)(int)uVar20 * 4 + lVar12 * 4) =
           *(undefined4 *)(uVar26 + (long)(int)uVar20 * 4 + lVar12 * 4);
      lVar12 = lVar12 + 1;
    } while ((int)(uVar20 + (int)lVar12) < (int)uVar10);
  }
LAB_012ce062:
  *(int *)(param_4 + 8) = iVar25;
LAB_012cdeb1:
  lVar12 = local_80;
  uVar10 = local_80._4_4_;
  local_80 = (ulong)local_80._4_4_ << 0x20;
  if (-1 < lVar12) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_88,uVar10 << 2);
  }
  local_88 = (void *)0x0;
  local_80 = CONCAT44(0x80000000,(uint)local_80);
  local_b0 = 0;
  if (-1 < local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac << 2);
  }
  local_ac = 0x80000000;
  local_b8 = 0;
  local_c0 = 0;
  if (-1 < local_bc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_c8,local_bc << 2);
  }
  return iVar14;
}

