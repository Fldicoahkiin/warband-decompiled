// hkpWorldOperationUtil::internalActivateIsland(hkpWorld*, hkpSimulationIsland*, hkBool)  macOS 0x1007aee80

void FUN_1007aee80(long param_1,long param_2,char param_3)

{
  uint *puVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  long *plVar13;
  int iVar14;
  undefined4 local_38 [2];
  
  *(undefined8 *)(*(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0x50) + (long)(*(int *)(param_1 + 0x58) + -1) * 8);
  *(ushort *)(*(long *)(*(long *)(param_1 + 0x50) + (ulong)*(ushort *)(param_2 + 0x2c) * 8) + 0x2c)
       = *(ushort *)(param_2 + 0x2c);
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
  uVar8 = *(uint *)(param_1 + 0x48);
  if (uVar8 == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,(long *)(param_1 + 0x40),8);
    uVar8 = *(uint *)(param_1 + 0x48);
  }
  *(long *)(*(long *)(param_1 + 0x40) + (long)(int)uVar8 * 8) = param_2;
  iVar6 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar6 + 1;
  *(short *)(param_2 + 0x2c) = (short)iVar6;
  *(ushort *)(param_2 + 0x31) = *(ushort *)(param_2 + 0x31) & 0xfcff | 0x100;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  local_38[0] = 0;
  if (0 < *(int *)(param_2 + 0x68)) {
    lVar11 = 0;
    do {
      lVar3 = *(long *)(*(long *)(param_2 + 0x60) + lVar11 * 8);
      FUN_100802ee0(local_38,local_38,lVar3 + 0x170);
      *(undefined4 *)(lVar3 + 0x15e) = 0;
      bVar2 = *(byte *)(param_1 + 0x3ee);
      uVar5 = 0;
      if (*(byte *)(param_1 + 0x3ef) < *(byte *)(lVar3 + 0x15d)) {
        uVar5 = 0xffff;
      }
      *(ushort *)(lVar3 + 0x15e) =
           (-(ushort)((*(byte *)(param_1 + 0x3ef) & 3) < (*(byte *)(lVar3 + 0x15d) & 3)) ^
           (ushort)*(byte *)(param_1 + 0x3ed)) << 0xe;
      *(ushort *)(lVar3 + 0x160) = (uVar5 ^ bVar2) << 0xe;
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < *(int *)(param_2 + 0x68));
  }
  FUN_1007a99b0(*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_1 + 0x2a0),param_2,
                *(undefined8 *)(param_1 + 0xb8));
  plVar13 = (long *)**(long **)(param_2 + 0x60);
  puVar1 = (uint *)(plVar13 + 1);
  if (0xffff < *(uint *)(plVar13 + 1)) {
    do {
      uVar8 = *puVar1;
      cVar4 = _OSAtomicCompareAndSwap32(uVar8,uVar8 + 1 & 0xffff | uVar8 & 0xffff0000,puVar1);
    } while (cVar4 == '\0');
  }
  FUN_1007d00c0(param_1,param_2);
  lVar11 = plVar13[0x25];
  if (0xffff < *(uint *)(plVar13 + 1)) {
    do {
      uVar8 = *puVar1;
      uVar10 = uVar8 + 0xffff & 0xffff;
      cVar4 = _OSAtomicCompareAndSwap32(uVar8,uVar8 & 0xffff0000 | uVar10,puVar1);
    } while (cVar4 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar13 + 0x20))(plVar13);
    }
  }
  if (lVar11 != param_2) {
    return;
  }
  if (param_3 != '\0') {
    iVar7 = *(int *)(param_2 + 0x68) + 1;
    iVar6 = *(int *)(param_2 + 0x28) + 3;
    if (iVar6 <= iVar7) {
      iVar6 = iVar7;
    }
    iVar7 = *(int *)(param_1 + 0x114);
    if (iVar6 < iVar7) {
      iVar14 = 0;
LAB_1007af0ce:
      if ((*(char *)(param_1 + 0x138) != '\0') &&
         (uVar9 = (ulong)*(int *)(param_1 + 0x48), 0 < (long)uVar9)) {
        plVar13 = (long *)(*(long *)(param_1 + 0x40) + -8 + uVar9 * 8);
        do {
          lVar11 = *plVar13;
          if ((lVar11 != param_2) && ((*(ushort *)(lVar11 + 0x31) & 0x400) != 0)) {
            iVar12 = *(int *)(lVar11 + 0x28);
            if (*(int *)(lVar11 + 0x28) <= *(int *)(lVar11 + 0x68)) {
              iVar12 = *(int *)(lVar11 + 0x68);
            }
            if (iVar12 + iVar6 < iVar7) goto LAB_1007af12f;
          }
          uVar8 = (int)uVar9 - 1;
          uVar9 = (ulong)uVar8;
          plVar13 = plVar13 + -1;
          if ((int)uVar8 < 1) break;
        } while( true );
      }
      goto LAB_1007af17f;
    }
  }
LAB_1007af184:
  uVar5 = *(ushort *)(param_2 + 0x2c);
  if (((ulong)uVar5 != 0) &&
     (lVar11 = **(long **)(param_1 + 0x40), *(int *)(lVar11 + 0x68) < *(int *)(param_2 + 0x68))) {
    *(undefined2 *)(param_2 + 0x2c) = 0;
    *(ushort *)(lVar11 + 0x2c) = uVar5;
    **(long **)(param_1 + 0x40) = param_2;
    *(long *)(*(long *)(param_1 + 0x40) + (ulong)uVar5 * 8) = lVar11;
  }
  return;
LAB_1007af12f:
  *(ushort *)(lVar11 + 0x31) = *(ushort *)(lVar11 + 0x31) & 0xfff3 | 4;
  if (lVar11 == 0) goto LAB_1007af17f;
  lVar3 = **(long **)(param_2 + 0x60);
  FUN_1007aea00(param_1,lVar11,param_2);
  param_2 = *(long *)(lVar3 + 0x128);
  iVar14 = iVar14 + 1;
  iVar7 = *(int *)(param_2 + 0x68) + 1;
  iVar6 = *(int *)(param_2 + 0x28) + 3;
  if (iVar6 <= iVar7) {
    iVar6 = iVar7;
  }
  iVar7 = *(int *)(param_1 + 0x114);
  if (iVar7 <= iVar6) goto LAB_1007af17f;
  goto LAB_1007af0ce;
LAB_1007af17f:
  if (iVar14 != 0) {
    return;
  }
  goto LAB_1007af184;
}

