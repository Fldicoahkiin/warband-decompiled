// hkpLinearParametricCurve::~hkpLinearParametricCurve()  Windows 0x6a3150

int __thiscall FUN_006a3150(int param_1,byte param_2)

{
  FUN_006a30e0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2c);
  }
  return param_1;
}

