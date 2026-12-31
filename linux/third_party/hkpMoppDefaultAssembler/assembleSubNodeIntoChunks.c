// hkpMoppDefaultAssembler::assembleSubNodeIntoChunks(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&, int, hkArray<unsigned int, hkContainerHeapAllocator>&)  Linux 0x12ce430

/* hkpMoppDefaultAssembler::assembleSubNodeIntoChunks(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo
   const&, hkpMoppAssemblerNodeInfo&, int, hkArray<unsigned int, hkContainerHeapAllocator>&) */

void __thiscall
hkpMoppDefaultAssembler::assembleSubNodeIntoChunks
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3,int param_4,hkArray *param_5)

{
  undefined8 uVar1;
  hkpMoppTreeNode *phVar2;
  undefined8 uVar3;
  char cVar4;
  hkpMoppCodeGenerator *this_00;
  char cVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *in_FS_OFFSET;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_a8;
  int local_a0;
  int local_9c;
  uint5 local_88;
  undefined3 uStack_83;
  int local_80;
  int iStack_7c;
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
  
  iVar8 = *(int *)(param_1 + 0x44);
  if ((iVar8 < 1) || (param_3[4] != (hkpMoppAssemblerNodeInfo)0x0)) {
    if (param_1[8] == (hkpMoppTreeNode)0x0) {
      local_a8._0_4_ = (uint)local_a8 & 0xffffff00;
      local_a8 = CONCAT44(0xffffffff,(uint)local_a8);
      initTopDown(this,param_1,param_2,param_3,(hkpMoppAssemblerRescaleCommand *)&local_a8);
      uVar1 = *(undefined8 *)param_3;
      phVar2 = *(hkpMoppTreeNode **)(param_1 + 0x88);
      uVar3 = *(undefined8 *)(param_3 + 0x20);
      local_60 = *(undefined8 *)(param_3 + 0x28);
      local_58 = *(undefined8 *)(param_3 + 0x30);
      local_48 = *(undefined8 *)(param_3 + 0x40);
      _local_50 = CONCAT44(*(undefined4 *)(phVar2 + 0x30),
                           *(int *)(phVar2 + 0x2c) - *(int *)(phVar2 + 0x28));
      if (0 < *(int *)(phVar2 + 0x30)) {
        lVar7 = 0;
        do {
          *(undefined4 *)((long)&local_48 + lVar7 * 4) = *(undefined4 *)(phVar2 + lVar7 * 4 + 0x34);
          *(int *)((long)&local_48 + lVar7 * 4 + 4) =
               *(int *)(phVar2 + lVar7 * 4 + 0x38) - *(int *)(phVar2 + lVar7 * 4 + 0x34);
          iVar8 = (int)lVar7;
          lVar7 = lVar7 + 1;
        } while (iVar8 + 1 < *(int *)(phVar2 + 0x30));
      }
      fVar17 = *(float *)(this + 0x5c);
      fVar15 = (*(float *)(phVar2 + 0x10) - *(float *)(this + 0x50)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar11 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                           ~-(uint)(8388608.0 < ABS(fVar15)) &
                           (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16));
      fVar15 = (*(float *)(phVar2 + 0x14) - *(float *)(this + 0x50)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar12 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                           ~-(uint)(8388608.0 < ABS(fVar15)) &
                           (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16)) + 1;
      uVar13 = iVar12 - iVar11;
      fVar15 = (*(float *)(phVar2 + 0x18) - *(float *)(this + 0x54)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar8 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                          ~-(uint)(8388608.0 < ABS(fVar15)) &
                          (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16));
      _local_78 = CONCAT44(iVar8,iVar12);
      fVar15 = (*(float *)(phVar2 + 0x1c) - *(float *)(this + 0x54)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar9 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                          ~-(uint)(8388608.0 < ABS(fVar15)) &
                          (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16)) + 1;
      uVar10 = iVar9 - iVar8;
      fVar15 = (*(float *)(phVar2 + 0x20) - *(float *)(this + 0x58)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar12 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                           ~-(uint)(8388608.0 < ABS(fVar15)) &
                           (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16));
      _local_70 = CONCAT44(iVar12,iVar9);
      uStack_83 = (undefined3)((ulong)uVar1 >> 0x28);
      local_88 = (uint5)(*(int *)param_3 + 1);
      fVar17 = (*(float *)(phVar2 + 0x24) - *(float *)(this + 0x58)) * fVar17;
      fVar15 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar8 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                          ~-(uint)(8388608.0 < ABS(fVar17)) &
                          (uint)((float)(int)-(uint)(fVar17 < fVar15) + fVar15)) + 1;
      if ((int)uVar13 <= (int)uVar10) {
        uVar13 = uVar10;
      }
      uStack_64 = (undefined4)((ulong)uVar3 >> 0x20);
      _local_68 = CONCAT44(uStack_64,iVar8);
      uVar10 = iVar8 - iVar12;
      if ((int)uVar13 < (int)uVar10) {
        uVar13 = uVar10;
      }
      iVar8 = 0;
      uVar10 = uVar13;
      cVar4 = '\0';
      if (uVar13 != 0) {
        do {
          cVar5 = cVar4;
          uVar10 = uVar10 >> 1;
          cVar4 = cVar5 + '\x01';
        } while (uVar10 != 0);
        iVar8 = 1 << (cVar5 - 3U & 0x1f);
      }
      iVar9 = 3;
      iVar12 = -1;
      do {
        if (iVar8 + uVar13 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          uVar10 = iVar8 + uVar13;
          do {
            iVar6 = iVar6 + 1;
            uVar10 = uVar10 >> 1;
          } while (uVar10 != 0);
        }
        if (iVar12 < iVar6) {
          iVar12 = iVar6;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar8 = 0x18;
      if (iVar12 < 0x19) {
        iVar8 = iVar12;
      }
      _local_80 = CONCAT44(iVar11,iVar8);
      assembleSubNodeIntoChunks
                (this,phVar2,param_3,(hkpMoppAssemblerNodeInfo *)&local_88,param_4,param_5);
      uVar1 = *(undefined8 *)param_3;
      phVar2 = *(hkpMoppTreeNode **)(param_1 + 0x80);
      uVar3 = *(undefined8 *)(param_3 + 0x20);
      local_60 = *(undefined8 *)(param_3 + 0x28);
      local_58 = *(undefined8 *)(param_3 + 0x30);
      local_48 = *(undefined8 *)(param_3 + 0x40);
      _local_50 = CONCAT44(*(undefined4 *)(phVar2 + 0x30),
                           *(int *)(phVar2 + 0x2c) - *(int *)(phVar2 + 0x28));
      if (0 < *(int *)(phVar2 + 0x30)) {
        lVar7 = 0;
        do {
          *(undefined4 *)((long)&local_48 + lVar7 * 4) = *(undefined4 *)(phVar2 + lVar7 * 4 + 0x34);
          *(int *)((long)&local_48 + lVar7 * 4 + 4) =
               *(int *)(phVar2 + lVar7 * 4 + 0x38) - *(int *)(phVar2 + lVar7 * 4 + 0x34);
          iVar8 = (int)lVar7;
          lVar7 = lVar7 + 1;
        } while (iVar8 + 1 < *(int *)(phVar2 + 0x30));
      }
      fVar17 = *(float *)(this + 0x5c);
      fVar15 = (*(float *)(phVar2 + 0x10) - *(float *)(this + 0x50)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar11 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                           ~-(uint)(8388608.0 < ABS(fVar15)) &
                           (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16));
      fVar15 = (*(float *)(phVar2 + 0x14) - *(float *)(this + 0x50)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar12 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                           ~-(uint)(8388608.0 < ABS(fVar15)) &
                           (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16)) + 1;
      uVar13 = iVar12 - iVar11;
      fVar15 = (*(float *)(phVar2 + 0x18) - *(float *)(this + 0x54)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar8 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                          ~-(uint)(8388608.0 < ABS(fVar15)) &
                          (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16));
      _local_78 = CONCAT44(iVar8,iVar12);
      fVar15 = (*(float *)(phVar2 + 0x1c) - *(float *)(this + 0x54)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar9 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                          ~-(uint)(8388608.0 < ABS(fVar15)) &
                          (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16)) + 1;
      uVar10 = iVar9 - iVar8;
      fVar15 = (*(float *)(phVar2 + 0x20) - *(float *)(this + 0x58)) * fVar17;
      fVar16 = ((fVar15 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar12 = (int)(float)((uint)fVar15 & -(uint)(8388608.0 < ABS(fVar15)) |
                           ~-(uint)(8388608.0 < ABS(fVar15)) &
                           (uint)((float)(int)-(uint)(fVar15 < fVar16) + fVar16));
      _local_70 = CONCAT44(iVar12,iVar9);
      uStack_83 = (undefined3)((ulong)uVar1 >> 0x28);
      local_88 = (uint5)(*(int *)param_3 + 1);
      fVar17 = (*(float *)(phVar2 + 0x24) - *(float *)(this + 0x58)) * fVar17;
      fVar15 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
      iVar8 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                          ~-(uint)(8388608.0 < ABS(fVar17)) &
                          (uint)((float)(int)-(uint)(fVar17 < fVar15) + fVar15)) + 1;
      if ((int)uVar13 <= (int)uVar10) {
        uVar13 = uVar10;
      }
      uStack_64 = (undefined4)((ulong)uVar3 >> 0x20);
      _local_68 = CONCAT44(uStack_64,iVar8);
      uVar10 = iVar8 - iVar12;
      if ((int)uVar13 < (int)uVar10) {
        uVar13 = uVar10;
      }
      iVar8 = 0;
      uVar10 = uVar13;
      cVar4 = '\0';
      if (uVar13 != 0) {
        do {
          cVar5 = cVar4;
          uVar10 = uVar10 >> 1;
          cVar4 = cVar5 + '\x01';
        } while (uVar10 != 0);
        iVar8 = 1 << (cVar5 - 3U & 0x1f);
      }
      iVar9 = 3;
      iVar12 = -1;
      do {
        if (iVar8 + uVar13 == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = 0;
          uVar10 = iVar8 + uVar13;
          do {
            iVar6 = iVar6 + 1;
            uVar10 = uVar10 >> 1;
          } while (uVar10 != 0);
        }
        if (iVar12 < iVar6) {
          iVar12 = iVar6;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      iVar8 = 0x18;
      if (iVar12 < 0x19) {
        iVar8 = iVar12;
      }
      _local_80 = CONCAT44(iVar11,iVar8);
      assembleSubNodeIntoChunks
                (this,phVar2,param_3,(hkpMoppAssemblerNodeInfo *)&local_88,param_4,param_5);
      assembleNonTerminalCommand
                (this,param_1,param_2,param_3,(hkpMoppAssemblerRescaleCommand *)&local_a8);
    }
    else {
      assembleCutAndTerminalCommand(this,param_1,param_2,param_3);
      uVar13 = *(uint *)(param_5 + 8);
      lVar7 = *(long *)(param_1 + 0x68);
      if (uVar13 == (*(uint *)(param_5 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,4)
        ;
        uVar13 = *(uint *)(param_5 + 8);
      }
      *(undefined4 *)(*(long *)param_5 + (long)(int)uVar13 * 4) = *(undefined4 *)(lVar7 + 0x10);
      *(int *)(param_5 + 8) = *(int *)(param_5 + 8) + 1;
    }
  }
  else {
    uVar1 = *(undefined8 *)(this + 0x20);
    puVar14 = (undefined8 *)((long)iVar8 * 0x10 + *(long *)(*(long *)(this + 0x28) + 0x18));
    hkpMoppCodeGenerator::hkpMoppCodeGenerator
              ((hkpMoppCodeGenerator *)&local_88,*(int *)(puVar14 + 1));
    *(hkpMoppCodeGenerator **)(this + 0x20) = (hkpMoppCodeGenerator *)&local_88;
    param_3[4] = (hkpMoppAssemblerNodeInfo)0x1;
    local_a8 = 0;
    local_a0 = 0;
    local_9c = -0x80000000;
    assembleSubNodeIntoChunks(this,param_1,param_2,param_3,iVar8,(hkArray *)&local_a8);
    if (*(long *)(*(long *)(this + 0x28) + 0x28) != 0) {
      iVar8 = *(int *)(*(long *)(this + 0x20) + 0x10) + 5;
      addDataOffset(this,iVar8 + (-iVar8 & 3U),local_a0);
    }
    this_00 = (hkpMoppCodeGenerator *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x30);
    hkpMoppCodeGenerator::hkpMoppCodeGenerator(this_00,*(int *)(puVar14 + 1));
    *puVar14 = this_00;
    FUN_012c89a0(*(long *)(this + 0x28) + 0x28,this_00,*(undefined8 *)(this + 0x20),
                 (hkArray *)&local_a8);
    *(undefined4 *)(*(long *)(this + 0x20) + 0x28) = 0;
    local_a0 = 0;
    if (-1 < local_9c) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c << 2);
    }
    local_9c = 0x80000000;
    local_a8 = 0;
    hkpMoppCodeGenerator::~hkpMoppCodeGenerator((hkpMoppCodeGenerator *)&local_88);
    *(undefined8 *)(this + 0x20) = uVar1;
    assembleJumpChunkCommand(this,param_1);
  }
  return;
}

