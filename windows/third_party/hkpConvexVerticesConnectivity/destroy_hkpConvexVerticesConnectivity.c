// hkpConvexVerticesConnectivity::~hkpConvexVerticesConnectivity()  Windows 0x666180

int __thiscall FUN_00666180(int param_1,byte param_2)

{
  FUN_00666110();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x28);
  }
  return param_1;
}

