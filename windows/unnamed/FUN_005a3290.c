// FUN_005a3290  Windows 0x5a3290

void __thiscall FUN_005a3290(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = 0.0;
  local_8 = 0.0;
  local_4 = 0.0;
  local_10 = 0;
  FUN_00578450(param_2);
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    local_10 = 0;
    piVar3 = piVar2;
    do {
      if (piVar3[5] != 0) {
        local_10 = local_10 + 1;
        local_c = (float)piVar3[1] + local_c;
        local_8 = (float)piVar3[2] + local_8;
        local_4 = (float)piVar3[3] + local_4;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
  fVar1 = (float)local_10;
  if (piVar2 != (int *)0x0) {
    do {
      if (piVar2[5] != 0) {
        piVar2[1] = (int)(((float)piVar2[1] - local_c / fVar1) * *param_3 + local_c / fVar1);
        piVar2[2] = (int)(((float)piVar2[2] - local_8 / fVar1) * param_3[1] + local_8 / fVar1);
        piVar2[3] = (int)(((float)piVar2[3] - local_4 / fVar1) * param_3[2] + local_4 / fVar1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}

