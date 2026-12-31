// Server_info::Server_info(Server_info const&)  macOS 0x1008eb24a

void FUN_1008eb24a(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_100ab1754();
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  uVar1 = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0x98) = uVar1;
  FUN_100ab1754(param_1 + 0xb0,param_2 + 0xb0);
  FUN_100ab1754(param_1 + 0x148,param_2 + 0x148);
  FUN_100ab1754(param_1 + 0x1e0,param_2 + 0x1e0);
  FUN_100ab1754(param_1 + 0x278,param_2 + 0x278);
  *(undefined8 *)(param_1 + 800) = *(undefined8 *)(param_2 + 800);
  uVar1 = *(undefined8 *)(param_2 + 0x310);
  *(undefined8 *)(param_1 + 0x318) = *(undefined8 *)(param_2 + 0x318);
  *(undefined8 *)(param_1 + 0x310) = uVar1;
  FUN_1008eb3a8(param_1 + 0x328,param_2 + 0x328);
  *(undefined8 *)(param_1 + 0x340) = *(undefined8 *)(param_2 + 0x340);
  return;
}

