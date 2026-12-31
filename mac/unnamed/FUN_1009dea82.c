// FUN_1009dea82  macOS 0x1009dea82

int FUN_1009dea82(long param_1,int *param_2,int *param_3,long param_4,int *param_5,uint *param_6,
                 uint *param_7,uint *param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  iVar3 = *param_2;
  lVar4 = (long)iVar3;
  lVar6 = *(long *)(param_1 + 0x18);
  if (*(int *)(lVar6 + lVar4 * 0x90) < 1) {
    local_38 = -1;
  }
  else {
    iVar7 = *param_5;
    lVar8 = (long)iVar7;
    local_3c = iVar7 + 1;
    local_38 = -1;
    lVar9 = 0;
    local_34 = iVar7;
    do {
      local_40 = *(int *)(lVar4 * 0x90 + lVar6 + 0x28 + lVar9 * 4);
      if (-1 < iVar7) {
        lVar4 = -1;
        do {
          if (local_40 == *(int *)(param_4 + 4 + lVar4 * 4)) goto LAB_1009dec09;
          lVar4 = lVar4 + 1;
        } while (lVar4 < lVar8);
      }
      if (-1 < local_40) {
        uVar5 = *(uint *)(lVar6 + 0x24 + (long)local_40 * 0x90);
        iVar1 = *(int *)(lVar6 + 0x48 + (long)local_40 * 0x90);
        if ((-1 < iVar1) || (uVar5 == *param_8)) {
          if (uVar5 == *param_8) {
            *param_5 = local_3c;
            *(int *)(param_4 + 4 + lVar8 * 4) = *param_2;
            iVar3 = FUN_1009dea82(param_1,&local_40,param_3,param_4,param_5,param_6,param_7,param_8)
            ;
            *param_5 = local_34;
            if (-1 < iVar3) {
              local_38 = iVar3;
            }
            if ((uint)(iVar3 >> 0x1f) < 0xfffffffe) {
              return local_38;
            }
            iVar3 = *param_2;
            lVar6 = *(long *)(param_1 + 0x18);
LAB_1009dec01:
            iVar7 = local_34;
          }
          else {
            uVar2 = *param_7;
            uVar5 = uVar5 & *param_6;
            iVar7 = local_34;
            if ((*(uint *)(lVar6 + 0x24 + (long)*param_3 * 0x90) & *param_6) == uVar2) {
              if (iVar1 < 0) goto LAB_1009dec01;
              if (uVar5 == uVar2) {
                return iVar1;
              }
            }
            else {
              if (uVar5 == uVar2) goto LAB_1009dec01;
              if (-1 < iVar1) {
                return iVar1;
              }
            }
          }
        }
      }
LAB_1009dec09:
      lVar9 = lVar9 + 1;
      lVar4 = (long)iVar3;
    } while (lVar9 < *(int *)(lVar6 + lVar4 * 0x90));
  }
  return local_38;
}

