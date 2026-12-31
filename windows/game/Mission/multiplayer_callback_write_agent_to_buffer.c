// Mission::multiplayer_callback_write_agent_to_buffer(int, Network_buffer&)  Windows 0x4e77f0

undefined4 __thiscall FUN_004e77f0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  iVar3 = (param_2 & 0xf) * 0x6200;
  iVar1 = (param_2 >> 4) * 4;
  local_4 = param_1;
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x38 + iVar3,&DAT_0087c318,&DAT_00811414
              );
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x298 + iVar3,&DAT_0087c324,
               &DAT_0081141c);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x7b4 + iVar3,&DAT_0087c31c,
               &DAT_00811418);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x7b8 + iVar3,&DAT_0087c318,
               &DAT_00811414);
  param_2 = 0;
  param_3 = 0x20;
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x2a8 + iVar3,&param_3,&param_2);
  param_3 = 10;
  param_2 = iVar3;
  do {
    FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x7d4 + param_2,&DAT_0087c328,
                 &DAT_00811420);
    param_2 = param_2 + 8;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x29c + iVar3,&DAT_0087c328,
               &DAT_00811420);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x114 + iVar3,&DAT_0081140c,
               &DAT_00811410);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x118 + iVar3,&DAT_0081140c,
               &DAT_00811410);
  FUN_0046dd80(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x40 + iVar3,&DAT_00811438,&DAT_0081143c
               ,&DAT_00811440);
  param_2 = *(uint *)(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x20 + iVar3);
  FUN_0046dc90(&param_2,&DAT_0081144c,&DAT_00811450,&DAT_00811454);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 100 + iVar3,&DAT_00811448,&DAT_00811444)
  ;
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x68 + iVar3,&DAT_00811448,&DAT_00811444
              );
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x6c + iVar3,&DAT_00811448,&DAT_00811444
              );
  uVar2 = param_2 >> 8;
  param_2 = param_2 & 0xffffff00;
  if (*(int *)(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x30 + iVar3) != 1) {
    param_2 = CONCAT31((int3)uVar2,1);
  }
  local_4 = 1;
  param_3 = 0;
  FUN_005018b0(&param_2,&local_4,&param_3);
  return 0;
}

