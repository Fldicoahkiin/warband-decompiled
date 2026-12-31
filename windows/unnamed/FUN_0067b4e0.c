// FUN_0067b4e0  Windows 0x67b4e0

void __thiscall FUN_0067b4e0(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 unaff_EDI;
  undefined1 auStack_66 [5];
  undefined1 local_61;
  undefined1 local_60 [16];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_20;
  
  local_50 = param_4[1];
  local_4c = 0xffffffff;
  local_40 = 0xffffffff;
  local_20 = 0;
  (**(code **)(*param_1 + 0x20))(&local_61,param_2,local_60);
  if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
    FUN_006462f0(*(undefined4 *)(param_3 + 8),auStack_66 + -6);
    (**(code **)*param_4)(param_3,auStack_66 + -6);
  }
  return;
}

