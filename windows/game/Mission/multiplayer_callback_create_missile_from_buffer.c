// Mission::multiplayer_callback_create_missile_from_buffer(int, Network_buffer&, bool const&, bool const&)  Windows 0x4f40b0

undefined4 FUN_004f40b0(undefined4 param_1,float param_2,char *param_3)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  FUN_0046e220(local_10,&DAT_00811438,&DAT_0081143c,&DAT_00811440);
  FUN_0046e220(&local_30,&DAT_00811470,&DAT_00811474,&DAT_00811478);
  fVar2 = (float10)FUN_0046e190(&DAT_0081147c,&DAT_00811480,&DAT_00811484);
  param_2 = (float)fVar2;
  local_20 = param_2 * local_30;
  local_1c = local_2c * param_2;
  local_18 = param_2 * local_28;
  fVar2 = (float10)FUN_0040f340();
  uVar1 = FUN_0046e0a0(&DAT_0081140c,&DAT_00811410);
  local_38 = FUN_0046e0a0(&DAT_0087c328,&DAT_00811420);
  local_34 = FUN_0046e0a0(&DAT_00811428,&DAT_0081142c);
  local_40 = FUN_0046e0a0(&DAT_0087c328,&DAT_00811420);
  local_3c = FUN_0046e0a0(&DAT_00811428,&DAT_0081142c);
  if (*param_3 != '\0') {
    param_2 = (float)((uint)param_2 & 0xffffff00);
    FUN_004f3460(&param_2,local_10,&local_20,&local_30,&local_38,&local_40,uVar1,(float)fVar2,
                 param_1);
  }
  return 0;
}

