// FUN_1008345a0  macOS 0x1008345a0

void FUN_1008345a0(long param_1,char param_2,undefined8 *param_3)

{
  if (((param_2 == '\0') && (*(float *)(param_1 + 200) == 3.40282e+38)) &&
     (!NAN(*(float *)(param_1 + 200)))) {
    *param_3 = 0;
    return;
  }
  *param_3 = 0x600000030;
  return;
}

