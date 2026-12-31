// FUN_00418850  Windows 0x418850

uint __fastcall FUN_00418850(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int *local_8;
  
  piVar7 = (int *)param_1[0x42];
  uVar8 = param_1[0x43] - (int)piVar7 >> 2;
  uVar9 = 0;
  if (uVar8 != 0) {
    do {
      if (*(int *)(*piVar7 + 0x134) != 0) {
        piVar2 = (int *)0x0;
        piVar3 = (int *)(*(int *)(*piVar7 + 0x134) + 0x150);
        do {
          if ((*piVar3 != 0) && ((*(uint *)(*piVar3 + 0xac) & 0xf000000) != 0)) goto LAB_00418a99;
          piVar2 = (int *)((int)piVar2 + 1);
          piVar3 = piVar3 + 1;
        } while ((int)piVar2 < 5);
      }
      uVar9 = uVar9 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar9 < uVar8);
  }
  local_8 = (int *)0x0;
  if (param_1[0x3f] - param_1[0x3e] >> 2 != 0) {
    piVar7 = (int *)param_1[0x3e];
    do {
      iVar1 = *piVar7;
      iVar4 = *(int *)(iVar1 + 0x9c) * 0x10;
      piVar3 = *(int **)(iVar4 + iVar1 + 0x4c);
      uVar8 = *(int *)(iVar4 + 0x50 + iVar1) - (int)piVar3 >> 2;
      uVar9 = 0;
      if (uVar8 != 0) {
        do {
          if (*(int *)(*piVar3 + 0x134) != 0) {
            piVar2 = (int *)0x0;
            piVar5 = (int *)(*(int *)(*piVar3 + 0x134) + 0x150);
            do {
              if ((*piVar5 != 0) && ((*(uint *)(*piVar5 + 0xac) & 0xf000000) != 0))
              goto LAB_00418a99;
              piVar2 = (int *)((int)piVar2 + 1);
              piVar5 = piVar5 + 1;
            } while ((int)piVar2 < 5);
          }
          uVar9 = uVar9 + 1;
          piVar3 = piVar3 + 1;
        } while (uVar9 < uVar8);
      }
      local_8 = (int *)((int)local_8 + 1);
      piVar7 = piVar7 + 1;
    } while (local_8 < (uint)(param_1[0x3f] - param_1[0x3e] >> 2));
  }
  piVar2 = (int *)(**(code **)(*param_1 + 4))();
  if ((piVar2 == (int *)0x9) && (iVar1 = param_1[0xb5], iVar1 != 0)) {
    piVar2 = *(int **)(iVar1 + 0x34);
    uVar8 = *(int *)(iVar1 + 0x38) - (int)piVar2 >> 2;
    if (uVar8 != 0) {
      uVar9 = 0;
      piVar7 = piVar2;
      do {
        piVar2 = (int *)*piVar7;
        piVar3 = piVar2 + 0x4d;
        if (*piVar3 != 0) {
          piVar2 = (int *)0x0;
          piVar3 = (int *)(*piVar3 + 0x150);
          do {
            if ((*piVar3 != 0) && ((*(uint *)(*piVar3 + 0xac) & 0xf000000) != 0)) {
LAB_00418a99:
              return CONCAT31((int3)((uint)piVar2 >> 8),1);
            }
            piVar2 = (int *)((int)piVar2 + 1);
            piVar3 = piVar3 + 1;
          } while ((int)piVar2 < 5);
        }
        uVar9 = uVar9 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar9 < uVar8);
    }
    local_8 = (int *)0x0;
    if (*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44) >> 2 != 0) {
      piVar7 = *(int **)(param_1[0xb5] + 0x44);
      do {
        iVar4 = *piVar7;
        iVar6 = *(int *)(iVar4 + 0x9c) * 0x10;
        piVar3 = *(int **)(iVar6 + iVar4 + 0x4c);
        uVar8 = *(int *)(iVar6 + 0x50 + iVar4) - (int)piVar3 >> 2;
        uVar9 = 0;
        if (uVar8 != 0) {
          do {
            if (*(int *)(*piVar3 + 0x134) != 0) {
              piVar2 = (int *)0x0;
              piVar5 = (int *)(*(int *)(*piVar3 + 0x134) + 0x150);
              do {
                if ((*piVar5 != 0) && ((*(uint *)(*piVar5 + 0xac) & 0xf000000) != 0))
                goto LAB_00418a99;
                piVar2 = (int *)((int)piVar2 + 1);
                piVar5 = piVar5 + 1;
              } while ((int)piVar2 < 5);
            }
            uVar9 = uVar9 + 1;
            piVar3 = piVar3 + 1;
          } while (uVar9 < uVar8);
        }
        piVar2 = (int *)((int)local_8 + 1);
        piVar7 = piVar7 + 1;
        local_8 = piVar2;
      } while (piVar2 < (int *)(*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44) >> 2));
    }
  }
  return (uint)piVar2 & 0xffffff00;
}

