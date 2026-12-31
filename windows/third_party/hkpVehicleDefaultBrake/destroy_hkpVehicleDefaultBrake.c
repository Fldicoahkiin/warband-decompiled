// hkpVehicleDefaultBrake::~hkpVehicleDefaultBrake()  Windows 0x74d1f0

undefined4 * __thiscall FUN_0074d1f0(undefined4 *param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = param_1[4];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[2],(uVar1 & 0x3fffffff) * 0xc,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 1),0xb);
  }
  return param_1;
}

