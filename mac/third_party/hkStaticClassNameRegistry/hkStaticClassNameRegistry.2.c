// hkStaticClassNameRegistry::hkStaticClassNameRegistry(hkClass const* const*, int, char const*)  macOS 0x100842810

void FUN_100842810(undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100dc7aa0;
  param_1[3] = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  *(undefined4 *)((long)param_1 + 0x24) = 1;
  param_1[2] = param_4;
  return;
}

