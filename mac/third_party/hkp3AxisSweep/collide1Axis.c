// hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const*, int, hkp3AxisSweep::hkpBpNode const*, int, hkp3AxisSweep::MarkerHandling, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  macOS 0x100870a00

void FUN_100870a00(long param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6,
                  long *param_7)

{
  long lVar1;
  ushort *puVar2;
  long *plVar3;
  ushort uVar4;
  short sVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int *piVar13;
  int *local_48;
  
  lVar6 = *(long *)(param_1 + 0xf8);
  local_48 = param_4;
  do {
    while (*(ushort *)(local_48 + 2) < *(ushort *)(param_2 + 2)) {
      FUN_1008787d0(local_48,param_2,lVar6,param_6,param_7);
      local_48 = local_48 + 6;
      bVar7 = param_5 < 2;
      param_5 = param_5 + -1;
      if (bVar7) {
        return;
      }
    }
    uVar4 = *(ushort *)((long)param_2 + 10);
    if (*(ushort *)(local_48 + 2) < uVar4) {
      piVar13 = local_48;
      do {
        if (((piVar13[1] - *param_2 | param_2[1] - *piVar13) & 0x80008000U) == 0) {
          if ((*(ulong *)(piVar13 + 4) & 1) == 0) {
            uVar8 = *(uint *)(param_7 + 1);
            if (uVar8 == (*(uint *)((long)param_7 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_7,0x10);
              uVar8 = *(uint *)(param_7 + 1);
            }
            *(uint *)(param_7 + 1) = uVar8 + 1;
            lVar1 = *param_7;
            *(undefined8 *)(lVar1 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(param_2 + 4);
            *(undefined8 *)(lVar1 + 8 + (long)(int)uVar8 * 0x10) = *(undefined8 *)(piVar13 + 4);
          }
          else if (param_6 != 1) {
            sVar5 = **(short **)(param_2 + 4);
            uVar10 = *(ulong *)(piVar13 + 4) & 0xfffffffffffffffe;
            plVar3 = (long *)(uVar10 + 8 + lVar6);
            uVar8 = *(uint *)(uVar10 + 0x10 + lVar6);
            lVar1 = uVar10 + lVar6;
            if (param_6 == 0) {
              if (uVar8 == (*(uint *)(lVar1 + 0x14) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,plVar3,2);
                param_6 = 0;
                uVar8 = *(uint *)(lVar1 + 0x10);
              }
              *(short *)(*(long *)(lVar1 + 8) + (long)(int)uVar8 * 2) = sVar5;
              *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
            }
            else {
              iVar12 = -1;
              if (0 < (int)uVar8) {
                lVar11 = 0;
                do {
                  if (*(short *)(*plVar3 + lVar11 * 2) == sVar5) {
                    iVar12 = (int)lVar11;
                    break;
                  }
                  lVar11 = lVar11 + 1;
                } while ((int)lVar11 < (int)uVar8);
              }
              iVar9 = uVar8 - 1;
              *(int *)(lVar1 + 0x10) = iVar9;
              if (iVar9 != iVar12) {
                *(undefined2 *)(*plVar3 + (long)iVar12 * 2) =
                     *(undefined2 *)(*plVar3 + (long)iVar9 * 2);
              }
            }
          }
        }
        puVar2 = (ushort *)(piVar13 + 8);
        piVar13 = piVar13 + 6;
      } while (*puVar2 < uVar4);
    }
    param_2 = param_2 + 6;
    bVar7 = param_3 < 2;
    param_3 = param_3 + -1;
    if (bVar7) {
      return;
    }
  } while( true );
}

