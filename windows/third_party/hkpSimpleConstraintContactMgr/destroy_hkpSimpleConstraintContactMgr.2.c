// hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr()  Windows 0x6cf4a0

int __thiscall FUN_006cf4a0(int param_1,byte param_2)

{
  FUN_006cf0e0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x23);
  }
  return param_1;
}

