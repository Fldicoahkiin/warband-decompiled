// FUN_1007f4e50  macOS 0x1007f4e50

void FUN_1007f4e50(int param_1,ushort *param_2,ushort param_3)

{
  if (param_1 == 0xb) {
    *(uint *)param_2 = (uint)param_3 << 0x10;
  }
  else if (param_1 == 0x20) {
    *param_2 = param_3;
    return;
  }
  return;
}

