// hkpCharacterProxy::~hkpCharacterProxy()  Windows 0x741220

int __thiscall FUN_00741220(int param_1,byte param_2)

{
  FUN_0073e960();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x34);
  }
  return param_1;
}

