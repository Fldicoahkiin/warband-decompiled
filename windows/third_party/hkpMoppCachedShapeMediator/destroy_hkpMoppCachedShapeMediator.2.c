// hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator()  Windows 0x6ef200

int __thiscall FUN_006ef200(int param_1,byte param_2)

{
  FUN_006ef130();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x29);
  }
  return param_1;
}

