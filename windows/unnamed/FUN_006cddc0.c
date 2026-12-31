// FUN_006cddc0  Windows 0x6cddc0

undefined4 __thiscall
FUN_006cddc0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  int iVar2;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;
  int local_18;
  undefined2 local_14;
  undefined2 local_12;
  
  iVar1 = param_1[4];
  iVar2 = param_1[5];
  FUN_006ce330(param_7,&local_60);
  FUN_006ce330(param_7,&local_70);
  local_40 = param_3;
  local_30 = param_6;
  local_1c = param_4;
  local_14 = 0;
  local_44 = param_2;
  local_34 = param_7;
  local_3c = 1;
  local_2c = 0;
  local_24 = 0;
  local_12 = 0;
  local_18 = param_5;
  local_28 = *(float *)(param_7 + 0x18) * (local_68 - local_58) +
             *(float *)(param_7 + 0x10) * (local_70 - local_60) +
             *(float *)(param_7 + 0x14) * (local_6c - local_5c);
  local_20 = param_1;
  FUN_006cfe50(param_1[3],&local_44);
  if (*(short *)(iVar1 + 0x204) != 0) {
    FUN_006c9c80(iVar1,&local_44);
  }
  if (*(short *)(iVar2 + 0x204) != 0) {
    FUN_006c9c80(iVar2,&local_44);
  }
  if (local_24 == 1) {
    (**(code **)(*param_1 + 0x14))(0,*(undefined4 *)(param_5 + 4));
    return 0xffff;
  }
  *(undefined2 *)(param_1 + 6) = local_12;
  return 0;
}

