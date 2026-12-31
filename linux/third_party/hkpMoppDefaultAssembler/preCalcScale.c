// hkpMoppDefaultAssembler::preCalcScale(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo&)  Linux 0x12c95f0

/* hkpMoppDefaultAssembler::preCalcScale(hkpMoppTreeNode*, hkpMoppAssemblerNodeInfo const&,
   hkpMoppAssemblerNodeInfo&) */

int __thiscall
hkpMoppDefaultAssembler::preCalcScale
          (hkpMoppDefaultAssembler *this,hkpMoppTreeNode *param_1,hkpMoppAssemblerNodeInfo *param_2,
          hkpMoppAssemblerNodeInfo *param_3)

{
  int iVar1;
  hkpMoppTreeNode *phVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_a8;
  int local_a4 [3];
  long local_98;
  long lStack_90;
  undefined8 local_88;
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
  
  iVar1 = *(int *)(param_3 + 8);
  if (param_1[8] == (hkpMoppTreeNode)0x0) {
    if (((param_1[0x3d] == (hkpMoppTreeNode)0x0) && (*(int *)param_3 < *(int *)(this + 0x34))) &&
       (iVar6 = calcRescaleBits(this,param_2,param_3), 2 < iVar6)) {
      param_1[0x3e] = (hkpMoppTreeNode)0x1;
    }
    else if (param_1[0x3e] != (hkpMoppTreeNode)0x1) goto LAB_012c9711;
    local_88 = local_88 & 0xffffffffffffff00;
    recalcRescale(this,param_2,param_3,(hkpMoppAssemblerRescaleCommand *)&local_88);
LAB_012c9711:
    local_98 = *(long *)(param_1 + 0x80);
    local_a8 = -1;
    lVar17 = 0;
    local_a4[0] = -1;
    iVar6 = 0x7fffffff;
    lStack_90 = *(long *)(param_1 + 0x88);
    do {
      phVar2 = *(hkpMoppTreeNode **)((long)&lStack_90 + lVar17 * 2);
      if (phVar2 != (hkpMoppTreeNode *)0x0) {
        uVar3 = *(undefined8 *)param_3;
        uVar4 = *(undefined8 *)(param_3 + 0x20);
        local_60 = *(undefined8 *)(param_3 + 0x28);
        local_58 = *(undefined8 *)(param_3 + 0x30);
        local_48 = *(undefined8 *)(param_3 + 0x40);
        _local_50 = CONCAT44(*(undefined4 *)(phVar2 + 0x30),
                             *(int *)(phVar2 + 0x2c) - *(int *)(phVar2 + 0x28));
        if (0 < *(int *)(phVar2 + 0x30)) {
          lVar10 = 0;
          do {
            *(undefined4 *)((long)&local_48 + lVar10 * 4) =
                 *(undefined4 *)(phVar2 + lVar10 * 4 + 0x34);
            *(int *)((long)&local_48 + lVar10 * 4 + 4) =
                 *(int *)(phVar2 + lVar10 * 4 + 0x38) - *(int *)(phVar2 + lVar10 * 4 + 0x34);
            iVar8 = (int)lVar10;
            lVar10 = lVar10 + 1;
          } while (iVar8 + 1 < *(int *)(phVar2 + 0x30));
        }
        fVar19 = *(float *)(this + 0x5c);
        fVar20 = (*(float *)(phVar2 + 0x10) - *(float *)(this + 0x50)) * fVar19;
        fVar18 = ((fVar20 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar11 = (int)(float)((uint)fVar20 & -(uint)(8388608.0 < ABS(fVar20)) |
                             ~-(uint)(8388608.0 < ABS(fVar20)) &
                             (uint)((float)(int)-(uint)(fVar20 < fVar18) + fVar18));
        fVar20 = (*(float *)(phVar2 + 0x14) - *(float *)(this + 0x50)) * fVar19;
        fVar18 = ((fVar20 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar8 = (int)(float)((uint)fVar20 & -(uint)(8388608.0 < ABS(fVar20)) |
                            ~-(uint)(8388608.0 < ABS(fVar20)) &
                            (uint)((float)(int)-(uint)(fVar20 < fVar18) + fVar18)) + 1;
        uVar7 = iVar8 - iVar11;
        fVar20 = (*(float *)(phVar2 + 0x18) - *(float *)(this + 0x54)) * fVar19;
        fVar18 = ((fVar20 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar14 = (int)(float)((uint)fVar20 & -(uint)(8388608.0 < ABS(fVar20)) |
                             ~-(uint)(8388608.0 < ABS(fVar20)) &
                             (uint)((float)(int)-(uint)(fVar20 < fVar18) + fVar18));
        _local_78 = CONCAT44(iVar14,iVar8);
        fVar20 = (*(float *)(phVar2 + 0x1c) - *(float *)(this + 0x54)) * fVar19;
        fVar18 = ((fVar20 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar8 = (int)(float)((uint)fVar20 & -(uint)(8388608.0 < ABS(fVar20)) |
                            ~-(uint)(8388608.0 < ABS(fVar20)) &
                            (uint)((float)(int)-(uint)(fVar20 < fVar18) + fVar18)) + 1;
        uVar16 = iVar8 - iVar14;
        fVar20 = (*(float *)(phVar2 + 0x20) - *(float *)(this + 0x58)) * fVar19;
        fVar18 = ((fVar20 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar14 = (int)(float)((uint)fVar20 & -(uint)(8388608.0 < ABS(fVar20)) |
                             ~-(uint)(8388608.0 < ABS(fVar20)) &
                             (uint)((float)(int)-(uint)(fVar20 < fVar18) + fVar18));
        _local_70 = CONCAT44(iVar14,iVar8);
        local_88._5_3_ = (undefined3)((ulong)uVar3 >> 0x28);
        local_88._0_5_ = (uint5)(*(int *)param_3 + 1);
        fVar19 = (*(float *)(phVar2 + 0x24) - *(float *)(this + 0x58)) * fVar19;
        fVar18 = ((fVar19 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
        iVar8 = (int)(float)((uint)fVar19 & -(uint)(8388608.0 < ABS(fVar19)) |
                            ~-(uint)(8388608.0 < ABS(fVar19)) &
                            (uint)((float)(int)-(uint)(fVar19 < fVar18) + fVar18)) + 1;
        if ((int)uVar7 <= (int)uVar16) {
          uVar7 = uVar16;
        }
        _local_68 = CONCAT44((int)((ulong)uVar4 >> 0x20),iVar8);
        uVar16 = iVar8 - iVar14;
        if ((int)uVar16 <= (int)uVar7) {
          uVar16 = uVar7;
        }
        iVar8 = 0;
        uVar7 = uVar16;
        cVar5 = '\0';
        if (uVar16 != 0) {
          do {
            cVar13 = cVar5;
            uVar7 = uVar7 >> 1;
            cVar5 = cVar13 + '\x01';
          } while (uVar7 != 0);
          iVar8 = 1 << (cVar13 - 3U & 0x1f);
        }
        iVar12 = 3;
        iVar14 = -1;
        do {
          if (iVar8 + uVar16 == 0) {
            iVar15 = 0;
          }
          else {
            iVar15 = 0;
            uVar7 = iVar8 + uVar16;
            do {
              iVar15 = iVar15 + 1;
              uVar7 = uVar7 >> 1;
            } while (uVar7 != 0);
          }
          if (iVar14 < iVar15) {
            iVar14 = iVar15;
          }
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        iVar8 = 0x18;
        if (iVar14 < 0x19) {
          iVar8 = iVar14;
        }
        _local_80 = CONCAT44(iVar11,iVar8);
        uVar9 = preCalcScale(this,phVar2,param_3,(hkpMoppAssemblerNodeInfo *)&local_88);
        *(undefined4 *)((long)local_a4 + lVar17) = uVar9;
        if (local_80 < iVar6) {
          iVar6 = local_80;
        }
      }
      lVar17 = lVar17 + -4;
    } while (lVar17 != -8);
    iVar8 = iVar1 + 2;
    if (iVar6 + 2 <= iVar1 + 2) {
      iVar8 = iVar6 + 2;
    }
    if (local_98 != 0) {
      iVar6 = iVar1;
      if (((param_1[0x3d] == (hkpMoppTreeNode)0x0) ||
          (iVar6 = iVar8, *(char *)(local_98 + 0x3d) == '\0')) && (-1 < iVar6)) {
        *(undefined1 *)(local_98 + 0x3e) = 1;
      }
      else if ((*(char *)(local_98 + 0x3e) == '\0') && (-1 < iVar8)) {
        iVar8 = local_a8;
      }
    }
    if (lStack_90 == 0) {
      return iVar8;
    }
    if (((param_1[0x3d] == (hkpMoppTreeNode)0x0) ||
        (iVar1 = iVar8, *(char *)(lStack_90 + 0x3d) == '\0')) && (local_a4[0] < iVar1)) {
      *(undefined1 *)(lStack_90 + 0x3e) = 1;
      return iVar8;
    }
    if (*(char *)(lStack_90 + 0x3e) != '\0') {
      return iVar8;
    }
    if (local_a4[0] < iVar8) {
      return local_a4[0];
    }
    return iVar8;
  }
  fVar19 = *(float *)(this + 0x78);
  iVar6 = 1 << ((byte)iVar1 & 0x1f);
  if (param_1[0x3d] == (hkpMoppTreeNode)0x0) {
    param_1[0x3f] = (hkpMoppTreeNode)0x1;
  }
  fVar18 = *(float *)(this + 0x80);
  if ((fVar18 <= *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x10)) || (fVar19 <= fVar18)) {
LAB_012c964e:
    if (param_1[0x3d] == (hkpMoppTreeNode)0x0) {
      param_1[0x40] = (hkpMoppTreeNode)0x1;
    }
  }
  else {
    if (iVar6 <= (int)(*(float *)(this + 0x5c) * fVar18) * 0x80) {
      fVar19 = fVar18;
      goto LAB_012c964e;
    }
    if (param_1[0x3d] == (hkpMoppTreeNode)0x0) {
      param_1[0x3f] = (hkpMoppTreeNode)0x2;
      goto LAB_012c964e;
    }
  }
  fVar18 = *(float *)(this + 0x84);
  if ((*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18) < fVar18) && (fVar18 < fVar19)) {
    if ((int)(*(float *)(this + 0x5c) * fVar18) * 0x80 < iVar6) {
      if (param_1[0x3d] != (hkpMoppTreeNode)0x0) goto LAB_012c9684;
      param_1[0x40] = (hkpMoppTreeNode)0x2;
    }
    else {
      fVar19 = fVar18;
    }
  }
  if (param_1[0x3d] == (hkpMoppTreeNode)0x0) {
    param_1[0x41] = (hkpMoppTreeNode)0x1;
  }
LAB_012c9684:
  fVar18 = *(float *)(this + 0x88);
  if ((*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x20) < fVar18) && (fVar18 < fVar19)) {
    if ((int)(*(float *)(this + 0x5c) * fVar18) * 0x80 < iVar6) {
      if (param_1[0x3d] == (hkpMoppTreeNode)0x0) {
        param_1[0x41] = (hkpMoppTreeNode)0x2;
      }
    }
    else {
      fVar19 = fVar18;
    }
  }
  uVar7 = (uint)(*(float *)(this + 0x5c) * fVar19 * 0.9);
  if (uVar7 == 0) {
    iVar6 = 6;
  }
  else {
    iVar8 = 0;
    do {
      iVar6 = iVar8;
      uVar7 = uVar7 >> 1;
      iVar8 = iVar6 + 1;
    } while (uVar7 != 0);
    iVar6 = iVar6 + 7;
  }
  if (iVar6 < iVar1) {
    iVar6 = iVar1;
  }
  return iVar6;
}

