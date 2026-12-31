// FUN_0057e6a0  Windows 0x57e6a0

void __thiscall FUN_0057e6a0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  (**(code **)(*param_2 + 0x54))(param_1 + 0xb5);
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x4c))(param_1 + 0xb4);
  (**(code **)(*param_2 + 0x54))(param_1 + 0x24);
  FUN_00453530();
  FUN_00453530();
  puVar1 = (undefined4 *)FUN_00542d70();
  FUN_00452fb0(param_1 + 0x6c,puVar1);
  puVar1 = (undefined4 *)FUN_004a5860(param_1 + 0xb5);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = param_1;
  }
  FUN_00452fb0(param_1 + 0x90,puVar1);
  return;
}

