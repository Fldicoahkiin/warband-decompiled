// hkContainerResourceMap::~hkContainerResourceMap()  Windows 0x6598a0

undefined4 * __thiscall FUN_006598a0(undefined4 *param_1,byte param_2)

{
  FUN_00756290();
  *param_1 = hkResourceMap::vftable;
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

