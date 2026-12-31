// hkpMoppDefaultAssembler::preCalcCutPositions(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo const&, hkpMoppAssemblerCutInfo&)  Windows 0x72bfb0

void __thiscall FUN_0072bfb0(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  float local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int *local_88;
  int local_84;
  int local_80;
  int local_7c [3];
  undefined1 local_70;
  int aiStack_64 [10];
  int local_3c;
  undefined4 local_38;
  undefined1 local_14 [20];
  
  local_94 = param_2 + 0x38;
  if (*(char *)(param_2 + 0x38) == '\0') {
    local_80 = param_1;
    if (*(char *)(param_2 + 4) != '\0') {
      FUN_0072a670();
      FUN_0072b650(param_2,param_4);
      return;
    }
    if (*(char *)(param_2 + 0x3a) == '\x01') {
      FUN_0072b2c0(param_3,param_4,local_14);
    }
    FUN_0072a670();
    local_8c = FUN_0072ae70(*(undefined4 *)(param_2 + 0x60));
    FUN_0072bad0(param_2,param_4,&local_98,&local_84);
    local_84 = *(int *)(param_2 + 0x74);
    local_7c[1] = *(undefined4 *)(param_2 + 0x70);
    puVar8 = (undefined4 *)(param_2 + 0x50);
    iVar9 = 3;
    local_7c[0] = local_84;
    do {
      local_98 = *(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x3c);
      FUN_00756820(local_98);
      puVar8[-3] = 0;
      *puVar8 = 0x7fffffff;
      puVar8 = puVar8 + 1;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
    local_98 = 0.0;
    do {
      iVar9 = local_7c[(int)local_98];
      if (iVar9 != 0) {
        piVar3 = param_4;
        piVar10 = local_7c + 2;
        for (iVar4 = 0x12; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar10 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar10 = piVar10 + 1;
        }
        local_3c = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24);
        local_38 = *(undefined4 *)(iVar9 + 0x2c);
        iVar4 = 0;
        if (0 < *(int *)(iVar9 + 0x2c)) {
          piVar3 = (int *)(iVar9 + 0x30);
          do {
            *(int *)((int)piVar3 + (int)aiStack_64 + -iVar9) = *piVar3;
            iVar4 = iVar4 + 1;
            *(int *)((int)piVar3 + (int)aiStack_64 + -iVar9 + 4) = piVar3[1] - *piVar3;
            piVar3 = piVar3 + 1;
          } while (iVar4 < *(int *)(iVar9 + 0x2c));
        }
        FUN_0072d2c0(iVar9,local_80 + 0x30);
        local_7c[2] = *param_4 + 1;
        local_70 = 0;
        FUN_0072d360();
        FUN_0072bfb0(iVar9,param_4,local_7c + 2);
        if (iVar9 == local_84) {
          if (local_8c < 3) {
            *(undefined4 *)(iVar9 + 0x44 + local_8c * 4) = 0;
          }
        }
        else if (local_8c < 3) {
          *(undefined4 *)(iVar9 + 0x50 + local_8c * 4) = 0x7fffffff;
        }
        local_90 = param_4 + 4;
        local_88 = param_4 + 0x15;
        iVar4 = 0;
        piVar10 = (int *)(local_94 + 0x18);
        piVar3 = (int *)(iVar9 + 0x44);
        iVar7 = local_94 - (iVar9 + 0x38);
        do {
          cVar1 = *(char *)(iVar9 + 0x3b + iVar4);
          if (cVar1 == '\x01') {
            if ((*piVar3 <= local_88[-3]) && (*local_88 <= piVar3[3])) {
              cVar1 = *(char *)(iVar4 + 3 + local_94);
              cVar5 = '\x01';
              if ('\0' < cVar1) {
                cVar5 = cVar1;
              }
              *(char *)(iVar4 + 3 + local_94) = cVar5;
              goto LAB_0072c1dd;
            }
          }
          else if (((cVar1 == '\x02') && (*piVar3 <= local_90[-1])) && (*local_90 <= piVar3[3])) {
            *(undefined1 *)(iVar4 + 3 + local_94) = 2;
LAB_0072c1dd:
            *(undefined1 *)(iVar9 + 0x3b + iVar4) = 0;
          }
          if (*(char *)(iVar9 + 0x3b + iVar4) == '\0') {
            iVar2 = *(int *)((int)piVar3 + iVar7);
            iVar6 = *piVar3;
            if (*piVar3 < iVar2) {
              iVar6 = iVar2;
            }
            iVar2 = *piVar10;
            *(int *)((int)piVar3 + iVar7) = iVar6;
            iVar6 = piVar3[3];
            if (iVar2 < piVar3[3]) {
              iVar6 = iVar2;
            }
            *piVar10 = iVar6;
          }
          local_90 = local_90 + 2;
          iVar4 = iVar4 + 1;
          local_88 = local_88 + 1;
          piVar3 = piVar3 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar4 < 3);
      }
      local_98 = (float)((int)local_98 + 1);
    } while ((int)local_98 < 2);
  }
  return;
}

