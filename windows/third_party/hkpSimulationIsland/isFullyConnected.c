// hkpSimulationIsland::isFullyConnected(hkUnionFind&)  Windows 0x6d1c30

undefined1 * __thiscall FUN_006d1c30(int param_1,undefined1 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_34;
  int local_30;
  int local_2c;
  undefined1 local_28 [40];
  
  puVar2 = param_3;
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      iVar6 = *(int *)(*(int *)(param_1 + 0x48) + iVar5 * 4);
      iVar7 = 0;
      if (0 < *(int *)(iVar6 + 100)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar6 + 0x60) + 4 + iVar7 * 8);
          iVar3 = *(char *)(iVar3 + 0x10) + iVar3;
          if ((*(char *)(iVar3 + 0xe8) != '\x05') &&
             (FUN_0075abe0(iVar5,*(undefined2 *)(iVar3 + 0xa4)), **(int **)*param_3 == -param_3[1]))
          goto LAB_006d1e4d;
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar6 + 100));
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x4c));
  }
  param_3 = (undefined4 *)0x0;
  if (0 < *(int *)(param_1 + 0x4c)) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x48) + (int)param_3 * 4);
      iVar6 = 0;
      if (*(short *)(iVar5 + 0xac) != 0) {
        iVar7 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar5 + 0xa8) + 4 + iVar7);
          if (((*(char *)(iVar3 + 0xe8) != '\x05') &&
              (iVar1 = *(int *)(*(int *)(iVar5 + 0xa8) + iVar7 + 8),
              *(char *)(iVar1 + 0xe8) != '\x05')) &&
             (FUN_0075abe0(*(undefined2 *)(iVar3 + 0xa4),*(undefined2 *)(iVar1 + 0xa4)),
             **(int **)*puVar2 == -puVar2[1])) {
LAB_006d1e4d:
            *param_2 = 1;
            return param_2;
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 0x30;
        } while (iVar6 < (int)(uint)*(ushort *)(iVar5 + 0xac));
      }
      param_3 = (undefined4 *)((int)param_3 + 1);
    } while ((int)param_3 < *(int *)(param_1 + 0x4c));
  }
  local_34 = local_28;
  iVar5 = 0;
  local_30 = 0;
  local_2c = -0x7ffffff6;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x38) + iVar5 * 4) != 0) {
        local_30 = 0;
        (**(code **)(**(int **)(*(int *)(param_1 + 0x38) + iVar5 * 4) + 0x10))(&local_34);
        iVar7 = 0;
        iVar6 = -1;
        do {
          if (local_30 <= iVar7) goto LAB_006d1df4;
          if (*(char *)(*(int *)(local_34 + iVar7 * 4) + 0xe8) != '\x05') {
            iVar6 = iVar7;
          }
          iVar7 = iVar7 + 1;
        } while (iVar6 == -1);
        puVar4 = local_34;
        iVar3 = local_30;
        if (iVar7 < local_30) {
          do {
            if (*(char *)(*(int *)(puVar4 + iVar7 * 4) + 0xe8) != '\x05') {
              FUN_0075abe0(*(undefined2 *)(*(int *)(puVar4 + iVar6 * 4) + 0xa4),
                           *(undefined2 *)(*(int *)(puVar4 + iVar7 * 4) + 0xa4));
              iVar3 = local_2c;
              if (**(int **)*puVar2 == -puVar2[1]) {
                *param_2 = 1;
                if (-1 < local_2c) {
                  TlsGetValue(DAT_02dad240);
                  FUN_00645b20(local_34,iVar3 * 4,0x18);
                }
                return param_2;
              }
              puVar4 = local_34;
              iVar3 = local_30;
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar3);
        }
      }
LAB_006d1df4:
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x3c));
  }
  iVar5 = local_2c;
  if (-1 < local_2c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_34,iVar5 * 4,0x18);
  }
  *param_2 = **(int **)*puVar2 == -puVar2[1];
  return param_2;
}

