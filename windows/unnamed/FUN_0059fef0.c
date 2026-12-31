// FUN_0059fef0  Windows 0x59fef0

int * __thiscall FUN_0059fef0(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int *piVar5;
  float local_c;
  int *local_8;
  
  fVar3 = param_3;
  fVar2 = param_2;
  local_c = 1e+08;
  piVar5 = *(int **)(param_1 + 0x2c);
  local_8 = (int *)0x0;
  piVar4 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    do {
      FUN_0059de20(fVar2,fVar3,piVar5,&param_2,&param_3);
      if (param_3 < 2.0) {
        param_3 = 2.0;
      }
      fVar1 = param_2 / param_3;
      if ((fVar1 < 0.1) && (fVar1 < local_c)) {
        local_c = fVar1;
        local_8 = piVar5;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
    piVar4 = local_8;
  }
  return piVar4;
}

