// hkp3AxisSweep::~hkp3AxisSweep()  Windows 0x72a130

int __thiscall FUN_0072a130(int param_1,byte param_2)

{
  FUN_00727480();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x22);
  }
  return param_1;
}

