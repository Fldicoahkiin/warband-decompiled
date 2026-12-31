// FUN_1007fc600  macOS 0x1007fc600

void FUN_1007fc600(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_100dbb620;
  if (param_1[5] != 0) {
    _closedir();
    param_1[5] = 0;
  }
  FUN_100816c10(param_1 + 4);
  FUN_100816c10(param_1 + 3);
  return;
}

