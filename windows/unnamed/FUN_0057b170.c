// FUN_0057b170  Windows 0x57b170

void __thiscall FUN_0057b170(int param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *local_8c;
  undefined4 local_70 [12];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30 [12];
  
  iVar8 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    local_8c = (int *)(param_1 + 0xa1c);
    do {
      iVar6 = 0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        piVar2 = local_8c;
        do {
          *(int *)(iVar8 * 0x10 +
                  *(int *)(**(int **)(*(int *)(&DAT_00f9203c + param_1) + 100) + iVar6 * 4)) =
               piVar2[-3];
          if (-1 < *piVar2) {
            piVar4 = (int *)(*(int *)(*(int *)(*(int *)(&DAT_00f9203c + param_1) + 0xd0) + 4) +
                            *piVar2 * 0x24);
            *piVar4 = piVar2[-5];
            piVar4[1] = piVar2[-4];
            piVar4[2] = piVar2[-3];
            piVar4[3] = piVar2[-2];
            piVar4 = (int *)(*piVar2 * 0x10 + *(int *)(&DAT_00fb5bf0 + param_1));
            *piVar4 = piVar2[-5];
            piVar4[1] = piVar2[-4];
            piVar4[2] = piVar2[-3];
            piVar4[3] = piVar2[-2];
          }
          iVar6 = iVar6 + 1;
          piVar2 = piVar2 + 0x2447;
        } while (iVar6 <= *(int *)(param_1 + 0x9f8));
      }
      iVar8 = iVar8 + 1;
      local_8c = local_8c + 0x25;
    } while (iVar8 <= *(int *)(param_1 + 0x9fc));
  }
  iVar8 = *(int *)(*(int *)(&DAT_00f9203c + param_1) + 0xd0);
  iVar5 = *(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14);
  iVar6 = iVar5 >> 0x1f;
  iVar9 = 0;
  local_8c = (int *)0x0;
  if (iVar5 / 0x88 + iVar6 != iVar6) {
    do {
      iVar6 = *(int *)(iVar8 + 0x14);
      piVar2 = *(int **)(iVar6 + 0x84 + iVar9);
      if (piVar2 != (int *)0x0) {
        iVar5 = 0;
        if (0 < *(int *)(iVar6 + iVar9)) {
          piVar4 = piVar2 + 0x21;
          iVar7 = iVar9;
          do {
            piVar1 = (int *)(*(int *)(iVar8 + 4) + *(int *)(iVar7 + 4 + iVar6) * 0x24);
            *piVar4 = *piVar1;
            piVar4[1] = piVar1[1];
            piVar4[2] = piVar1[2];
            piVar4[3] = piVar1[3];
            iVar6 = *(int *)(iVar8 + 0x14);
            iVar5 = iVar5 + 1;
            iVar7 = iVar7 + 4;
            piVar4 = piVar4 + 4;
          } while (iVar5 < *(int *)(iVar6 + iVar9));
        }
        puVar3 = (undefined4 *)FUN_00414630(local_30);
        puVar10 = local_70;
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar10 = puVar10 + 1;
        }
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        (**(code **)(*piVar2 + 0x20))(local_70);
      }
      local_8c = (int *)((int)local_8c + 1);
      iVar9 = iVar9 + 0x88;
    } while (local_8c < (uint)((*(int *)(iVar8 + 0x18) - *(int *)(iVar8 + 0x14)) / 0x88));
  }
  if (param_2 != '\0') {
    FUN_00504050();
  }
  return;
}

