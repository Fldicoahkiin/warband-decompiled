// hkpCachingShapePhantom::~hkpCachingShapePhantom()  Windows 0x6a3510

int __thiscall FUN_006a3510(int param_1,byte param_2)

{
  FUN_006c15e0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x31);
  }
  return param_1;
}

