// FUN_00665a20  Windows 0x665a20

void FUN_00665a20(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[2] = hkpMoppModifier::vftable;
    *param_1 = hkpRemoveTerminalsMoppModifier::vftable;
    param_1[2] = hkpRemoveTerminalsMoppModifier::vftable;
  }
  return;
}

