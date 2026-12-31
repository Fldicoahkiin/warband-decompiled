// FUN_100a391a2  macOS 0x100a391a2

void FUN_100a391a2(long param_1,int *param_2,long param_3)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = *(int **)(param_1 + 8);
  iVar6 = *param_2;
  if (DAT_101464ca8 == 0) {
    uVar4 = 0xffffffffffffffff;
    piVar1 = piVar5;
    do {
      if (*piVar1 != iVar6) {
        lVar2 = *(long *)(param_1 + 0x10) - (long)piVar5;
        if (lVar2 == 0) {
          return;
        }
        iVar3 = 1;
        while( true ) {
          if (*piVar5 == iVar6) {
            *(int *)(param_3 + 0xc + (ulong)*(uint *)(param_3 + 0x8c) * 4) = iVar3 + -1;
            *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
          }
          if ((ulong)((lVar2 >> 6) * -0xf4898d5f85bb395) <= (ulong)(long)iVar3) break;
          iVar6 = *param_2;
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 0x430;
        }
        return;
      }
      piVar1 = piVar1 + 0x430;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 8);
  }
  else {
    uVar4 = 0xffffffffffffffff;
    piVar1 = piVar5;
    do {
      if (*piVar1 != iVar6) {
        iVar3 = 0;
        while( true ) {
          if (*piVar5 == iVar6) {
            *(int *)(param_3 + 0xc + (ulong)*(uint *)(param_3 + 0x8c) * 4) = iVar3;
            *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
          }
          if (1 < iVar3) break;
          iVar3 = iVar3 + 1;
          iVar6 = *param_2;
          piVar5 = piVar5 + 0x430;
        }
        return;
      }
      piVar1 = piVar1 + 0x430;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
  }
  *(undefined4 *)(param_3 + 0xc + (ulong)*(uint *)(param_3 + 0x8c) * 4) = 0xffffffff;
  *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
  return;
}

