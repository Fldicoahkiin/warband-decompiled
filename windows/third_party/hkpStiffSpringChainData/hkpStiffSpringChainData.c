// hkpStiffSpringChainData::hkpStiffSpringChainData()  Windows 0x6b3380

undefined4 * __fastcall FUN_006b3380(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = hkpStiffSpringChainData::vftable;
  *(undefined2 *)(param_1 + 3) = 1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x80000000;
  param_1[9] = 0x3f19999a;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x324ccccd;
  FUN_006b1390(param_1);
  return param_1;
}

