// hkPredGskAgent3::create(hkpAgent3Input const&, hkpAgentEntry*, void*)  macOS 0x1008983f0

long FUN_1008983f0(undefined8 *param_1,long param_2,long param_3)

{
  if (*(char *)(*(long *)param_1[1] + 0xc) == '\x02') {
    FUN_100768e20();
  }
  else {
    FUN_1007690a0(param_3,*(undefined8 *)*param_1,*(long *)param_1[1],param_1 + 6);
  }
  *(undefined1 *)(param_2 + 2) = 0;
  *(byte *)(param_3 + 0xb) = *(byte *)(param_3 + 0xb) & 0xef;
  *(undefined4 *)(param_3 + 0xc) = 0;
  return param_3 + 0x10;
}

