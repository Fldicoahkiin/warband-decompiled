// FUN_01111670  Linux 0x1111670

undefined8 FUN_01111670(ulong *param_1,ulong *param_2)

{
  if ((*param_1 < *param_2) || ((*param_1 == *param_2 && ((int)param_2[1] < (int)param_1[1])))) {
    return 1;
  }
  return 0;
}

