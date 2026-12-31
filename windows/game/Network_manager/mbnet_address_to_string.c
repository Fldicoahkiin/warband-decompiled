// Network_manager::mbnet_address_to_string(MBNetAddress const&)  Windows 0x47df60

undefined4 FUN_0047df60(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  
  uVar1 = param_1;
  FUN_00452e40();
  puVar2 = param_2;
  param_1 = *param_2 & 0xff;
  FUN_00453780(&param_1);
  FUN_00453220(0x2e);
  param_1 = (uint)*(byte *)((int)puVar2 + 1);
  FUN_00453780(&param_1);
  FUN_00453220(0x2e);
  param_1 = (uint)*(byte *)((int)puVar2 + 2);
  FUN_00453780(&param_1);
  FUN_00453220(0x2e);
  param_1 = (uint)*(byte *)((int)puVar2 + 3);
  FUN_00453780(&param_1);
  return uVar1;
}

