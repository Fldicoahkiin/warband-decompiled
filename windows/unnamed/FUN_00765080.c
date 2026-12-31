// FUN_00765080  Windows 0x765080

undefined4 FUN_00765080(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_3;
  iVar3 = param_3[1];
  FUN_00764e00(param_1,param_2,&param_3,param_3,param_4);
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)(1);
    return 1;
  }
  if (iVar3 < piVar2[1]) {
    do {
      puVar1 = *(undefined4 **)(*piVar2 + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < piVar2[1]);
  }
  piVar2[1] = 0;
  return 0;
}

