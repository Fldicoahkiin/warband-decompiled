// FUN_006d0b90  Windows 0x6d0b90

undefined4 * __thiscall FUN_006d0b90(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = hkpEntityListener::vftable;
  param_1[3] = hkpPhantomListener::vftable;
  param_1[4] = param_2;
  *param_1 = hkpKdTreeWorldManager::vftable;
  param_1[2] = hkpKdTreeWorldManager::vftable;
  param_1[3] = hkpKdTreeWorldManager::vftable;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  *(undefined1 *)((int)param_1 + 0x19) = param_3;
  FUN_006a6910(param_1 + 2);
  FUN_006a6950(param_1 + 3);
  return param_1;
}

