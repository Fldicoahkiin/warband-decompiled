// hkpMoppDefaultSplitter::~hkpMoppDefaultSplitter()  Windows 0x72ebc0

int __thiscall FUN_0072ebc0(int param_1,byte param_2)

{
  FUN_0072db00();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x1f);
  }
  return param_1;
}

