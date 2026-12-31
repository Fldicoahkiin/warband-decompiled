// FUN_00774120  Windows 0x774120

void __thiscall FUN_00774120(undefined4 *param_1,int param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(in_EAX * 0x10 + param_2);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  return;
}

