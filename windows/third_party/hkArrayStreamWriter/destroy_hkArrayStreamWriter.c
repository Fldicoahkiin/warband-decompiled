// hkArrayStreamWriter::~hkArrayStreamWriter()  Windows 0x651c40

undefined4 * __thiscall FUN_00651c40(undefined4 *param_1,byte param_2)

{
  *param_1 = hkArrayStreamWriter::vftable;
  if ((param_1[4] == 0) && (param_1[2] != 0)) {
    FUN_00651bd0(1);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x1b);
  }
  return param_1;
}

