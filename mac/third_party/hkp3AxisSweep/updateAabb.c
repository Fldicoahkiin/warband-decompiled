// hkp3AxisSweep::updateAabb(hkpBroadPhaseHandle*, hkAabbUint32 const&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x1008774d0

void FUN_1008774d0(long param_1,long param_2,int *param_3,uint param_4,uint param_5,uint param_6,
                  long *param_7,long *param_8)

{
  ushort *puVar1;
  long lVar2;
  short *psVar3;
  ushort uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  int iVar14;
  undefined2 uVar15;
  
  uVar10 = (ulong)*(ushort *)(param_3 + 2);
  puVar12 = (undefined4 *)(*(long *)(param_1 + 0xc0) + uVar10 * 4);
  uVar15 = (undefined2)param_4;
  uVar4 = *(ushort *)(*(long *)(param_1 + 0xc0) + -4 + uVar10 * 4);
  while (param_5 < uVar4) {
    uVar6 = (ulong)*(ushort *)((long)puVar12 + -2);
    *puVar12 = puVar12[-1];
    if ((uVar4 & 1) == 0) {
      *(short *)(param_2 + 8 + uVar6 * 0x18) = (short)uVar10;
    }
    else {
      iVar9 = param_3[1];
      iVar14 = *param_3;
      *(short *)(param_2 + 10 + uVar6 * 0x18) = (short)uVar10;
      if (((*(int *)(param_2 + 4 + uVar6 * 0x18) - iVar14 | iVar9 - *(int *)(param_2 + uVar6 * 0x18)
           ) & 0x80008000U) == 0) {
        uVar7 = *(ulong *)(param_2 + 0x10 + uVar6 * 0x18);
        if ((uVar7 & 1) == 0) {
          uVar8 = *(uint *)(param_7 + 1);
          if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_7,0x10);
            uVar8 = *(uint *)(param_7 + 1);
          }
          *(uint *)(param_7 + 1) = uVar8 + 1;
          lVar2 = *param_7;
          *(undefined8 *)(lVar2 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 4);
          *(undefined8 *)(lVar2 + 8 + (long)(int)uVar8 * 0x10) =
               *(undefined8 *)(param_2 + 0x10 + uVar6 * 0x18);
        }
        else {
          lVar13 = *(long *)(param_1 + 0xf8);
          uVar7 = uVar7 & 0xfffffffffffffffe;
          lVar2 = lVar13 + uVar7;
          uVar8 = *(uint *)(lVar13 + 0x10 + uVar7);
          if (uVar8 == (*(uint *)(lVar13 + 0x14 + uVar7) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,lVar13 + 8 + uVar7,2);
            uVar8 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined2 *)(*(long *)(lVar2 + 8) + (long)(int)uVar8 * 2) = uVar15;
          *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
        }
      }
    }
    puVar1 = (ushort *)(puVar12 + -2);
    puVar12 = puVar12 + -1;
    uVar10 = uVar10 - 1;
    uVar4 = *puVar1;
  }
  for (; (uVar4 == param_5 && (param_4 < *(ushort *)((long)puVar12 + -2))); puVar12 = puVar12 + -1)
  {
    *puVar12 = puVar12[-1];
    *(short *)(param_2 + 8 + (ulong)*(ushort *)((long)puVar12 + -2) * 0x18) = (short)uVar10;
    uVar10 = (ulong)((int)uVar10 - 1);
    uVar4 = *(ushort *)(puVar12 + -2);
  }
  *(undefined2 *)((long)puVar12 + 2) = uVar15;
  *(short *)puVar12 = (short)param_5;
  *(short *)(param_3 + 2) = (short)uVar10;
  uVar10 = (ulong)*(ushort *)((long)param_3 + 10);
  puVar12 = (undefined4 *)(*(long *)(param_1 + 0xc0) + uVar10 * 4);
  uVar4 = *(ushort *)(*(long *)(param_1 + 0xc0) + 4 + uVar10 * 4);
  while (uVar4 < param_6) {
    *puVar12 = puVar12[1];
    uVar10 = (ulong)((int)uVar10 + 1);
    uVar6 = (ulong)*(ushort *)((long)puVar12 + 6);
    if ((uVar4 & 1) == 0) {
      iVar9 = param_3[1];
      iVar14 = *param_3;
      psVar3 = (short *)(param_2 + 8 + uVar6 * 0x18);
      *psVar3 = *psVar3 + -1;
      if (((*(int *)(param_2 + 4 + uVar6 * 0x18) - iVar14 | iVar9 - *(int *)(param_2 + uVar6 * 0x18)
           ) & 0x80008000U) == 0) {
        uVar7 = *(ulong *)(param_2 + 0x10 + uVar6 * 0x18);
        if ((uVar7 & 1) == 0) {
          uVar8 = *(uint *)(param_7 + 1);
          if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_7,0x10);
            uVar8 = *(uint *)(param_7 + 1);
          }
          *(uint *)(param_7 + 1) = uVar8 + 1;
          lVar2 = *param_7;
          *(undefined8 *)(lVar2 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 4);
          *(undefined8 *)(lVar2 + 8 + (long)(int)uVar8 * 0x10) =
               *(undefined8 *)(param_2 + 0x10 + uVar6 * 0x18);
        }
        else {
          lVar13 = *(long *)(param_1 + 0xf8);
          uVar7 = uVar7 & 0xfffffffffffffffe;
          lVar2 = lVar13 + uVar7;
          uVar8 = *(uint *)(lVar13 + 0x10 + uVar7);
          if (uVar8 == (*(uint *)(lVar13 + 0x14 + uVar7) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,lVar13 + 8 + uVar7,2);
            uVar8 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined2 *)(*(long *)(lVar2 + 8) + (long)(int)uVar8 * 2) = uVar15;
          *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
        }
      }
    }
    else {
      psVar3 = (short *)(param_2 + 10 + uVar6 * 0x18);
      *psVar3 = *psVar3 + -1;
    }
    puVar1 = (ushort *)(puVar12 + 2);
    puVar12 = puVar12 + 1;
    uVar4 = *puVar1;
  }
  while (uVar4 == param_6) {
    uVar4 = *(ushort *)((long)puVar12 + 6);
    if ((param_4 <= uVar4) || (uVar4 == 0)) break;
    *puVar12 = puVar12[1];
    psVar3 = (short *)(param_2 + 10 + (ulong)uVar4 * 0x18);
    *psVar3 = *psVar3 + -1;
    uVar10 = (ulong)((int)uVar10 + 1);
    puVar1 = (ushort *)(puVar12 + 2);
    puVar12 = puVar12 + 1;
    uVar4 = *puVar1;
  }
  uVar4 = *(ushort *)(puVar12 + -1);
  while (param_6 < uVar4) {
    *puVar12 = puVar12[-1];
    uVar6 = (ulong)*(ushort *)((long)puVar12 + -2);
    uVar10 = (ulong)((int)uVar10 - 1);
    if ((uVar4 & 1) == 0) {
      iVar9 = param_3[1];
      iVar14 = *param_3;
      psVar3 = (short *)(param_2 + 8 + uVar6 * 0x18);
      *psVar3 = *psVar3 + 1;
      if (((*(int *)(param_2 + 4 + uVar6 * 0x18) - iVar14 | iVar9 - *(int *)(param_2 + uVar6 * 0x18)
           ) & 0x80008000U) == 0) {
        uVar7 = *(ulong *)(param_2 + 0x10 + uVar6 * 0x18);
        if ((uVar7 & 1) == 0) {
          uVar8 = *(uint *)(param_8 + 1);
          if (uVar8 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_8,0x10);
            uVar8 = *(uint *)(param_8 + 1);
          }
          *(uint *)(param_8 + 1) = uVar8 + 1;
          lVar2 = *param_8;
          *(undefined8 *)(lVar2 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 4);
          *(undefined8 *)(lVar2 + 8 + (long)(int)uVar8 * 0x10) =
               *(undefined8 *)(param_2 + 0x10 + uVar6 * 0x18);
        }
        else {
          lVar2 = *(long *)(param_1 + 0xf8);
          uVar7 = uVar7 & 0xfffffffffffffffe;
          iVar9 = *(int *)(lVar2 + 0x10 + uVar7);
          iVar14 = -1;
          if (0 < iVar9) {
            lVar13 = 0;
            do {
              if ((uint)*(ushort *)(*(long *)(uVar7 + 8 + lVar2) + lVar13 * 2) == (param_4 & 0xffff)
                 ) {
                iVar14 = (int)lVar13;
                break;
              }
              lVar13 = lVar13 + 1;
              iVar14 = -1;
            } while ((int)lVar13 < iVar9);
          }
          iVar9 = iVar9 + -1;
          *(int *)(uVar7 + 0x10 + lVar2) = iVar9;
          if (iVar9 != iVar14) {
            lVar2 = *(long *)(uVar7 + 8 + lVar2);
            *(undefined2 *)(lVar2 + (long)iVar14 * 2) = *(undefined2 *)(lVar2 + (long)iVar9 * 2);
          }
        }
      }
    }
    else {
      psVar3 = (short *)(param_2 + 10 + uVar6 * 0x18);
      *psVar3 = *psVar3 + 1;
    }
    uVar4 = *(ushort *)(puVar12 + -2);
    puVar12 = puVar12 + -1;
  }
  for (; (uVar4 == param_6 && (param_4 < *(ushort *)((long)puVar12 + -2))); puVar12 = puVar12 + -1)
  {
    *puVar12 = puVar12[-1];
    psVar3 = (short *)(param_2 + 10 + (ulong)*(ushort *)((long)puVar12 + -2) * 0x18);
    *psVar3 = *psVar3 + 1;
    uVar10 = (ulong)((int)uVar10 - 1);
    uVar4 = *(ushort *)(puVar12 + -2);
  }
  *(short *)((long)param_3 + 10) = (short)uVar10;
  *(short *)puVar12 = (short)param_6;
  *(undefined2 *)((long)puVar12 + 2) = uVar15;
  uVar10 = (ulong)*(ushort *)(param_3 + 2);
  lVar2 = *(long *)(param_1 + 0xc0);
  puVar12 = (undefined4 *)(lVar2 + uVar10 * 4);
  uVar4 = *(ushort *)(lVar2 + 4 + uVar10 * 4);
  if (uVar4 < param_5) {
    puVar5 = (undefined4 *)(lVar2 + 4 + uVar10 * 4);
    puVar11 = puVar12;
    do {
      puVar12 = puVar5;
      uVar6 = (ulong)*(ushort *)((long)puVar11 + 6);
      *puVar11 = *puVar12;
      uVar10 = (ulong)((int)uVar10 + 1);
      if ((uVar4 & 1) == 0) {
        psVar3 = (short *)(param_2 + 8 + uVar6 * 0x18);
        *psVar3 = *psVar3 + -1;
      }
      else {
        iVar9 = param_3[1];
        iVar14 = *param_3;
        psVar3 = (short *)(param_2 + 10 + uVar6 * 0x18);
        *psVar3 = *psVar3 + -1;
        if (((*(int *)(param_2 + 4 + uVar6 * 0x18) - iVar14 |
             iVar9 - *(int *)(param_2 + uVar6 * 0x18)) & 0x80008000U) == 0) {
          uVar7 = *(ulong *)(param_2 + 0x10 + uVar6 * 0x18);
          if ((uVar7 & 1) == 0) {
            uVar8 = *(uint *)(param_8 + 1);
            if (uVar8 == (*(uint *)((long)param_8 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_8,0x10);
              uVar8 = *(uint *)(param_8 + 1);
            }
            *(uint *)(param_8 + 1) = uVar8 + 1;
            lVar2 = *param_8;
            *(undefined8 *)(lVar2 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_3 + 4);
            *(undefined8 *)(lVar2 + 8 + (long)(int)uVar8 * 0x10) =
                 *(undefined8 *)(param_2 + 0x10 + uVar6 * 0x18);
          }
          else {
            lVar2 = *(long *)(param_1 + 0xf8);
            uVar7 = uVar7 & 0xfffffffffffffffe;
            iVar9 = *(int *)(lVar2 + 0x10 + uVar7);
            iVar14 = -1;
            if (0 < iVar9) {
              lVar13 = 0;
              do {
                if ((uint)*(ushort *)(*(long *)(uVar7 + 8 + lVar2) + lVar13 * 2) ==
                    (param_4 & 0xffff)) {
                  iVar14 = (int)lVar13;
                  break;
                }
                lVar13 = lVar13 + 1;
                iVar14 = -1;
              } while ((int)lVar13 < iVar9);
            }
            iVar9 = iVar9 + -1;
            *(int *)(uVar7 + 0x10 + lVar2) = iVar9;
            if (iVar9 != iVar14) {
              lVar2 = *(long *)(uVar7 + 8 + lVar2);
              *(undefined2 *)(lVar2 + (long)iVar14 * 2) = *(undefined2 *)(lVar2 + (long)iVar9 * 2);
            }
          }
        }
      }
      uVar4 = *(ushort *)(puVar12 + 1);
      puVar5 = puVar12 + 1;
      puVar11 = puVar12;
    } while (uVar4 < param_5);
  }
  for (; (uVar4 == param_5 && (*(ushort *)((long)puVar12 + 6) < param_4)); puVar12 = puVar12 + 1) {
    *puVar12 = puVar12[1];
    psVar3 = (short *)(param_2 + 8 + (ulong)*(ushort *)((long)puVar12 + 6) * 0x18);
    *psVar3 = *psVar3 + -1;
    uVar10 = (ulong)((int)uVar10 + 1);
    uVar4 = *(ushort *)(puVar12 + 2);
  }
  *(short *)(param_3 + 2) = (short)uVar10;
  *(undefined2 *)((long)puVar12 + 2) = uVar15;
  *(short *)puVar12 = (short)param_5;
  return;
}

