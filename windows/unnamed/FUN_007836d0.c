// FUN_007836d0  Windows 0x7836d0

void __thiscall FUN_007836d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_EAX;
  undefined4 *puVar1;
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
  
  local_40 = *(undefined4 *)(in_EAX + 0x30);
  local_3c = *(undefined4 *)(in_EAX + 0x34);
  local_38 = *(undefined4 *)(in_EAX + 0x38);
  local_34 = *(undefined4 *)(in_EAX + 0x3c);
  local_30 = *(undefined4 *)(param_1 + 0x30);
  puVar1 = (undefined4 *)((uint)*(byte *)(param_2 + 2) * 0x10 + param_1);
  local_2c = *(undefined4 *)(param_1 + 0x34);
  local_28 = *(undefined4 *)(param_1 + 0x38);
  local_24 = *(undefined4 *)(param_1 + 0x3c);
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = puVar1[2];
  local_14 = puVar1[3];
  FUN_00781f10(&local_40,param_3,param_4);
  return;
}

