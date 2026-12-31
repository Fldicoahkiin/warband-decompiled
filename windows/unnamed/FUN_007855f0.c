// FUN_007855f0  Windows 0x7855f0

void __thiscall FUN_007855f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int in_EAX;
  undefined4 *puVar1;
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
  
  local_50 = *(undefined4 *)(in_EAX + 0x30);
  local_4c = *(undefined4 *)(in_EAX + 0x34);
  local_48 = *(undefined4 *)(in_EAX + 0x38);
  local_44 = *(undefined4 *)(in_EAX + 0x3c);
  local_40 = *(undefined4 *)(param_1 + 0x30);
  puVar1 = (undefined4 *)((uint)*(byte *)(param_2 + 2) * 0x10 + param_1);
  local_3c = *(undefined4 *)(param_1 + 0x34);
  local_38 = *(undefined4 *)(param_1 + 0x38);
  local_34 = *(undefined4 *)(param_1 + 0x3c);
  local_30 = *puVar1;
  local_2c = puVar1[1];
  local_28 = puVar1[2];
  local_24 = puVar1[3];
  local_20 = *(undefined4 *)(param_2 + 4);
  local_1c = *(undefined4 *)(param_2 + 8);
  FUN_00782a50(&local_50,param_3,param_4);
  return;
}

