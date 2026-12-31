// hkpMoppCode::~hkpMoppCode()  Windows 0x6e0640

undefined4 * __thiscall FUN_006e0640(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  
  *param_1 = hkpMoppCode::vftable;
  uVar1 = param_1[10];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[8],uVar1 & 0x3fffffff,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0x29);
  }
  return param_1;
}

