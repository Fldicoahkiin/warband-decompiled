// FUN_1007b3360  macOS 0x1007b3360

void FUN_1007b3360(long param_1,long param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  
  if (param_3 == (long *)0x0) {
    param_3 = *(long **)(*(long *)(param_1 + 0x10) + 0xb8);
  }
  lVar1 = *param_3;
  uVar3 = (ulong)*(int *)(param_1 + 0x1a8);
  lVar4 = uVar3 * 8;
  do {
    lVar4 = lVar4 + -8;
    if ((int)uVar3 < 1) {
      return;
    }
    plVar2 = *(long **)(*(long *)(param_1 + 0x1a0) + lVar4);
    (**(code **)(lVar1 + 0xc50 +
                (ulong)*(byte *)((ulong)*(byte *)(*plVar2 + 0xc) + 0x2b0 +
                                (ulong)*(byte *)(*(long *)(param_1 + 0x20) + 0xc) * 0x23 + lVar1) *
                0x28))(param_1 + 0x20,plVar2,param_3,param_2);
    uVar3 = (ulong)((int)uVar3 - 1);
  } while (*(char *)(param_2 + 8) == '\0');
  return;
}

