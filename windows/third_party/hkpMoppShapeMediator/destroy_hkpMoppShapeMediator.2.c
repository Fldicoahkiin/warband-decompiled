// hkpMoppShapeMediator::~hkpMoppShapeMediator()  Windows 0x6ee7b0

int __thiscall FUN_006ee7b0(int param_1,byte param_2)

{
  FUN_006ee3b0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x29);
  }
  return param_1;
}

