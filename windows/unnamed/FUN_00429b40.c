// FUN_00429b40  Windows 0x429b40

undefined4 * __thiscall FUN_00429b40(undefined4 *param_1,byte param_2)

{
  *param_1 = hkpCollisionListener::vftable;
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

