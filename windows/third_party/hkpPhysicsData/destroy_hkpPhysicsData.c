// hkpPhysicsData::~hkpPhysicsData()  Windows 0x736340

int __thiscall FUN_00736340(int param_1,byte param_2)

{
  FUN_00744f60();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0xd);
  }
  return param_1;
}

