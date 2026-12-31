// hkpSerializedDisplayRbTransforms::~hkpSerializedDisplayRbTransforms()  Windows 0x735dc0

int __thiscall FUN_00735dc0(int param_1,byte param_2)

{
  FUN_00742920();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0xd);
  }
  return param_1;
}

