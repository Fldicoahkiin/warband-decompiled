// FUN_00409f00  Windows 0x409f00

void __thiscall FUN_00409f00(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int local_4;
  
  piVar2 = *(int **)(param_1 + 4);
  local_4 = param_1;
  piVar3 = param_3;
  if ((param_3 == (int *)*piVar2) && (param_4 == piVar2)) {
    FUN_004095e0(piVar2[1]);
    *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)*(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 4);
    *(int *)(*(int *)(param_1 + 4) + 8) = *(int *)(param_1 + 4);
    *param_2 = **(undefined4 **)(param_1 + 4);
    return;
  }
  while (piVar3 != param_4) {
    param_3 = piVar3;
    if (*(char *)((int)piVar3 + 0x69) == '\0') {
      param_3 = (int *)piVar3[2];
      if (*(char *)((int)param_3 + 0x69) == '\0') {
        cVar1 = *(char *)(*param_3 + 0x69);
        piVar2 = (int *)*param_3;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x69);
          param_3 = piVar2;
          piVar2 = (int *)*piVar2;
        }
      }
      else {
        cVar1 = *(char *)(piVar3[1] + 0x69);
        piVar4 = (int *)piVar3[1];
        piVar2 = piVar3;
        while ((param_3 = piVar4, cVar1 == '\0' && (piVar2 == (int *)param_3[2]))) {
          cVar1 = *(char *)(param_3[1] + 0x69);
          piVar4 = (int *)param_3[1];
          piVar2 = param_3;
        }
      }
    }
    FUN_00409240(&local_4,piVar3);
    piVar3 = param_3;
  }
  *param_2 = piVar3;
  return;
}

