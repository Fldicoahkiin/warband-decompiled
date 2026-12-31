// FUN_004c4e10  Windows 0x4c4e10

/* WARNING: Removing unreachable block (ram,0x004c4e40) */
/* WARNING: Removing unreachable block (ram,0x004c4ffc) */

void __thiscall FUN_004c4e10(int param_1,float *param_2,float *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  uint uVar8;
  int local_20;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  iVar4 = param_4;
  if (*(int *)(param_4 + 4) != *(int *)(param_4 + 8)) {
    *(int *)(param_4 + 8) = *(int *)(param_4 + 4);
  }
  FUN_00429f40(param_2,&local_10);
  FUN_00429f40(param_3,&local_18);
  local_8 = local_10;
  if (local_10 <= local_18) {
    do {
      if (local_c <= local_14) {
        param_4 = local_c * 0x30;
        local_20 = (local_14 - local_c) + 1;
        local_8 = local_10;
        do {
          piVar7 = *(int **)(*(int *)(*(int *)(param_1 + 0x28) + local_10 * 4) + 0x2c + param_4);
          if (piVar7 != (int *)0x0) {
            do {
              piVar1 = piVar7 + 2;
              pfVar5 = (float *)(**(code **)(*(int *)piVar7[2] + 0x3c))();
              pfVar6 = (float *)(**(code **)(*(int *)*piVar1 + 0x40))();
              if ((((*param_2 <= *pfVar5) && (*pfVar6 <= *param_3)) && (param_2[1] <= pfVar5[1])) &&
                 (((pfVar6[1] <= param_3[1] && (param_2[2] <= pfVar5[2])) &&
                  (pfVar6[2] <= param_3[2])))) {
                iVar2 = *(int *)(iVar4 + 4);
                if (iVar2 == 0) {
                  uVar8 = 0;
                }
                else {
                  uVar8 = *(int *)(iVar4 + 0xc) - iVar2 >> 2;
                }
                piVar3 = *(int **)(iVar4 + 8);
                if ((uint)((int)piVar3 - iVar2 >> 2) < uVar8) {
                  *piVar3 = *piVar1;
                  *(int **)(iVar4 + 8) = piVar3 + 1;
                }
                else {
                  FUN_00438900(piVar3,1,piVar1);
                }
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != (int *)0x0);
            local_10 = local_8;
          }
          param_4 = param_4 + 0x30;
          local_20 = local_20 + -1;
        } while (local_20 != 0);
      }
      local_10 = local_10 + 1;
      local_8 = local_10;
    } while (local_10 <= local_18);
  }
  FUN_004c37c0(*(int *)(iVar4 + 4),*(int *)(iVar4 + 8),
               *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 2);
  piVar7 = (int *)FUN_004a61c0(&param_3,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
  if (*piVar7 != *(int *)(iVar4 + 8)) {
    *(int *)(iVar4 + 8) = *piVar7;
  }
  return;
}

