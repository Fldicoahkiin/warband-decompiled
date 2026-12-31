// FUN_00693160  Windows 0x693160

void __thiscall FUN_00693160(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(param_1 + 3);
  iVar1 = 3;
  do {
    if (*psVar2 != -1) {
      (**(code **)(*(int *)param_1[2] + 0x14))(*psVar2,param_2);
    }
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)(1);
  }
  return;
}

