// hkpVehicleDefaultSuspension::~hkpVehicleDefaultSuspension()  Windows 0x74d160

int __thiscall FUN_0074d160(int param_1,byte param_2)

{
  FUN_0074d0f0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0xb);
  }
  return param_1;
}

