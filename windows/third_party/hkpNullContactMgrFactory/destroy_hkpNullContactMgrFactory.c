// hkpNullContactMgrFactory::~hkpNullContactMgrFactory()  Windows 0x6ab8e0

undefined4 * __thiscall FUN_006ab8e0(undefined4 *param_1,byte param_2)

{
  param_1[2] = hkBaseObject::vftable;
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),4);
  }
  return param_1;
}

