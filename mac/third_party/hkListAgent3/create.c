// hkListAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  macOS 0x100879ab0

long FUN_100879ab0(undefined8 param_1,undefined8 param_2,long param_3)

{
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0x80000000;
  FUN_1008be540(param_3 + 8);
  return param_3 + 0x20;
}

