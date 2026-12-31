// FUN_1008787d0  macOS 0x1008787d0

void FUN_1008787d0(int *param_1,int *param_2,long param_3,int param_4,long *param_5)

{
  ushort *puVar1;
  long *plVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  
  uVar3 = *(ushort *)((long)param_1 + 10);
  if (*(ushort *)(param_2 + 2) < uVar3) {
    if (param_4 == 1) {
      param_2 = param_2 + 4;
      do {
        if ((((param_2[-3] - *param_1 | param_1[1] - param_2[-4]) & 0x80008000U) == 0) &&
           ((*(byte *)(param_1 + 4) & 1) == 0)) {
          uVar6 = *(uint *)(param_5 + 1);
          if (uVar6 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_5,0x10);
            uVar6 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar6 + 1;
          lVar5 = *param_5;
          *(undefined8 *)(lVar5 + (long)(int)uVar6 * 0x10) = *(undefined8 *)param_2;
          *(undefined8 *)(lVar5 + 8 + (long)(int)uVar6 * 0x10) = *(undefined8 *)(param_1 + 4);
        }
        puVar1 = (ushort *)(param_2 + 4);
        param_2 = param_2 + 6;
      } while (*puVar1 < uVar3);
    }
    else {
      do {
        if (((param_2[1] - *param_1 | param_1[1] - *param_2) & 0x80008000U) == 0) {
          if ((*(ulong *)(param_1 + 4) & 1) == 0) {
            uVar6 = *(uint *)(param_5 + 1);
            if (uVar6 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f60,param_5,0x10);
              uVar6 = *(uint *)(param_5 + 1);
            }
            *(uint *)(param_5 + 1) = uVar6 + 1;
            lVar5 = *param_5;
            *(undefined8 *)(lVar5 + (long)(int)uVar6 * 0x10) = *(undefined8 *)(param_2 + 4);
            *(undefined8 *)(lVar5 + 8 + (long)(int)uVar6 * 0x10) = *(undefined8 *)(param_1 + 4);
          }
          else {
            sVar4 = **(short **)(param_2 + 4);
            uVar8 = *(ulong *)(param_1 + 4) & 0xfffffffffffffffe;
            plVar2 = (long *)(uVar8 + 8 + param_3);
            uVar6 = *(uint *)(uVar8 + 0x10 + param_3);
            lVar5 = uVar8 + param_3;
            if (param_4 == 0) {
              if (uVar6 == (*(uint *)(lVar5 + 0x14) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,plVar2,2);
                uVar6 = *(uint *)(lVar5 + 0x10);
              }
              *(short *)(*(long *)(lVar5 + 8) + (long)(int)uVar6 * 2) = sVar4;
              *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
            }
            else {
              iVar10 = -1;
              if (0 < (int)uVar6) {
                lVar9 = 0;
                do {
                  if (*(short *)(*plVar2 + lVar9 * 2) == sVar4) {
                    iVar10 = (int)lVar9;
                    break;
                  }
                  lVar9 = lVar9 + 1;
                } while ((int)lVar9 < (int)uVar6);
              }
              iVar7 = uVar6 - 1;
              *(int *)(lVar5 + 0x10) = iVar7;
              if (iVar7 != iVar10) {
                *(undefined2 *)(*plVar2 + (long)iVar10 * 2) =
                     *(undefined2 *)(*plVar2 + (long)iVar7 * 2);
              }
            }
          }
        }
        puVar1 = (ushort *)(param_2 + 8);
        param_2 = param_2 + 6;
      } while (*puVar1 < uVar3);
    }
  }
  return;
}

