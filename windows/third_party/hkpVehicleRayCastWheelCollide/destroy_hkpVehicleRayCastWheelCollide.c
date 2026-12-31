// hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide()  Windows 0x74d530

int __thiscall FUN_0074d530(int param_1,byte param_2)

{
  FUN_00752cd0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0xb);
  }
  return param_1;
}

