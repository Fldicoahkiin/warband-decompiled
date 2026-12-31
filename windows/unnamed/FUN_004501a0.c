// FUN_004501a0  Windows 0x4501a0

undefined4 * __thiscall
FUN_004501a0(int param_1,undefined4 *param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_34 = 0;
  puVar2 = (undefined4 *)FUN_0044df70(local_20,param_3,&local_34,param_4);
  local_30 = *puVar2;
  local_2c = puVar2[1];
  local_28 = puVar2[2];
  local_24 = puVar2[3];
  if (*(int *)(*param_4 * 0x21c + 0x200 + *(int *)(param_1 + 4)) != -1) {
    FUN_004501a0(local_20,param_3,*param_4 * 0x21c + 0x200 + *(int *)(param_1 + 4));
    puVar2 = (undefined4 *)FUN_0044d600(local_10,&local_30);
  }
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  uVar1 = puVar2[3];
  param_2[2] = puVar2[2];
  param_2[3] = uVar1;
  return param_2;
}

