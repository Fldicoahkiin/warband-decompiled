// hkChainedClassNameRegistry::~hkChainedClassNameRegistry()  Windows 0x662190

int __thiscall FUN_00662190(int param_1,byte param_2)

{
  FUN_006620d0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x16);
  }
  return param_1;
}

