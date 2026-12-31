// hkpMoppDefaultAssembler::preCalcCutPositions(hkpMoppTreeNode*, hkpMoppAssemblerCutInfo const&, hkpMoppAssemblerCutInfo&)  Windows 0x72bfb0

undefined4 __thiscall FUN_0072bfb0(void *this,int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  void *this_00;
  float in_EAX;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  float local_98;
  int local_94;
  int *local_90;
  int local_8c;
  int *local_88;
  int local_84;
  void *local_80;
  int local_7c [3];
  undefined1 local_70;
  int aiStack_64 [10];
  int local_3c;
  undefined4 local_38;
  undefined1 local_14 [20];
  
  local_94 = param_1 + 0x38;
  if (*(char *)(param_1 + 0x38) == '\0') {
    local_80 = this;
    if (*(char *)(param_1 + 4) != '\0') {
      FUN_0072a670();
      uVar3 = FUN_0072b650(param_1,param_3);
      return uVar3;
    }
    if (*(char *)(param_1 + 0x3a) == '\x01') {
      FUN_0072b2c0(param_2,(int)param_3,local_14);
    }
    FUN_0072a670();
    local_8c = FUN_0072ae70(*(undefined4 *)(param_1 + 0x60));
    FUN_0072bad0(param_1,param_3,&local_98,&local_84);
    local_84 = *(int *)(param_1 + 0x74);
    local_7c[1] = *(undefined4 *)(param_1 + 0x70);
    puVar9 = (undefined4 *)(param_1 + 0x50);
    iVar10 = 3;
    local_7c[0] = local_84;
    do {
      local_98 = *(float *)((int)this + 0x44) * *(float *)((int)this + 0x3c);
      FUN_00756820(local_98);
      puVar9[-3] = 0;
      *puVar9 = 0x7fffffff;
      puVar9 = puVar9 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    local_98 = 0.0;
    do {
      this_00 = local_80;
      iVar10 = local_7c[(int)local_98];
      if (iVar10 != 0) {
        piVar4 = param_3;
        piVar11 = local_7c + 2;
        for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar11 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar11 = piVar11 + 1;
        }
        local_3c = *(int *)(iVar10 + 0x28) - *(int *)(iVar10 + 0x24);
        local_38 = *(undefined4 *)(iVar10 + 0x2c);
        iVar5 = 0;
        if (0 < *(int *)(iVar10 + 0x2c)) {
          piVar4 = (int *)(iVar10 + 0x30);
          do {
            *(int *)((int)piVar4 + (int)aiStack_64 + -iVar10) = *piVar4;
            iVar5 = iVar5 + 1;
            *(int *)((int)piVar4 + (int)aiStack_64 + -iVar10 + 4) = piVar4[1] - *piVar4;
            piVar4 = piVar4 + 1;
          } while (iVar5 < *(int *)(iVar10 + 0x2c));
        }
        FUN_0072d2c0(iVar10,(int)local_80 + 0x30);
        local_7c[2] = *param_3 + 1;
        local_70 = 0;
        FUN_0072d360((int)(local_7c + 2));
        FUN_0072bfb0(this_00,iVar10,(int)param_3,local_7c + 2);
        if (iVar10 == local_84) {
          if (local_8c < 3) {
            *(undefined4 *)(iVar10 + 0x44 + local_8c * 4) = 0;
          }
        }
        else if (local_8c < 3) {
          *(undefined4 *)(iVar10 + 0x50 + local_8c * 4) = 0x7fffffff;
        }
        local_90 = param_3 + 4;
        local_88 = param_3 + 0x15;
        iVar5 = 0;
        piVar11 = (int *)(local_94 + 0x18);
        piVar4 = (int *)(iVar10 + 0x44);
        iVar8 = local_94 - (iVar10 + 0x38);
        do {
          cVar1 = *(char *)(iVar10 + 0x3b + iVar5);
          if (cVar1 == '\x01') {
            if ((*piVar4 <= local_88[-3]) && (*local_88 <= piVar4[3])) {
              cVar1 = *(char *)(iVar5 + 3 + local_94);
              cVar6 = '\x01';
              if ('\0' < cVar1) {
                cVar6 = cVar1;
              }
              *(char *)(iVar5 + 3 + local_94) = cVar6;
              goto LAB_0072c1dd;
            }
          }
          else if (((cVar1 == '\x02') && (*piVar4 <= local_90[-1])) && (*local_90 <= piVar4[3])) {
            *(undefined1 *)(iVar5 + 3 + local_94) = 2;
LAB_0072c1dd:
            *(undefined1 *)(iVar10 + 0x3b + iVar5) = 0;
          }
          if (*(char *)(iVar10 + 0x3b + iVar5) == '\0') {
            iVar2 = *(int *)((int)piVar4 + iVar8);
            iVar7 = *piVar4;
            if (*piVar4 < iVar2) {
              iVar7 = iVar2;
            }
            iVar2 = *piVar11;
            *(int *)((int)piVar4 + iVar8) = iVar7;
            iVar7 = piVar4[3];
            if (iVar2 < piVar4[3]) {
              iVar7 = iVar2;
            }
            *piVar11 = iVar7;
          }
          local_90 = local_90 + 2;
          iVar5 = iVar5 + 1;
          local_88 = local_88 + 1;
          piVar4 = piVar4 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar5 < 3);
      }
      in_EAX = (float)((int)local_98 + 1);
      local_98 = in_EAX;
    } while ((int)in_EAX < 2);
  }
  return in_EAX;
}

