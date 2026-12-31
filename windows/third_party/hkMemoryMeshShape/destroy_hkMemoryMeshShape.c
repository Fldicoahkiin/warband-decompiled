// hkMemoryMeshShape::~hkMemoryMeshShape()  Windows 0x663d20

int __thiscall FUN_00663d20(int param_1,byte param_2)

{
  FUN_00664150();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),10);
  }
  return param_1;
}

