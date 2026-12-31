// FUN_006c0170  Windows 0x6c0170

void FUN_006c0170(int *param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  *param_1 = *param_1 + 4;
  iVar1 = *(int *)*param_1;
  piVar4 = (int *)*param_1 + 1;
  *param_1 = (int)piVar4;
  iVar2 = *piVar4;
  local_14 = 0x3f000000;
  FUN_007a9580((iVar1 + 5) * 0x10 + param_4,(iVar1 + 8) * 0x10 + param_4,
               (iVar2 + 5) * 0x10 + param_4,(iVar2 + 8) * 0x10 + param_4,local_30,local_18);
  puVar3 = (undefined4 *)*param_2;
  local_20 = *puVar3;
  *param_2 = (int)(puVar3 + 4);
  local_1c = puVar3[1];
  FUN_00784a30(local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return;
}

