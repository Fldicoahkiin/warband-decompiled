// hkpTyremarksWheel::~hkpTyremarksWheel()  Windows 0x74d420

undefined4 * __thiscall FUN_0074d420(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = hkpTyremarksWheel::vftable;
  iVar1 = param_1[6];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[4],iVar1 << 5,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0xb);
  }
  return param_1;
}

