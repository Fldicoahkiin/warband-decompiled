// hkpVehicleDefaultTransmission::~hkpVehicleDefaultTransmission()  Windows 0x74d7c0

int __thiscall FUN_0074d7c0(int param_1,byte param_2)

{
  FUN_0074d750();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0xb);
  }
  return param_1;
}

