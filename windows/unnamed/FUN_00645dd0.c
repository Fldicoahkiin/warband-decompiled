// FUN_00645dd0  Windows 0x645dd0

undefined4 * __thiscall FUN_00645dd0(undefined4 *param_1,byte param_2)

{
  *param_1 = hkThreadMemory::vftable;
  FUN_00645a80();
  if ((param_2 & 1) != 0) {
    (*(code *)PTR_thunk_FUN_00755945_00864cdc)(param_1);
  }
  return param_1;
}

