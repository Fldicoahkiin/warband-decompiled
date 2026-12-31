// hkpSimulationIsland::~hkpSimulationIsland()  Windows 0x6d1f50

int __thiscall FUN_006d1f50(int param_1,byte param_2)

{
  FUN_006d1b90();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x32);
  }
  return param_1;
}

