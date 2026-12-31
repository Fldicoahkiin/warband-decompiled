// FUN_00655fe0  Windows 0x655fe0

void FUN_00655fe0(int param_1,undefined4 *param_2)

{
  if ((param_2[2] & 0x3fffffff) == 0) {
    FUN_00645390(param_2,1,1);
  }
  param_2[1] = 1;
  *(undefined1 *)*param_2 = 0;
  if (param_1 < 0x400) {
    FUN_006504b0(param_2,"%i Bytes",param_1);
    return;
  }
  if (param_1 < 0x2800) {
    FUN_006504b0(param_2,&UNK_00832d00,(double)param_1 * 0.0009765625);
    return;
  }
  if (param_1 < 0x100000) {
    FUN_006504b0(param_2,&UNK_00832cf8,(int)(param_1 + (param_1 >> 0x1f & 0x3ffU)) >> 10);
    return;
  }
  FUN_006504b0(param_2,&UNK_00832ce8,(double)((float)param_1 * 9.536743e-07));
  return;
}

