// hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent()  Windows 0x685fb0

undefined4 * __thiscall FUN_00685fb0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = hkpBvTreeStreamAgent::vftable;
  iVar1 = param_1[0xe];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xc],iVar1 * 4,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x20);
  }
  return param_1;
}

