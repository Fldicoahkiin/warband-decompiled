// FUN_00667510  Windows 0x667510

float10 __thiscall FUN_00667510(int *param_1,float *param_2)

{
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  undefined1 local_70 [4];
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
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
  
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0x3f800000;
  local_3c = 0x3f800000;
  local_28 = 0x3f800000;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  (**(code **)(*param_1 + 0x1c))(&local_50,0,local_70);
  return (float10)(((fStack_64 + fStack_74) * 0.5 +
                   (float)((uint)((fStack_64 - fStack_74) * 0.5) ^ (uint)param_2[2] & 0x80000000)) *
                   param_2[2] +
                  ((fStack_78 + fStack_68) * 0.5 +
                  (float)((uint)((fStack_68 - fStack_78) * 0.5) ^ (uint)param_2[1] & 0x80000000)) *
                  param_2[1] +
                  *param_2 *
                  ((fStack_6c + fStack_7c) * 0.5 +
                  (float)((uint)((fStack_6c - fStack_7c) * 0.5) ^ (uint)*param_2 & 0x80000000)));
}

