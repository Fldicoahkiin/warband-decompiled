// FUN_00664a20  Windows 0x664a20

undefined4 * __thiscall FUN_00664a20(undefined4 *param_1,byte param_2)

{
  *param_1 = hkMoppBvTreeShapeBase::vftable;
  FUN_00644830();
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x28);
  }
  return param_1;
}

