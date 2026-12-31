// FUN_0074c620  Windows 0x74c620

undefined4 * __thiscall FUN_0074c620(undefined4 *param_1,byte param_2)

{
  FUN_00655b10();
  *param_1 = hkpSaveContactPointsUtil::EntitySelector::vftable;
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}

