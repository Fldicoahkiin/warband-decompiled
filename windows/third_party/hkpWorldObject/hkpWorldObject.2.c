// hkpWorldObject::hkpWorldObject(hkpShape const*, hkpWorldObject::BroadPhaseType)  Windows 0x6b4670

undefined4 * __thiscall FUN_006b4670(undefined4 *param_1,int param_2,undefined4 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkpWorldObject::vftable;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_007454f0(param_2,0,param_3);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x80000000;
  param_1[0x1b] = 0xffffffd1;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0x80000000;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 8) = 0xf0;
  if (param_2 != 0) {
    FUN_00644790();
  }
  param_1[0x21] = 0;
  return param_1;
}

