// hkpMoppDefaultAssembler::assemblesubNode(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Linux 0x12cc880

/* hkpMoppDefaultAssembler::assemblesubNode(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&) */

ulong __thiscall
hkpMoppDefaultAssembler::assemblesubNode
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3)

{
  undefined4 uVar1;
  hkpMoppTreeNode *phVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  hkpMoppAssemblerRescaleCommand local_a8 [4];
  undefined4 local_a4;
  uint5 local_88;
  undefined3 uStack_83;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar7 = 3;
  if (param_1[0x3c] == (hkpMoppTreeNode)0x0) {
    if (((*(int *)(this + 0x30) < *(int *)param_3) || (*(int *)param_3 % *(int *)(this + 0x90) != 0)
        ) || (param_3[4] != (hkpMoppAssemblerNodeInfo)0x0)) {
      if (param_1[8] == (hkpMoppTreeNode)0x0) {
        local_a8[0] = (hkpMoppAssemblerRescaleCommand)0x0;
        local_a4 = 0xffffffff;
        iVar12 = -1;
        initTopDown(this,param_1,param_2,param_3,local_a8);
        phVar2 = *(hkpMoppTreeNode **)(param_1 + 0x88);
        if (phVar2 != (hkpMoppTreeNode *)0x0) {
          uVar3 = *(undefined8 *)param_3;
          uVar4 = *(undefined8 *)(param_3 + 0x20);
          local_60 = *(undefined8 *)(param_3 + 0x28);
          local_58 = *(undefined8 *)(param_3 + 0x30);
          local_48 = *(undefined8 *)(param_3 + 0x40);
          local_50 = CONCAT44(*(undefined4 *)(phVar2 + 0x30),
                              *(int *)(phVar2 + 0x2c) - *(int *)(phVar2 + 0x28));
          if (0 < *(int *)(phVar2 + 0x30)) {
            lVar8 = 0;
            do {
              *(undefined4 *)((long)&local_48 + lVar8 * 4) =
                   *(undefined4 *)(phVar2 + lVar8 * 4 + 0x34);
              *(int *)((long)&local_48 + lVar8 * 4 + 4) =
                   *(int *)(phVar2 + lVar8 * 4 + 0x38) - *(int *)(phVar2 + lVar8 * 4 + 0x34);
              iVar12 = (int)lVar8;
              lVar8 = lVar8 + 1;
            } while (iVar12 + 1 < *(int *)(phVar2 + 0x30));
          }
          fVar19 = *(float *)(this + 0x5c);
          fVar17 = (*(float *)(phVar2 + 0x10) - *(float *)(this + 0x50)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar16 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18));
          fVar17 = (*(float *)(phVar2 + 0x14) - *(float *)(this + 0x50)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar12 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18)) + 1;
          uVar13 = iVar12 - iVar16;
          fVar17 = (*(float *)(phVar2 + 0x18) - *(float *)(this + 0x54)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar15 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18));
          local_78 = CONCAT44(iVar15,iVar12);
          fVar17 = (*(float *)(phVar2 + 0x1c) - *(float *)(this + 0x54)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar12 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18)) + 1;
          uVar6 = iVar12 - iVar15;
          fVar17 = (*(float *)(phVar2 + 0x20) - *(float *)(this + 0x58)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar15 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18));
          local_70 = CONCAT44(iVar15,iVar12);
          uStack_83 = (undefined3)((ulong)uVar3 >> 0x28);
          local_88 = (uint5)(*(int *)param_3 + 1);
          fVar19 = (*(float *)(phVar2 + 0x24) - *(float *)(this + 0x58)) * fVar19;
          fVar17 = ((fVar19 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar12 = (int)(float)((uint)fVar19 & -(uint)(8388608.0 < ABS(fVar19)) |
                               ~-(uint)(8388608.0 < ABS(fVar19)) &
                               (uint)((float)(int)-(uint)(fVar19 < fVar17) + fVar17)) + 1;
          if ((int)uVar6 < (int)uVar13) {
            uVar6 = uVar13;
          }
          local_68._4_4_ = (undefined4)((ulong)uVar4 >> 0x20);
          local_68 = CONCAT44(local_68._4_4_,iVar12);
          uVar13 = iVar12 - iVar15;
          if ((int)uVar13 <= (int)uVar6) {
            uVar13 = uVar6;
          }
          iVar12 = 0;
          uVar6 = uVar13;
          cVar5 = '\0';
          if (uVar13 != 0) {
            do {
              cVar9 = cVar5;
              uVar6 = uVar6 >> 1;
              cVar5 = cVar9 + '\x01';
            } while (uVar6 != 0);
            iVar12 = 1 << (cVar9 - 3U & 0x1f);
          }
          iVar14 = 3;
          iVar15 = -1;
          do {
            if (iVar12 + uVar13 == 0) {
              iVar10 = 0;
            }
            else {
              iVar10 = 0;
              uVar6 = iVar12 + uVar13;
              do {
                iVar10 = iVar10 + 1;
                uVar6 = uVar6 >> 1;
              } while (uVar6 != 0);
            }
            if (iVar15 < iVar10) {
              iVar15 = iVar10;
            }
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          iVar12 = 0x18;
          if (iVar15 < 0x19) {
            iVar12 = iVar15;
          }
          local_80 = CONCAT44(iVar16,iVar12);
          iVar12 = assemblesubNode(this,phVar2,param_3,(hkpMoppAssemblerNodeInfo *)&local_88);
          if (-1 < iVar12) {
            releaseNode(this,phVar2);
          }
        }
        phVar2 = *(hkpMoppTreeNode **)(param_1 + 0x80);
        if (phVar2 != (hkpMoppTreeNode *)0x0) {
          uVar3 = *(undefined8 *)param_3;
          uVar4 = *(undefined8 *)(param_3 + 0x20);
          local_60 = *(undefined8 *)(param_3 + 0x28);
          local_58 = *(undefined8 *)(param_3 + 0x30);
          local_48 = *(undefined8 *)(param_3 + 0x40);
          local_50 = CONCAT44(*(undefined4 *)(phVar2 + 0x30),
                              *(int *)(phVar2 + 0x2c) - *(int *)(phVar2 + 0x28));
          if (0 < *(int *)(phVar2 + 0x30)) {
            lVar8 = 0;
            do {
              *(undefined4 *)((long)&local_48 + lVar8 * 4) =
                   *(undefined4 *)(phVar2 + lVar8 * 4 + 0x34);
              *(int *)((long)&local_48 + lVar8 * 4 + 4) =
                   *(int *)(phVar2 + lVar8 * 4 + 0x38) - *(int *)(phVar2 + lVar8 * 4 + 0x34);
              iVar15 = (int)lVar8;
              lVar8 = lVar8 + 1;
            } while (iVar15 + 1 < *(int *)(phVar2 + 0x30));
          }
          fVar19 = *(float *)(this + 0x5c);
          fVar17 = (*(float *)(phVar2 + 0x10) - *(float *)(this + 0x50)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar14 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18));
          fVar17 = (*(float *)(phVar2 + 0x14) - *(float *)(this + 0x50)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar15 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18)) + 1;
          uVar13 = iVar15 - iVar14;
          fVar17 = (*(float *)(phVar2 + 0x18) - *(float *)(this + 0x54)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar16 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18));
          local_78 = CONCAT44(iVar16,iVar15);
          fVar17 = (*(float *)(phVar2 + 0x1c) - *(float *)(this + 0x54)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar15 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18)) + 1;
          uVar6 = iVar15 - iVar16;
          fVar17 = (*(float *)(phVar2 + 0x20) - *(float *)(this + 0x58)) * fVar19;
          fVar18 = ((fVar17 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar16 = (int)(float)((uint)fVar17 & -(uint)(8388608.0 < ABS(fVar17)) |
                               ~-(uint)(8388608.0 < ABS(fVar17)) &
                               (uint)((float)(int)-(uint)(fVar17 < fVar18) + fVar18));
          local_70 = CONCAT44(iVar16,iVar15);
          uStack_83 = (undefined3)((ulong)uVar3 >> 0x28);
          local_88 = (uint5)(*(int *)param_3 + 1);
          fVar19 = (*(float *)(phVar2 + 0x24) - *(float *)(this + 0x58)) * fVar19;
          fVar17 = ((fVar19 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar15 = (int)(float)((uint)fVar19 & -(uint)(8388608.0 < ABS(fVar19)) |
                               ~-(uint)(8388608.0 < ABS(fVar19)) &
                               (uint)((float)(int)-(uint)(fVar19 < fVar17) + fVar17)) + 1;
          if ((int)uVar6 < (int)uVar13) {
            uVar6 = uVar13;
          }
          local_68._4_4_ = (undefined4)((ulong)uVar4 >> 0x20);
          local_68 = CONCAT44(local_68._4_4_,iVar15);
          uVar13 = iVar15 - iVar16;
          if ((int)uVar13 <= (int)uVar6) {
            uVar13 = uVar6;
          }
          iVar15 = 0;
          uVar6 = uVar13;
          cVar5 = '\0';
          if (uVar13 != 0) {
            do {
              cVar9 = cVar5;
              uVar6 = uVar6 >> 1;
              cVar5 = cVar9 + '\x01';
            } while (uVar6 != 0);
            iVar15 = 1 << (cVar9 - 3U & 0x1f);
          }
          iVar10 = 3;
          iVar16 = -1;
          do {
            if (iVar15 + uVar13 == 0) {
              iVar11 = 0;
            }
            else {
              iVar11 = 0;
              uVar6 = iVar15 + uVar13;
              do {
                iVar11 = iVar11 + 1;
                uVar6 = uVar6 >> 1;
              } while (uVar6 != 0);
            }
            if (iVar16 < iVar11) {
              iVar16 = iVar11;
            }
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          iVar15 = 0x18;
          if (iVar16 < 0x19) {
            iVar15 = iVar16;
          }
          local_80 = CONCAT44(iVar14,iVar15);
          iVar15 = assemblesubNode(this,phVar2,param_3,(hkpMoppAssemblerNodeInfo *)&local_88);
          if (iVar15 < 0) {
            return 0xffffffff;
          }
          releaseNode(this,phVar2);
          if ((-1 < iVar12) && (cVar5 = shouldAssemble(this,param_1,param_3), cVar5 != '\0')) {
            *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
            iVar16 = assembleNonTerminalCommand(this,param_1,param_2,param_3,local_a8);
            return (ulong)(uint)(iVar16 + iVar12 + iVar15);
          }
        }
      }
      else {
        fixScale(this,param_1);
        cVar5 = shouldAssemble(this,param_1,param_3);
        if (cVar5 != '\0') {
          uVar7 = assembleCutAndTerminalCommand(this,param_1,param_2,param_3);
          return uVar7;
        }
      }
      uVar7 = 0xffffffff;
    }
    else {
      param_3[4] = (hkpMoppAssemblerNodeInfo)0x1;
      uVar1 = *(undefined4 *)(this + 0x30);
      if (param_1[0x3c] == (hkpMoppTreeNode)0x0) {
        lVar8 = *(long *)(this + 0x20);
        do {
          _local_88 = *(undefined8 *)param_3;
          iVar12 = *(int *)(lVar8 + 0x10);
          local_80 = *(undefined8 *)(param_3 + 8);
          local_78 = *(undefined8 *)(param_3 + 0x10);
          local_70 = *(undefined8 *)(param_3 + 0x18);
          local_68 = *(undefined8 *)(param_3 + 0x20);
          local_60 = *(undefined8 *)(param_3 + 0x28);
          local_58 = *(undefined8 *)(param_3 + 0x30);
          local_50 = *(undefined8 *)(param_3 + 0x38);
          local_48 = *(undefined8 *)(param_3 + 0x40);
          uVar7 = assemblesubNode(this,param_1,param_2,(hkpMoppAssemblerNodeInfo *)&local_88);
          if (*(int *)(this + 0x3c) < *(int *)(this + 0x40)) break;
          lVar8 = *(long *)(this + 0x20);
          if (iVar12 == *(int *)(lVar8 + 0x10)) {
            if (*(int *)(this + 0x30) < 0) break;
            *(int *)(this + 0x30) = *(int *)(this + 0x30) - *(int *)(this + 0x90);
          }
        } while (param_1[0x3c] == (hkpMoppTreeNode)0x0);
      }
      else {
        uVar7 = 0xffffffff;
      }
      *(undefined4 *)(this + 0x30) = uVar1;
      param_3[4] = (hkpMoppAssemblerNodeInfo)0x0;
    }
  }
  return uVar7;
}

