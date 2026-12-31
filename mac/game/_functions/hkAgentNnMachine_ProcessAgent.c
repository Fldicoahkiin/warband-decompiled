// _hkAgentNnMachine_ProcessAgent  macOS 0x1008bd090

ulong FUN_1008bd090(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  uint in_EAX;
  undefined8 uStack_8;
  
  uStack_8 = (ulong)in_EAX;
  FUN_1008bd0b0(param_1,param_2,(long)&uStack_8 + 4,param_3);
  return uStack_8;
}

