// hkpProjectileGun::~hkpProjectileGun()  Windows 0x7449f0

int __thiscall FUN_007449f0(int param_1,byte param_2)

{
  FUN_00744940();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x14);
  }
  return param_1;
}

