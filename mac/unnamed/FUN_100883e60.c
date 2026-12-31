// FUN_100883e60  macOS 0x100883e60

void FUN_100883e60(undefined8 *param_1,int param_2)

{
  FUN_1008b4be0();
  *param_1 = &PTR_FUN_100dcd3e0;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0x41) = 1;
  }
  return;
}

