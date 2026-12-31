// hkMonitorStreamColorTable::~hkMonitorStreamColorTable()  Windows 0x644340

undefined4 * __thiscall FUN_00644340(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = param_1[4];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],iVar1 * 8,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x1c);
  }
  return param_1;
}

