// hkp3AxisSweep::collide1Axis(hkp3AxisSweep::hkpBpNode const*, int, hkp3AxisSweep::hkpBpNode const*, int, hkp3AxisSweep::MarkerHandling, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Windows 0x723a40

void __thiscall
FUN_00723a40(int param_1,int *param_2,int param_3,int *param_4,int param_5,int param_6,int *param_7)

{
  ushort *puVar1;
  uint *puVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int *piVar10;
  uint *puVar11;
  
  iVar5 = *(int *)(param_1 + 0xd8);
  do {
    if (*(ushort *)(param_4 + 2) < *(ushort *)(param_2 + 2)) {
      uVar4 = *(ushort *)((int)param_4 + 10);
      if (*(ushort *)(param_2 + 2) < uVar4) {
        piVar10 = param_2 + 3;
        do {
          if (((param_4[1] - piVar10[-3] | piVar10[-2] - *param_4) & 0x80008000U) == 0) {
            if ((param_4[3] & 1U) == 0) {
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_00645410(param_7,8);
              }
              piVar3 = (int *)(*param_7 + param_7[1] * 8);
              param_7[1] = param_7[1] + 1;
              *piVar3 = *piVar10;
              piVar3[1] = param_4[3];
            }
            else if (param_6 != 1) {
              uVar6 = *(undefined4 *)*piVar10;
              iVar7 = (param_4[3] & 0xfffffffeU) + iVar5;
              if (param_6 == 0) {
                if (*(uint *)(iVar7 + 8) == (*(uint *)(iVar7 + 0xc) & 0x3fffffff)) {
                  FUN_00645410((int *)(iVar7 + 4),2);
                }
                *(short *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2) = (short)uVar6;
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
              }
              else {
                iVar8 = 0;
                if (0 < *(int *)(iVar7 + 8)) {
                  psVar9 = *(short **)(iVar7 + 4);
                  do {
                    if (*psVar9 == (short)uVar6) goto LAB_00723b10;
                    iVar8 = iVar8 + 1;
                    psVar9 = psVar9 + 1;
                  } while (iVar8 < *(int *)(iVar7 + 8));
                }
                iVar8 = -1;
LAB_00723b10:
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -1;
                *(undefined2 *)(*(int *)(iVar7 + 4) + iVar8 * 2) =
                     *(undefined2 *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2);
              }
            }
          }
          puVar1 = (ushort *)(piVar10 + 3);
          piVar10 = piVar10 + 4;
        } while (*puVar1 < uVar4);
      }
      param_4 = param_4 + 4;
      iVar7 = param_5 + -1;
      param_5 = iVar7;
    }
    else {
      uVar4 = *(ushort *)((int)param_2 + 10);
      if (*(ushort *)(param_4 + 2) < uVar4) {
        puVar11 = (uint *)(param_4 + 3);
        do {
          if (((param_2[1] - puVar11[-3] | puVar11[-2] - *param_2) & 0x80008000) == 0) {
            if ((*puVar11 & 1) == 0) {
              if (param_7[1] == (param_7[2] & 0x3fffffffU)) {
                FUN_00645410(param_7,8);
              }
              piVar10 = (int *)(*param_7 + param_7[1] * 8);
              param_7[1] = param_7[1] + 1;
              *piVar10 = param_2[3];
              piVar10[1] = *puVar11;
            }
            else if (param_6 != 1) {
              uVar6 = *(undefined4 *)param_2[3];
              iVar7 = (*puVar11 & 0xfffffffe) + iVar5;
              if (param_6 == 0) {
                if (*(uint *)(iVar7 + 8) == (*(uint *)(iVar7 + 0xc) & 0x3fffffff)) {
                  FUN_00645410((int *)(iVar7 + 4),2);
                }
                *(short *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2) = (short)uVar6;
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
              }
              else {
                iVar8 = 0;
                if (0 < *(int *)(iVar7 + 8)) {
                  psVar9 = *(short **)(iVar7 + 4);
                  do {
                    if (*psVar9 == (short)uVar6) goto LAB_00723c17;
                    iVar8 = iVar8 + 1;
                    psVar9 = psVar9 + 1;
                  } while (iVar8 < *(int *)(iVar7 + 8));
                }
                iVar8 = -1;
LAB_00723c17:
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -1;
                *(undefined2 *)(*(int *)(iVar7 + 4) + iVar8 * 2) =
                     *(undefined2 *)(*(int *)(iVar7 + 4) + *(int *)(iVar7 + 8) * 2);
              }
            }
          }
          puVar2 = puVar11 + 3;
          puVar11 = puVar11 + 4;
        } while ((ushort)*puVar2 < uVar4);
      }
      param_2 = param_2 + 4;
      iVar7 = param_3 + -1;
      param_3 = iVar7;
    }
    if (iVar7 < 1) {
      return;
    }
  } while( true );
}

