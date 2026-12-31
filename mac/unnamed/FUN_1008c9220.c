// FUN_1008c9220  macOS 0x1008c9220

void FUN_1008c9220(long param_1,float *param_2,long param_3,undefined8 param_4)

{
  long *local_108;
  undefined4 local_100;
  undefined1 *local_f8;
  long local_f0;
  undefined1 local_e8 [64];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_48 = param_2[8];
  fStack_44 = param_2[9];
  fStack_40 = param_2[10];
  fStack_3c = param_2[0xb];
  local_38 = param_2[0xc];
  fStack_34 = param_2[0xd];
  fStack_30 = param_2[0xe];
  fStack_2c = param_2[0xf];
  _local_68 = CONCAT44(param_2[1] - *(float *)(param_1 + 0x44),*param_2 - *(float *)(param_1 + 0x40)
                      );
  _fStack_60 = CONCAT44(param_2[3] - *(float *)(param_1 + 0x4c),
                        param_2[2] - *(float *)(param_1 + 0x48));
  _local_58 = CONCAT44(param_2[5] - *(float *)(param_1 + 0x44),
                       param_2[4] - *(float *)(param_1 + 0x40));
  _fStack_50 = CONCAT44(param_2[7] - *(float *)(param_1 + 0x4c),
                        param_2[6] - *(float *)(param_1 + 0x48));
  local_a8 = 0x3f800000;
  uStack_a0 = 0;
  local_98 = 0x3f80000000000000;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0x3f800000;
  local_78 = *(undefined4 *)(param_1 + 0x40);
  uStack_74 = *(undefined4 *)(param_1 + 0x44);
  uStack_70 = *(undefined4 *)(param_1 + 0x48);
  uStack_6c = *(undefined4 *)(param_1 + 0x4c);
  FUN_1008046f0(local_e8,*(undefined8 *)(param_3 + 0x10),&local_a8);
  local_108 = *(long **)(param_1 + 0x28);
  local_100 = 0;
  local_f8 = local_e8;
  local_f0 = param_3;
  (**(code **)(*local_108 + 0x40))(local_108,&local_68,&local_108,param_4);
  return;
}

