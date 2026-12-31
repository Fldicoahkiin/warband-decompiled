// hkpMoppCodeGenerator::~hkpMoppCodeGenerator()  Windows 0x72a600

int __thiscall FUN_0072a600(int param_1,byte param_2)

{
  FUN_0072a4c0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x29);
  }
  return param_1;
}

