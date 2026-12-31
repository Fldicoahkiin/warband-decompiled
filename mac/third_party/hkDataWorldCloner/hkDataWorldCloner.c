// hkDataWorldCloner::hkDataWorldCloner(hkDataWorld&, hkDataWorld const&)  macOS 0x1008497d0

void FUN_1008497d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0xffffffff00000000;
  return;
}

