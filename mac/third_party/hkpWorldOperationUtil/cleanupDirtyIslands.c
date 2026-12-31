// hkpWorldOperationUtil::cleanupDirtyIslands(hkpWorld*)  macOS 0x1007b0750

void FUN_1007b0750(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long *plVar12;
  
  iVar8 = *(int *)(param_1 + 0x68);
  if (iVar8 == 0) {
    return;
  }
  if (1 < iVar8) {
    hkAlgorithm::
    quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
              (*(hkpSimulationIsland ***)(param_1 + 0x60),0,iVar8 + -1,FUN_1007b0a00);
    iVar8 = *(int *)(param_1 + 0x68);
  }
  lVar3 = 0;
  if (0 < iVar8) {
    do {
      lVar9 = *(long *)(*(long *)(param_1 + 0x60) + lVar3 * 8);
      if (lVar9 != 0) {
        *(short *)(lVar9 + 0x2e) = (short)lVar3;
        iVar8 = *(int *)(param_1 + 0x68);
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < iVar8);
  }
joined_r0x0001007b07ae:
  do {
    do {
      if (iVar8 == 0) {
        FUN_1007bfe50(param_1);
        return;
      }
      iVar8 = iVar8 + -1;
      lVar3 = *(long *)(*(long *)(param_1 + 0x60) + (long)iVar8 * 8);
      *(int *)(param_1 + 0x68) = iVar8;
    } while (lVar3 == 0);
    *(undefined2 *)(lVar3 + 0x2e) = 0xffff;
    uVar6 = (uint)*(ushort *)(lVar3 + 0x31);
    if ((*(ushort *)(lVar3 + 0x31) & 0x10) != 0) {
      plVar12 = (long *)(lVar3 + 0x48);
      iVar8 = *(int *)(lVar3 + 0x50);
      uVar11 = 0;
      do {
        iVar10 = (int)uVar11;
        if (iVar8 <= iVar10) {
          iVar10 = -1;
          goto LAB_1007b0831;
        }
        uVar1 = uVar11 + 1;
        lVar9 = uVar11 * 8;
        uVar11 = uVar1;
      } while (*(long *)(*plVar12 + lVar9) != 0);
      uVar11 = uVar1 & 0xffffffff;
LAB_1007b0831:
      if ((int)uVar11 < iVar8) {
        lVar9 = (long)(int)uVar11 << 3;
        do {
          lVar2 = *(long *)(*plVar12 + lVar9);
          if (lVar2 != 0) {
            lVar4 = (long)iVar10;
            iVar10 = iVar10 + 1;
            *(long *)(*plVar12 + lVar4 * 8) = lVar2;
            iVar8 = *(int *)(lVar3 + 0x50);
          }
          lVar9 = lVar9 + 8;
          uVar6 = (int)uVar11 + 1;
          uVar11 = (ulong)uVar6;
        } while ((int)uVar6 < iVar8);
      }
      if (iVar10 != -1) {
        uVar6 = *(uint *)(lVar3 + 0x54) & 0x3fffffff;
        if ((int)uVar6 < iVar10) {
          iVar8 = uVar6 * 2;
          if (iVar8 < iVar10) {
            iVar8 = iVar10;
          }
          FUN_1007fb270(&DAT_103b87f60,plVar12,iVar8,8);
        }
        *(int *)(lVar3 + 0x50) = iVar10;
      }
      uVar6 = *(ushort *)(lVar3 + 0x31) & 0xffcf;
      *(short *)(lVar3 + 0x31) = (short)uVar6;
    }
    uVar7 = uVar6 >> 10 & 1;
    sVar5 = (short)uVar7;
    if (uVar7 == (uVar6 >> 8 & 1)) {
      if (((uVar6 & 0x1000) != 0) && (sVar5 != 0)) {
        *(ushort *)(lVar3 + 0x31) = (ushort)uVar6 & 0xcfff;
LAB_1007b0930:
        iVar8 = *(int *)(lVar3 + 0x28);
        if (*(int *)(lVar3 + 0x28) <= *(int *)(lVar3 + 0x68)) {
          iVar8 = *(int *)(lVar3 + 0x68);
        }
        if (((iVar8 < *(int *)(param_1 + 0x114)) && (*(char *)(param_1 + 0x138) != '\0')) &&
           (uVar11 = (ulong)*(int *)(param_1 + 0x48), 0 < (long)uVar11)) {
          plVar12 = (long *)(*(long *)(param_1 + 0x40) + -8 + uVar11 * 8);
          do {
            lVar9 = *plVar12;
            if ((lVar9 != lVar3) && ((*(ushort *)(lVar9 + 0x31) & 0x400) != 0)) {
              iVar10 = *(int *)(lVar9 + 0x28);
              if (*(int *)(lVar9 + 0x28) <= *(int *)(lVar9 + 0x68)) {
                iVar10 = *(int *)(lVar9 + 0x68);
              }
              if (iVar10 + iVar8 < *(int *)(param_1 + 0x114)) goto LAB_1007b099f;
            }
            uVar6 = (int)uVar11 - 1;
            uVar11 = (ulong)uVar6;
            plVar12 = plVar12 + -1;
            if ((int)uVar6 < 1) break;
          } while( true );
        }
      }
LAB_1007b09c0:
      iVar8 = *(int *)(param_1 + 0x68);
      goto joined_r0x0001007b07ae;
    }
    if (sVar5 == 0) {
      FUN_1007b0a30(param_1,lVar3);
      goto LAB_1007b09c0;
    }
    FUN_1007aee80(param_1,lVar3,1);
    iVar8 = *(int *)(param_1 + 0x68);
  } while( true );
LAB_1007b099f:
  *(ushort *)(lVar9 + 0x31) = *(ushort *)(lVar9 + 0x31) & 0xfff3 | 4;
  if (lVar9 == 0) goto LAB_1007b09c0;
  lVar9 = **(long **)(lVar3 + 0x60);
  FUN_1007aea00(param_1,lVar3);
  lVar3 = *(long *)(lVar9 + 0x128);
  goto LAB_1007b0930;
}

