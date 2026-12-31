// FUN_0047d200  Windows 0x47d200

void __thiscall
FUN_0047d200(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = param_2;
  local_8 = 0;
  local_4 = 6;
  FUN_0046db60(param_2 + 2,&local_4,&local_8);
  param_4 = (undefined4 *)*param_4;
  param_3 = (int *)(*param_3 - puVar2[0x84]);
  param_2 = (undefined4 *)0x0;
  FUN_0046dc10(&param_3,&param_4,&param_2);
  iVar1 = puVar2[0x83];
  param_2 = (undefined4 *)(*(int *)(param_1 + 0x5ec) + iVar1);
  FUN_0046d550(&param_2);
  FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,puVar2 + 4,iVar1);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + iVar1;
  if (param_5 != 0) {
    *(undefined4 *)(param_5 + 0x18 + *(int *)(param_5 + 0x10) * 4) = *puVar2;
    *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + 1;
  }
  return;
}

