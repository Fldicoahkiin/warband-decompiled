// FUN_1007d2c00  macOS 0x1007d2c00

void FUN_1007d2c00(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *param_2;
  if (*(char *)(lVar1 + 4) == '\x03') {
    lVar3 = param_2[1];
    if (*(char *)(lVar3 + 4) == '\x03') {
      return;
    }
    lVar2 = (long)*(char *)((long)*(char *)(lVar1 + 5) + 0x20 + lVar1) + (long)*(char *)(lVar1 + 5);
    (**(code **)(*(long *)(lVar1 + lVar2) + 0x50))(lVar1 + lVar2,*(char *)(lVar3 + 5) + lVar3);
  }
  lVar1 = param_2[1];
  if (*(char *)(lVar1 + 4) == '\x03') {
    lVar3 = (long)*(char *)((long)*(char *)(lVar1 + 5) + 0x20 + lVar1) + (long)*(char *)(lVar1 + 5);
                    /* WARNING: Could not recover jumptable at 0x0001007d2c71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(lVar1 + lVar3) + 0x50))
              (lVar1 + lVar3,(long)*(char *)(*param_2 + 5) + *param_2);
    return;
  }
  return;
}

