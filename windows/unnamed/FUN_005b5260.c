// FUN_005b5260  Windows 0x5b5260

undefined4 * __thiscall FUN_005b5260(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_8;
  int local_4;
  
  if (param_1 != param_2) {
    uVar1 = param_2[7];
    if (uVar1 == 0) {
      FUN_00455fd0();
      return param_1;
    }
    if (uVar1 <= (uint)param_1[7]) {
      FUN_00593200(&local_8,*param_2,param_2[6],*param_2,uVar1 + param_2[6],*param_1,param_1[6]);
      FUN_00594990(&local_8,local_8,local_4,*param_1,param_1[6] + param_1[7]);
      return param_1;
    }
    local_4 = param_2[6];
    uVar2 = *param_2;
    iVar3 = param_1[7] + local_4;
    FUN_00593200(&local_8,uVar2,local_4,uVar2,iVar3,*param_1,param_1[6]);
    local_8 = *param_2;
    FUN_00599c70(*param_1,param_1[6] + param_1[7],uVar2,iVar3,local_8,param_2[7] + param_2[6],
                 param_2);
  }
  return param_1;
}

