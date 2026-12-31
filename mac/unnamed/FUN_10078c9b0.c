// FUN_10078c9b0  macOS 0x10078c9b0

void FUN_10078c9b0(long param_1,float *param_2,undefined8 param_3)

{
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined4 local_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  local_48 = *param_2 - param_2[8];
  fStack_44 = param_2[1] - param_2[9];
  fStack_40 = param_2[2] - param_2[10];
  fStack_3c = param_2[3] - param_2[0xb];
  local_38 = *param_2 + param_2[8];
  fStack_34 = param_2[1] + param_2[9];
  fStack_30 = param_2[2] + param_2[10];
  fStack_2c = param_2[3] + param_2[0xb];
  local_60 = 1.0;
  local_50 = 0;
  param_2 = param_2 + 4;
  local_68 = *(undefined8 *)(param_1 + 0x118);
  local_58 = param_3;
  FUN_10078e580(1.0,(hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x50),&local_48,param_2,&local_68);
  local_68 = *(undefined8 *)(param_1 + 0x118);
  FUN_10078e580(local_60,(hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0x78),&local_48,param_2,
                &local_68);
  local_68 = *(undefined8 *)(param_1 + 0x118);
  FUN_10078e580(local_60,(hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 0xa0),&local_48,param_2,
                &local_68);
  local_68 = *(undefined8 *)(param_1 + 0x128);
  FUN_10078e580(local_60,(hkpTreeBroadPhaseSpatialTree16 *)(param_1 + 200),&local_48,param_2,
                &local_68);
  return;
}

