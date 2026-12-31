// hkpConvexVerticesShape::~hkpConvexVerticesShape()  Windows 0x676980

int __thiscall FUN_00676980(int param_1,byte param_2)

{
  FUN_00675050();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x28);
  }
  return param_1;
}

