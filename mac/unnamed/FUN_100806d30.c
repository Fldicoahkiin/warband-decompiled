// FUN_100806d30  macOS 0x100806d30

void FUN_100806d30(long param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  int iVar3;
  
  if (param_2 != (undefined8 *)0x0) {
    iVar3 = (int)param_3;
    if (0x2000 < iVar3) {
      UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(param_1 + 8) + 0x18);
                    /* WARNING: Could not recover jumptable at 0x000100806d69. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(*(long **)(param_1 + 8),param_2,param_3,UNRECOVERED_JUMPTABLE);
      return;
    }
    if (iVar3 < 0x281) {
      iVar3 = (int)*(char *)(param_1 + 0x16c + (long)(iVar3 + 0xf >> 4));
    }
    else {
      iVar3 = *(int *)(param_1 + 0x198 + (long)(iVar3 + -1 >> 10) * 4);
    }
    lVar2 = (long)iVar3 * 0x10;
    iVar1 = *(int *)(param_1 + 0x20 + lVar2);
    if (*(int *)(param_1 + 0x10) <= iVar1) {
      FUN_1008072c0(param_1,iVar3,param_2);
      return;
    }
    *(int *)(param_1 + 0x20 + lVar2) = iVar1 + 1;
    *param_2 = *(undefined8 *)(param_1 + 0x18 + lVar2);
    *(undefined8 **)(param_1 + 0x18 + lVar2) = param_2;
  }
  return;
}

