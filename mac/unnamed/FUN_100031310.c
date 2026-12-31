// FUN_100031310  macOS 0x100031310

void FUN_100031310(long param_1,int param_2)

{
  FUN_1008351c0(param_1 + 0x30);
  *(undefined ***)(param_1 + 0x30) = &PTR_FUN_100dc25e0;
  if (param_2 != 0) {
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x108) = 0;
  }
  return;
}

