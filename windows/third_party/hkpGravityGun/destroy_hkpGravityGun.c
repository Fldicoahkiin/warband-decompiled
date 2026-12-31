// hkpGravityGun::~hkpGravityGun()  Windows 0x747610

int __thiscall FUN_00747610(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x20),iVar1 * 4,0x18);
  }
  FUN_00747ab0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x14);
  }
  return param_1;
}

