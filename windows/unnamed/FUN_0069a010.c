// FUN_0069a010  Windows 0x69a010

undefined4 FUN_0069a010(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (((int *)*param_1)[3] == 0x1d) {
    piVar3 = (int *)param_2[3];
    piVar1 = param_2;
    while (piVar4 = piVar3, piVar4 != (int *)0x0) {
      piVar1 = piVar4;
      piVar3 = (int *)piVar4[3];
    }
    piVar4 = (int *)param_1[3];
    piVar3 = param_1;
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      piVar3 = piVar2;
      piVar4 = (int *)piVar2[3];
    }
    (**(code **)(*(int *)*param_1 + 0x2c))(piVar3,piVar1,param_3);
  }
  if (((int *)*param_2)[3] == 0x1d) {
    piVar1 = (int *)param_1[3];
    while (piVar3 = piVar1, piVar3 != (int *)0x0) {
      param_1 = piVar3;
      piVar1 = (int *)piVar3[3];
    }
    piVar3 = (int *)param_2[3];
    piVar1 = param_2;
    while (piVar4 = piVar3, piVar4 != (int *)0x0) {
      piVar1 = piVar4;
      piVar3 = (int *)piVar4[3];
    }
    (**(code **)(*(int *)*param_2 + 0x2c))(piVar1,param_1,param_3);
  }
  return 0;
}

