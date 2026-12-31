// FUN_00665620  Windows 0x665620

undefined4 * __thiscall FUN_00665620(undefined4 *param_1,byte param_2)

{
  param_1[4] = hkpSingleShapeContainer::vftable;
  if (param_1[5] != 0) {
    FUN_00644830();
  }
  param_1[4] = hkpShapeContainer::vftable;
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x28);
  }
  return param_1;
}

