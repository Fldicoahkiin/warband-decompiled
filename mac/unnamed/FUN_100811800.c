// FUN_100811800  macOS 0x100811800

long FUN_100811800(long param_1)

{
  if (*(long *)(param_1 + 0x18) == 0) {
    param_1 = 0;
  }
  return param_1;
}

