// hkMemoryResourceHandle::~hkMemoryResourceHandle()  Windows 0x6598d0

int __thiscall FUN_006598d0(int param_1,byte param_2)

{
  FUN_006592b0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),5);
  }
  return param_1;
}

