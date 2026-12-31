// FUN_004385d0  Windows 0x4385d0

void FUN_004385d0(undefined4 *param_1,undefined4 *param_2,int param_3,uint param_4,int param_5,
                 int param_6,code *param_7)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int local_18;
  int local_14 [5];
  
  iVar8 = param_6;
  iVar7 = param_5;
  uVar2 = param_4;
  if (param_4 + param_5 == 2) {
    cVar3 = (*param_7)(*param_2,*param_1);
    if (cVar3 != '\0') {
      if (param_1 != param_2) {
        uVar1 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar1;
        return;
      }
    }
  }
  else {
    if ((int)param_4 <= param_5) {
      iVar4 = FUN_00436470();
      if ((int)uVar2 <= iVar4) {
        (*(undefined4 **)(iVar8 + 0x10))[1] = **(undefined4 **)(iVar8 + 0x10);
        FUN_00436a00(local_14,param_1,param_2,0,0,0,0,*(undefined4 *)(iVar8 + 0x10));
        if (local_14[0] != 0) {
          FUN_00624159(local_14[0]);
        }
        FUN_00438270(&param_4,**(undefined4 **)(iVar8 + 0x10),(*(undefined4 **)(iVar8 + 0x10))[1],
                     param_2,param_3,param_1,param_7);
        return;
      }
    }
    iVar4 = FUN_00436470();
    if (iVar7 <= iVar4) {
      (*(undefined4 **)(iVar8 + 0x10))[1] = **(undefined4 **)(iVar8 + 0x10);
      FUN_00436a00(local_14,param_2,param_3,0,0,0,0,*(undefined4 *)(iVar8 + 0x10));
      if (local_14[0] != 0) {
        FUN_00624159(local_14[0]);
      }
      param_4 = param_4 & 0xffffff00;
      FUN_00436a60(&param_4,param_1,param_2,**(undefined4 **)(iVar8 + 0x10),
                   (*(undefined4 **)(iVar8 + 0x10))[1],param_3,param_7,param_4);
      return;
    }
    if (iVar7 < (int)uVar2) {
      iVar8 = (int)uVar2 / 2;
      puVar6 = param_1 + iVar8;
      puVar5 = (undefined4 *)FUN_00436570(&local_18,(int)param_2,param_3,puVar6,param_7);
      puVar5 = (undefined4 *)*puVar5;
      iVar7 = (int)puVar5 - (int)param_2 >> 2;
    }
    else {
      iVar7 = iVar7 / 2;
      puVar5 = param_2 + iVar7;
      puVar6 = (undefined4 *)FUN_004365e0(&local_18,(int)param_1,(int)param_2,puVar5,param_7);
      puVar6 = (undefined4 *)*puVar6;
      iVar8 = (int)puVar6 - (int)param_1 >> 2;
    }
    local_18 = param_4 - iVar8;
    FUN_004382c0(&param_4,puVar6,param_2,puVar5,local_18,iVar7,param_6);
    uVar2 = param_4;
    FUN_004385d0(param_1,puVar6,param_4,iVar8,iVar7,param_6,param_7);
    FUN_004385d0(uVar2,puVar5,param_3,local_18,param_5 - iVar7,param_6,param_7);
  }
  return;
}

