// FUN_1009b77b8  macOS 0x1009b77b8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009b77b8(undefined8 param_1,long *param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = (ulong)param_3;
  if ((DAT_1012c4190 == '\0') && (iVar2 = ___cxa_guard_acquire(&DAT_1012c4190), iVar2 != 0)) {
    _DAT_1012c4198 = 0x3f800000;
    _DAT_1012c41a0 = 0;
    _DAT_1012c41a8 = 0x3f80000000000000;
    _DAT_1012c41b0 = 0;
    _DAT_1012c41b8 = 0;
    _DAT_1012c41c0 = 0x3f800000;
    _DAT_1012c41c8 = 0;
    _DAT_1012c41d0 = 0;
    ___cxa_guard_release(&DAT_1012c4190);
  }
  if (0 < (int)param_3) {
    do {
      lVar1 = *(long *)(*param_2 + 0x150);
      if ((*(char *)(*(long *)(lVar1 + 0x168) + 0xac) < '\0') &&
         ((*(uint *)(lVar1 + 0xb0) & 0x700) != 0x300)) {
        FUN_1009018f4(param_1,*param_2,&DAT_1012c4198,1);
      }
      param_2 = param_2 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

