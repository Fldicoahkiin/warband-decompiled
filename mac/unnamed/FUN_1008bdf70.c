// FUN_1008bdf70  macOS 0x1008bdf70

void FUN_1008bdf70(undefined8 *param_1,int param_2)

{
  FUN_1008b4be0();
  *param_1 = &PTR_FUN_100dcbd40;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0x41) = 0;
  }
  return;
}

