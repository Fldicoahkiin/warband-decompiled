// hkpWorldCinfo::~hkpWorldCinfo()  Windows 0x42a030

undefined4 * __thiscall FUN_0042a030(undefined4 *param_1,byte param_2)

{
  *param_1 = hkpWorldCinfo::vftable;
  if (param_1[0x1b] != 0) {
    FUN_00644830();
  }
  param_1[0x1b] = 0;
  if (param_1[0x17] != 0) {
    FUN_00644830();
  }
  param_1[0x17] = 0;
  if (param_1[0x16] != 0) {
    FUN_00644830();
  }
  param_1[0x16] = 0;
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x16);
  }
  return param_1;
}

