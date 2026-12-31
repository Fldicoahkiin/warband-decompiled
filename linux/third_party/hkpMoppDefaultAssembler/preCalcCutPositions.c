// hkpMoppDefaultAssembler::preCalcCutPositions(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo const&, hkpMoppAssemblerCutInfo&)  Linux 0x12cbf50

/* hkpMoppDefaultAssembler::preCalcCutPositions(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo const&,
   hkpMoppAssemblerCutInfo&) */

void __thiscall
hkpMoppDefaultAssembler::preCalcCutPositions
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerCutInfo *param_2,
          hkpMoppAssemblerCutInfo *param_3)

{
  hkpMoppTreeNode *phVar1;
  hkpMoppTreeNode *phVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  hkpMoppTreeNode hVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_d0;
  int local_cc;
  hkpMoppTreeNode *local_c8 [2];
  hkpMoppAssemblerRescaleCommand local_b8 [32];
  ulong local_98;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  
  if (param_1[0x3c] == (hkpMoppTreeNode)0x0) {
    if (param_1[8] == (hkpMoppTreeNode)0x0) {
      local_b8[0] = (hkpMoppAssemblerRescaleCommand)0x0;
      if (param_1[0x3e] == (hkpMoppTreeNode)0x1) {
        recalcRescale(this,(hkpMoppAssemblerNodeInfo *)param_2,(hkpMoppAssemblerNodeInfo *)param_3,
                      local_b8);
      }
      lVar18 = 0;
      bVar10 = (byte)*(undefined4 *)(param_3 + 0x24);
      *(int *)(param_3 + 0x48) = (*(int *)(param_3 + 0xc) >> (bVar10 & 0x1f)) << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x54) =
           (*(int *)(param_3 + 0x10) >> (bVar10 & 0x1f)) + 1 << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x4c) = (*(int *)(param_3 + 0x14) >> (bVar10 & 0x1f)) << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x58) =
           (*(int *)(param_3 + 0x18) >> (bVar10 & 0x1f)) + 1 << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x50) = (*(int *)(param_3 + 0x1c) >> (bVar10 & 0x1f)) << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x5c) =
           (*(int *)(param_3 + 0x20) >> (bVar10 & 0x1f)) + 1 << (bVar10 & 0x1f);
      iVar7 = getSplitCode(this,*(hkVector4f **)(param_1 + 0x68));
      findPlanes(this,(hkpMoppTreeInternalNode *)param_1,(hkpMoppAssemblerNodeInfo *)param_3,
                 &local_d0,&local_cc);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0x7fffffff;
      phVar1 = *(hkpMoppTreeNode **)(param_1 + 0x88);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0x7fffffff;
      local_c8[1] = (hkpMoppTreeNode *)*(undefined8 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_c8[0] = phVar1;
      *(undefined4 *)(param_1 + 0x5c) = 0x7fffffff;
      do {
        phVar2 = *(hkpMoppTreeNode **)((long)local_c8 + lVar18);
        if (phVar2 != (hkpMoppTreeNode *)0x0) {
          uVar3 = *(undefined8 *)param_3;
          uVar4 = *(undefined8 *)(param_3 + 0x20);
          local_70 = *(undefined8 *)(param_3 + 0x28);
          local_68 = *(undefined8 *)(param_3 + 0x30);
          local_58 = *(undefined8 *)(param_3 + 0x40);
          _local_60 = CONCAT44(*(undefined4 *)(phVar2 + 0x30),
                               *(int *)(phVar2 + 0x2c) - *(int *)(phVar2 + 0x28));
          if (0 < *(int *)(phVar2 + 0x30)) {
            lVar9 = 0;
            do {
              *(undefined4 *)((long)&local_58 + lVar9 * 4) =
                   *(undefined4 *)(phVar2 + lVar9 * 4 + 0x34);
              *(int *)((long)&local_58 + lVar9 * 4 + 4) =
                   *(int *)(phVar2 + lVar9 * 4 + 0x38) - *(int *)(phVar2 + lVar9 * 4 + 0x34);
              iVar11 = (int)lVar9;
              lVar9 = lVar9 + 1;
            } while (iVar11 + 1 < *(int *)(phVar2 + 0x30));
          }
          fVar20 = *(float *)(this + 0x5c);
          fVar21 = (*(float *)(phVar2 + 0x10) - *(float *)(this + 0x50)) * fVar20;
          local_98 = CONCAT44((int)((ulong)uVar3 >> 0x20),*(int *)param_3 + 1) & 0xffffff00ffffffff;
          fVar19 = ((fVar21 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar17 = (int)(float)((uint)fVar21 & -(uint)(8388608.0 < ABS(fVar21)) |
                               ~-(uint)(8388608.0 < ABS(fVar21)) &
                               (uint)((float)(int)-(uint)(fVar21 < fVar19) + fVar19));
          fVar21 = (*(float *)(phVar2 + 0x14) - *(float *)(this + 0x50)) * fVar20;
          fVar19 = ((fVar21 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar11 = (int)(float)((uint)fVar21 & -(uint)(8388608.0 < ABS(fVar21)) |
                               ~-(uint)(8388608.0 < ABS(fVar21)) &
                               (uint)((float)(int)-(uint)(fVar21 < fVar19) + fVar19)) + 1;
          uVar12 = iVar11 - iVar17;
          fVar21 = (*(float *)(phVar2 + 0x18) - *(float *)(this + 0x54)) * fVar20;
          fVar19 = ((fVar21 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar15 = (int)(float)((uint)fVar21 & -(uint)(8388608.0 < ABS(fVar21)) |
                               ~-(uint)(8388608.0 < ABS(fVar21)) &
                               (uint)((float)(int)-(uint)(fVar21 < fVar19) + fVar19));
          _local_88 = CONCAT44(iVar15,iVar11);
          fVar21 = (*(float *)(phVar2 + 0x1c) - *(float *)(this + 0x54)) * fVar20;
          fVar19 = ((fVar21 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar11 = (int)(float)((uint)fVar21 & -(uint)(8388608.0 < ABS(fVar21)) |
                               ~-(uint)(8388608.0 < ABS(fVar21)) &
                               (uint)((float)(int)-(uint)(fVar21 < fVar19) + fVar19)) + 1;
          uVar8 = iVar11 - iVar15;
          fVar21 = (*(float *)(phVar2 + 0x20) - *(float *)(this + 0x58)) * fVar20;
          fVar19 = ((fVar21 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar15 = (int)(float)((uint)fVar21 & -(uint)(8388608.0 < ABS(fVar21)) |
                               ~-(uint)(8388608.0 < ABS(fVar21)) &
                               (uint)((float)(int)-(uint)(fVar21 < fVar19) + fVar19));
          _local_80 = CONCAT44(iVar15,iVar11);
          fVar20 = (*(float *)(phVar2 + 0x24) - *(float *)(this + 0x58)) * fVar20;
          fVar19 = ((fVar20 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
          iVar11 = (int)(float)((uint)fVar20 & -(uint)(8388608.0 < ABS(fVar20)) |
                               ~-(uint)(8388608.0 < ABS(fVar20)) &
                               (uint)((float)(int)-(uint)(fVar20 < fVar19) + fVar19)) + 1;
          if ((int)uVar8 < (int)uVar12) {
            uVar8 = uVar12;
          }
          _local_78 = CONCAT44((int)((ulong)uVar4 >> 0x20),iVar11);
          uVar12 = iVar11 - iVar15;
          if ((int)uVar12 <= (int)uVar8) {
            uVar12 = uVar8;
          }
          iVar11 = 0;
          uVar8 = uVar12;
          cVar5 = '\0';
          if (uVar12 != 0) {
            do {
              cVar13 = cVar5;
              uVar8 = uVar8 >> 1;
              cVar5 = cVar13 + '\x01';
            } while (uVar8 != 0);
            iVar11 = 1 << (cVar13 - 3U & 0x1f);
          }
          iVar14 = 3;
          iVar15 = -1;
          do {
            if (iVar11 + uVar12 == 0) {
              iVar16 = 0;
            }
            else {
              iVar16 = 0;
              uVar8 = iVar11 + uVar12;
              do {
                iVar16 = iVar16 + 1;
                uVar8 = uVar8 >> 1;
              } while (uVar8 != 0);
            }
            if (iVar15 < iVar16) {
              iVar15 = iVar16;
            }
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
          if (0x18 < iVar15) {
            iVar15 = 0x18;
          }
          _local_90 = CONCAT44(iVar17,iVar15);
          preCalcCutPositions(this,phVar2,param_3,(hkpMoppAssemblerCutInfo *)&local_98);
          if (phVar2 == phVar1) {
            if (iVar7 < 3) {
              *(undefined4 *)(phVar2 + (long)iVar7 * 4 + 0x48) = 0;
            }
          }
          else if (iVar7 < 3) {
            *(undefined4 *)(phVar2 + (long)iVar7 * 4 + 0x54) = 0x7fffffff;
          }
          hVar6 = phVar2[0x3f];
          if (hVar6 == (hkpMoppTreeNode)0x1) {
            if ((*(int *)(param_3 + 0x48) < *(int *)(phVar2 + 0x48)) ||
               (*(int *)(phVar2 + 0x54) < *(int *)(param_3 + 0x54))) goto LAB_012cc472;
            hVar6 = param_1[0x3f];
            if ((char)param_1[0x3f] < '\x01') {
              hVar6 = (hkpMoppTreeNode)0x1;
            }
            param_1[0x3f] = hVar6;
            phVar2[0x3f] = (hkpMoppTreeNode)0x0;
LAB_012cc5c8:
            iVar11 = *(int *)(phVar2 + 0x48);
            if (*(int *)(phVar2 + 0x48) <= *(int *)(param_1 + 0x48)) {
              iVar11 = *(int *)(param_1 + 0x48);
            }
            *(int *)(param_1 + 0x48) = iVar11;
            iVar11 = *(int *)(phVar2 + 0x54);
            if (*(int *)(param_1 + 0x54) <= *(int *)(phVar2 + 0x54)) {
              iVar11 = *(int *)(param_1 + 0x54);
            }
            *(int *)(param_1 + 0x54) = iVar11;
          }
          else {
            if (((hVar6 == (hkpMoppTreeNode)0x2) &&
                (*(int *)(phVar2 + 0x48) <= *(int *)(param_3 + 0xc))) &&
               (*(int *)(param_3 + 0x10) <= *(int *)(phVar2 + 0x54))) {
              param_1[0x3f] = (hkpMoppTreeNode)0x2;
              phVar2[0x3f] = (hkpMoppTreeNode)0x0;
              goto LAB_012cc5c8;
            }
LAB_012cc472:
            if (hVar6 == (hkpMoppTreeNode)0x0) goto LAB_012cc5c8;
          }
          hVar6 = phVar2[0x40];
          if (hVar6 == (hkpMoppTreeNode)0x1) {
            if ((*(int *)(param_3 + 0x4c) < *(int *)(phVar2 + 0x4c)) ||
               (*(int *)(phVar2 + 0x58) < *(int *)(param_3 + 0x58))) goto LAB_012cc493;
            hVar6 = param_1[0x40];
            if ((char)param_1[0x40] < '\x01') {
              hVar6 = (hkpMoppTreeNode)0x1;
            }
            param_1[0x40] = hVar6;
            phVar2[0x40] = (hkpMoppTreeNode)0x0;
LAB_012cc568:
            iVar11 = *(int *)(phVar2 + 0x4c);
            if (*(int *)(phVar2 + 0x4c) <= *(int *)(param_1 + 0x4c)) {
              iVar11 = *(int *)(param_1 + 0x4c);
            }
            *(int *)(param_1 + 0x4c) = iVar11;
            iVar11 = *(int *)(phVar2 + 0x58);
            if (*(int *)(param_1 + 0x58) <= *(int *)(phVar2 + 0x58)) {
              iVar11 = *(int *)(param_1 + 0x58);
            }
            *(int *)(param_1 + 0x58) = iVar11;
          }
          else {
            if (((hVar6 == (hkpMoppTreeNode)0x2) &&
                (*(int *)(phVar2 + 0x4c) <= *(int *)(param_3 + 0x14))) &&
               (*(int *)(param_3 + 0x18) <= *(int *)(phVar2 + 0x58))) {
              param_1[0x40] = (hkpMoppTreeNode)0x2;
              phVar2[0x40] = (hkpMoppTreeNode)0x0;
              goto LAB_012cc568;
            }
LAB_012cc493:
            if (hVar6 == (hkpMoppTreeNode)0x0) goto LAB_012cc568;
          }
          hVar6 = phVar2[0x41];
          if (hVar6 == (hkpMoppTreeNode)0x1) {
            if ((*(int *)(param_3 + 0x50) < *(int *)(phVar2 + 0x50)) ||
               (*(int *)(phVar2 + 0x5c) < *(int *)(param_3 + 0x5c))) goto LAB_012cc4b4;
            hVar6 = param_1[0x41];
            if ((char)param_1[0x41] < '\x01') {
              hVar6 = (hkpMoppTreeNode)0x1;
            }
            param_1[0x41] = hVar6;
            phVar2[0x41] = (hkpMoppTreeNode)0x0;
          }
          else if (((hVar6 == (hkpMoppTreeNode)0x2) &&
                   (*(int *)(phVar2 + 0x50) <= *(int *)(param_3 + 0x1c))) &&
                  (*(int *)(param_3 + 0x20) <= *(int *)(phVar2 + 0x5c))) {
            param_1[0x41] = (hkpMoppTreeNode)0x2;
            phVar2[0x41] = (hkpMoppTreeNode)0x0;
          }
          else {
LAB_012cc4b4:
            if (hVar6 != (hkpMoppTreeNode)0x0) goto LAB_012cc4dc;
          }
          iVar11 = *(int *)(phVar2 + 0x50);
          if (*(int *)(phVar2 + 0x50) <= *(int *)(param_1 + 0x50)) {
            iVar11 = *(int *)(param_1 + 0x50);
          }
          *(int *)(param_1 + 0x50) = iVar11;
          iVar11 = *(int *)(phVar2 + 0x5c);
          if (*(int *)(param_1 + 0x5c) <= *(int *)(phVar2 + 0x5c)) {
            iVar11 = *(int *)(param_1 + 0x5c);
          }
          *(int *)(param_1 + 0x5c) = iVar11;
        }
LAB_012cc4dc:
        lVar18 = lVar18 + 8;
      } while (lVar18 != 0x10);
    }
    else {
      bVar10 = (byte)*(undefined4 *)(param_3 + 0x24);
      *(int *)(param_3 + 0x48) = (*(int *)(param_3 + 0xc) >> (bVar10 & 0x1f)) << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x54) =
           (*(int *)(param_3 + 0x10) >> (bVar10 & 0x1f)) + 1 << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x4c) = (*(int *)(param_3 + 0x14) >> (bVar10 & 0x1f)) << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x58) =
           (*(int *)(param_3 + 0x18) >> (bVar10 & 0x1f)) + 1 << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x50) = (*(int *)(param_3 + 0x1c) >> (bVar10 & 0x1f)) << (bVar10 & 0x1f);
      *(int *)(param_3 + 0x5c) =
           (*(int *)(param_3 + 0x20) >> (bVar10 & 0x1f)) + 1 << (bVar10 & 0x1f);
      calcTermCut(this,param_1,param_3);
    }
  }
  return;
}

