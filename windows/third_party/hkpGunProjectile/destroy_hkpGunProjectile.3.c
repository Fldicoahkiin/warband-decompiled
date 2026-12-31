// hkpGunProjectile::~hkpGunProjectile()  Windows 0x7449c0

int __thiscall FUN_007449c0(int param_1,byte param_2)

{
  FUN_00744830();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x14);
  }
  return param_1;
}

