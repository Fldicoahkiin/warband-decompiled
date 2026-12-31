// Server_info::Server_info(Server_info const&)  macOS 0x1008eb24a

void FUN_1008eb24a(undefined4 *param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_100ab1754(param_1,param_2);
  *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_2 + 0xa8);
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0x26) = uVar1;
  FUN_100ab1754(param_1 + 0x2c,param_2 + 0xb0);
  FUN_100ab1754(param_1 + 0x52,param_2 + 0x148);
  FUN_100ab1754(param_1 + 0x78,param_2 + 0x1e0);
  FUN_100ab1754(param_1 + 0x9e,param_2 + 0x278);
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 800);
  uVar1 = *(undefined8 *)(param_2 + 0x310);
  *(undefined8 *)(param_1 + 0xc6) = *(undefined8 *)(param_2 + 0x318);
  *(undefined8 *)(param_1 + 0xc4) = uVar1;
  FUN_1008eb3a8(param_1 + 0xca,param_2 + 0x328);
  *(undefined8 *)(param_1 + 0xd0) = *(undefined8 *)(param_2 + 0x340);
  return;
}

