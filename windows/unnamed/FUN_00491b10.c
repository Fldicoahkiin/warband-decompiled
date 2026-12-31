// FUN_00491b10  Windows 0x491b10

void __thiscall FUN_00491b10(int *param_1,undefined4 param_2)

{
  float10 fVar1;
  
  if (((char)param_1[8] == '\0') && ((DAT_00dd8048 == 1 || (*param_1 != 0)))) {
    FUN_004772a0(param_2);
    fVar1 = (float10)FUN_0040e890(5);
    *(double *)(param_1 + 0x3cac) = (double)(fVar1 + (float10)0.2);
  }
  return;
}

