// hkCrc32StreamWriter::~hkCrc32StreamWriter()  Windows 0x653320

undefined4 * __thiscall FUN_00653320(undefined4 *param_1,byte param_2)

{
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x1b);
  }
  return param_1;
}

