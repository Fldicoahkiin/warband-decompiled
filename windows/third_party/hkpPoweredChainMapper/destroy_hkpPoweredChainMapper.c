// hkpPoweredChainMapper::~hkpPoweredChainMapper()  Windows 0x735f90

int __thiscall FUN_00735f90(int param_1,byte param_2)

{
  FUN_00743320();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2c);
  }
  return param_1;
}

