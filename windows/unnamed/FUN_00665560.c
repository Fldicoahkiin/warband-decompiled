// FUN_00665560  Windows 0x665560

undefined4 * __thiscall FUN_00665560(undefined4 *param_1,byte param_2)

{
  param_1[5] = hkpSingleShapeContainer::vftable;
  if (param_1[6] != 0) {
    FUN_00644830();
  }
  param_1[5] = hkpShapeContainer::vftable;
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x28);
  }
  return param_1;
}

