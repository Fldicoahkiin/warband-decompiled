// hkpPhysicsSystemWithContacts::~hkpPhysicsSystemWithContacts()  Windows 0x7362d0

int __thiscall FUN_007362d0(int param_1,byte param_2)

{
  FUN_00744aa0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2f);
  }
  return param_1;
}

