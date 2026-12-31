// Mission::multiplayer_callback_write_missile_to_buffer(int, Network_buffer&)  Windows 0x4e76f0

undefined4 __thiscall FUN_004e76f0(int param_1,uint param_2,void *param_3)

{
  int iVar1;
  
  iVar1 = (param_2 & 0xf) * 0x2108 + *(int *)(*(int *)(param_1 + 0x60) + (param_2 >> 4) * 4);
  FUN_0046dd80(iVar1 + 0x7c,&DAT_00811438,&DAT_0081143c,&DAT_00811440);
  FUN_0046dd80(iVar1 + 0xac,&DAT_00811470,&DAT_00811474,&DAT_00811478);
  FUN_0046dc90(param_3,(float *)(iVar1 + 0x2028),(int *)&DAT_0081147c,(float *)&DAT_00811480,
               (float *)&DAT_00811484);
  FUN_0047d4a0(iVar1 + 0x2024,&DAT_0081140c,&DAT_00811410);
  FUN_0047d4a0(iVar1 + 0x2040,&DAT_0087c328,&DAT_00811420);
  FUN_0047d4a0(iVar1 + 0x2044,&DAT_00811428,&DAT_0081142c);
  FUN_0047d4a0(iVar1 + 0x2048,&DAT_0087c328,&DAT_00811420);
  FUN_0047d4a0(iVar1 + 0x204c,&DAT_00811428,&DAT_0081142c);
  return 0;
}

