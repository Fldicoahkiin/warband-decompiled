// FUN_004382c0  Windows 0x4382c0

int * FUN_004382c0(int *param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                  int param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14 [5];
  
  iVar3 = param_7;
  iVar2 = param_6;
  uVar1 = param_5;
  if ((int)param_5 <= param_6) {
    iVar4 = FUN_00436470();
    if ((int)uVar1 <= iVar4) {
      (*(undefined4 **)(iVar3 + 0x10))[1] = **(undefined4 **)(iVar3 + 0x10);
      FUN_00436a00(local_14,param_2,param_3,0,0,0,0,*(undefined4 *)(iVar3 + 0x10));
      if (local_14[0] != 0) {
        FUN_00624159(local_14[0]);
      }
      param_5 = param_5 & 0xffffff00;
      FUN_004366a0(&param_5,param_3,param_4,param_2,param_5,param_5,param_5);
      param_5 = param_5 & 0xffffff00;
      FUN_00433400(param_1,**(undefined4 **)(iVar3 + 0x10),(*(undefined4 **)(iVar3 + 0x10))[1],
                   param_4,param_5,param_5,param_5);
      return param_1;
    }
  }
  iVar4 = FUN_00436470();
  if (iVar2 <= iVar4) {
    (*(undefined4 **)(iVar3 + 0x10))[1] = **(undefined4 **)(iVar3 + 0x10);
    FUN_00436a00(local_14,param_3,param_4,0,0,0,0,*(undefined4 *)(iVar3 + 0x10));
    if (local_14[0] != 0) {
      FUN_00624159(local_14[0]);
    }
    param_5 = param_5 & 0xffffff00;
    FUN_00436650(&param_5,param_2,param_3,param_4,param_5,param_5,param_5);
    param_5 = param_5 & 0xffffff00;
    FUN_00433440(param_1,**(undefined4 **)(iVar3 + 0x10),(*(undefined4 **)(iVar3 + 0x10))[1],param_2
                 ,param_5,param_5,param_5);
    return param_1;
  }
  if ((param_2 != param_3) && (param_3 != param_4)) {
    FUN_00436780(param_2,param_3,param_4,0,0);
  }
  *param_1 = param_2 + iVar2 * 4;
  return param_1;
}

