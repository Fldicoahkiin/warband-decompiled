// hkgpConvexHull::~hkgpConvexHull()  Windows 0x76c890

int __thiscall FUN_0076c890(int param_1,byte param_2)

{
  FUN_00763230();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),7);
  }
  return param_1;
}

