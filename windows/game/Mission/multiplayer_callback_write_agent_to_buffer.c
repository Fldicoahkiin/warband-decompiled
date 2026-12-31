// Mission::multiplayer_callback_write_agent_to_buffer(int, Network_buffer&)  Windows 0x4e77f0

undefined4 __thiscall FUN_004e77f0(int param_1,float param_2,void *param_3)

{
  int iVar1;
  uint uVar2;
  void *this;
  float fVar3;
  int local_4;
  
  this = param_3;
  fVar3 = (float)(((uint)param_2 & 0xf) * 0x6200);
  iVar1 = ((uint)param_2 >> 4) * 4;
  local_4 = param_1;
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x38 + (int)fVar3,&DAT_0087c318,
               &DAT_00811414);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x298 + (int)fVar3,&DAT_0087c324,
               &DAT_0081141c);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x7b4 + (int)fVar3,&DAT_0087c31c,
               &DAT_00811418);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x7b8 + (int)fVar3,&DAT_0087c318,
               &DAT_00811414);
  param_2 = 0.0;
  param_3 = (void *)0x20;
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x2a8 + (int)fVar3,&param_3,&param_2);
  param_3 = (void *)0xa;
  param_2 = fVar3;
  do {
    FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x7d4 + (int)param_2,&DAT_0087c328,
                 &DAT_00811420);
    param_2 = (float)((int)param_2 + 8);
    param_3 = (void *)((int)param_3 + -1);
  } while (param_3 != (void *)0x0);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x29c + (int)fVar3,&DAT_0087c328,
               &DAT_00811420);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x114 + (int)fVar3,&DAT_0081140c,
               &DAT_00811410);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x118 + (int)fVar3,&DAT_0081140c,
               &DAT_00811410);
  FUN_0046dd80(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x40 + (int)fVar3,&DAT_00811438,
               &DAT_0081143c,&DAT_00811440);
  param_2 = *(float *)(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x20 + (int)fVar3);
  FUN_0046dc90(this,&param_2,(int *)&DAT_0081144c,(float *)&DAT_00811450,(float *)&DAT_00811454);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 100 + (int)fVar3,&DAT_00811448,
               &DAT_00811444);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x68 + (int)fVar3,&DAT_00811448,
               &DAT_00811444);
  FUN_0047d4a0(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x6c + (int)fVar3,&DAT_00811448,
               &DAT_00811444);
  uVar2 = (uint)param_2 >> 8;
  param_2 = (float)((uint)param_2 & 0xffffff00);
  if (*(int *)(*(int *)(iVar1 + *(int *)(param_1 + 0x20)) + 0x30 + (int)fVar3) != 1) {
    param_2 = (float)CONCAT31((int3)uVar2,1);
  }
  local_4 = 1;
  param_3 = (void *)0x0;
  FUN_005018b0(&param_2,&local_4,&param_3);
  return 0;
}

