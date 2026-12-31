// hkpListAgent::hkpListAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  Windows 0x68e470

undefined4 * __thiscall
FUN_0068e470(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = param_5;
  *param_1 = hkpListAgent::vftable;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x80000000;
  param_1[3] = *param_4;
  FUN_006fb8c0(param_1 + 4);
  return param_1;
}

