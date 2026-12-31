// hkPredGskCylinderAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  macOS 0x1008ba760

void FUN_1008ba760(undefined8 *param_1,undefined8 param_2,long param_3)

{
  byte bVar1;
  
  FUN_1008983f0();
  bVar1 = *(byte *)(param_3 + 0xb) & 0xf0;
  *(byte *)(param_3 + 0xb) = bVar1;
  if (*(char *)(*(long *)*param_1 + 0xc) == '\x01') {
    bVar1 = bVar1 | 5;
    *(byte *)(param_3 + 0xb) = bVar1;
  }
  if (*(char *)(*(long *)param_1[1] + 0xc) == '\x01') {
    *(byte *)(param_3 + 0xb) = bVar1 | 10;
  }
  return;
}

