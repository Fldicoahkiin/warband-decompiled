// hkpPhysicsSystem::~hkpPhysicsSystem()  Windows 0x6a2ef0

int __thiscall FUN_006a2ef0(int param_1,byte param_2)

{
  FUN_006ae000();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2f);
  }
  return param_1;
}

