// FUN_0069d0d0  Windows 0x69d0d0

undefined4 * __thiscall
FUN_0069d0d0(undefined4 *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_10 [3];
  int *local_4;
  
  *param_1 = hkpBvAgent::vftable;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = param_5;
  local_10[2] = param_2[2];
  local_4 = param_2;
  local_10[0] = *(int *)(*param_2 + 0x10);
  iVar1 = *param_4;
  local_10[1] = 0xffffffff;
  iVar3 = iVar1 + 0x5a0;
  if (param_4[4] == 0) {
    iVar3 = iVar1 + 0x1a0;
  }
  uVar2 = (**(code **)(iVar1 + 0x9a0 +
                      (uint)*(byte *)(*(int *)(local_10[0] + 0xc) * 0x20 + iVar3 +
                                     *(int *)(*param_3 + 0xc)) * 0x14))
                    (local_10,param_3,param_4,param_5);
  param_1[3] = uVar2;
  param_1[4] = 0;
  return param_1;
}

