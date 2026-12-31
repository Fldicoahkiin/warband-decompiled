// FUN_007717c0  Windows 0x7717c0

float10 __thiscall
FUN_007717c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  undefined4 *in_EAX;
  float10 fVar1;
  float10 fVar2;
  float local_70;
  float local_6c;
  int local_68;
  undefined1 local_60 [32];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_6c = 0.001;
  fVar1 = (float10)FUN_00770d70(param_2,param_3,param_4);
  local_70 = (float)fVar1;
  *in_EAX = *param_1;
  local_68 = 0;
  in_EAX[1] = param_1[1];
  in_EAX[2] = param_1[2];
  in_EAX[3] = param_1[3];
  in_EAX[4] = param_1[4];
  in_EAX[5] = param_1[5];
  in_EAX[6] = param_1[6];
  in_EAX[7] = param_1[7];
  in_EAX[8] = param_1[8];
  in_EAX[9] = param_1[9];
  in_EAX[10] = param_1[10];
  in_EAX[0xb] = param_1[0xb];
  if (0 < param_5) {
    while( true ) {
      local_40 = *in_EAX;
      local_3c = in_EAX[1];
      local_38 = in_EAX[2];
      local_34 = in_EAX[3];
      local_30 = in_EAX[4];
      local_2c = in_EAX[5];
      local_28 = in_EAX[6];
      local_24 = in_EAX[7];
      local_20 = in_EAX[8];
      local_1c = in_EAX[9];
      local_18 = in_EAX[10];
      local_14 = in_EAX[0xb];
      FUN_00771000(param_2,param_3,param_4,0x38d1b717,local_60);
      fVar1 = (float10)FUN_00771470(param_2,param_3,param_4,local_6c,local_60,param_5);
      local_6c = (float)fVar1;
      if (local_6c < 0.0) break;
      FUN_007711f0(local_6c);
      fVar1 = (float10)FUN_00770d70(param_2,param_3,param_4);
      fVar2 = (float10)(float)fVar1;
      if ((float10)local_70 < fVar2) {
        *in_EAX = local_40;
        in_EAX[1] = local_3c;
        in_EAX[2] = local_38;
        in_EAX[3] = local_34;
        in_EAX[4] = local_30;
        in_EAX[5] = local_2c;
        in_EAX[6] = local_28;
        in_EAX[7] = local_24;
        in_EAX[8] = local_20;
        in_EAX[9] = local_1c;
        in_EAX[10] = local_18;
        in_EAX[0xb] = local_14;
        return (float10)local_70;
      }
      if (local_6c < 1.1920929e-06) {
        return fVar2;
      }
      local_68 = local_68 + 1;
      local_70 = (float)fVar1;
      if (param_5 <= local_68) {
        return fVar2;
      }
    }
  }
  return (float10)local_70;
}

