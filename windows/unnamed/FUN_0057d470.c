// FUN_0057d470  Windows 0x57d470

int __thiscall
FUN_0057d470(int param_1,int *param_2,int *param_3,int param_4,int *param_5,uint *param_6,
            uint *param_7,uint *param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_8;
  
  piVar5 = param_5;
  iVar6 = *param_2;
  iVar8 = *(int *)(param_1 + 0x14);
  local_8 = 0;
  if (*(int *)(iVar6 * 0x88 + iVar8) < 1) {
    return -1;
  }
  do {
    param_5 = *(int **)(iVar8 + 0x28 + (local_8 + iVar6 * 0x22) * 4);
    iVar6 = *piVar5;
    iVar7 = 0;
    if (-1 < iVar6) {
      do {
        if (param_5 == (int *)*(int *)(param_4 + iVar7 * 4)) goto LAB_0057d584;
        iVar7 = iVar7 + 1;
      } while (iVar7 <= iVar6);
    }
    if (-1 < (int)param_5) {
      iVar1 = *(int *)(iVar8 + 0x48 + (int)param_5 * 0x88);
      iVar7 = iVar8 + (int)param_5 * 0x88;
      if ((-1 < iVar1) || (*(uint *)(iVar7 + 0x24) == *param_8)) {
        uVar2 = *(uint *)(iVar7 + 0x24);
        if (uVar2 == *param_8) {
          *piVar5 = iVar6 + 1;
          *(int *)(param_4 + (iVar6 + 1) * 4) = *param_2;
          iVar8 = FUN_0057d470(&param_5,param_3,param_4,piVar5,param_6,param_7,param_8);
          *piVar5 = iVar6;
          if (-1 < iVar8) {
            return iVar8;
          }
        }
        else {
          uVar3 = *param_6;
          uVar4 = *param_7;
          uVar9 = *(uint *)(iVar8 + 0x24 + *param_3 * 0x88) & uVar3;
          if (uVar9 == uVar4) {
            if ((uVar3 & uVar2) != uVar4) {
              if (uVar9 == uVar4) goto LAB_0057d584;
              goto LAB_0057d577;
            }
          }
          else {
LAB_0057d577:
            if ((uVar3 & uVar2) == uVar4) goto LAB_0057d584;
          }
          if (-1 < iVar1) {
            return *(int *)(*(int *)(param_1 + 0x14) + 0x48 + (int)param_5 * 0x88);
          }
        }
      }
    }
LAB_0057d584:
    iVar6 = *param_2;
    iVar8 = *(int *)(param_1 + 0x14);
    local_8 = local_8 + 1;
    if (*(int *)(iVar8 + iVar6 * 0x88) <= local_8) {
      return -1;
    }
  } while( true );
}

