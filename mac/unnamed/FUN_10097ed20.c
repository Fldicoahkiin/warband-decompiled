// FUN_10097ed20  macOS 0x10097ed20

void FUN_10097ed20(long param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = *param_2;
  iVar2 = *param_3;
  lVar3 = (long)iVar2;
  if (-1 < lVar3) {
    lVar4 = (long)iVar1 * 0xc0;
    *(undefined8 *)(param_1 + 0xc0 + lVar4) = (&DAT_1037df058)[lVar3 * 0x18];
    *(undefined4 *)(param_1 + 0xd0 + lVar4) = (&DAT_1037df078)[lVar3 * 0x30];
    *(undefined4 *)(param_1 + 0xb4 + lVar4) = (&DAT_1037df07c)[lVar3 * 0x30];
    *(undefined4 *)(param_1 + 0xb8 + lVar4) = 0xffffffff;
  }
  *(int *)(param_1 + 0xb0 + (long)iVar1 * 0xc0) = iVar2;
  return;
}

