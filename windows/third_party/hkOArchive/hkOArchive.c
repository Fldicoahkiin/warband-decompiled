// hkOArchive::hkOArchive(hkStreamWriter*, hkBool)  Windows 0x654bc0

undefined4 * __thiscall FUN_00654bc0(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = hkOArchive::vftable;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_3;
  FUN_00644790();
  return param_1;
}

