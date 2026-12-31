// FUN_10002ae50  macOS 0x10002ae50

void FUN_10002ae50(long param_1,undefined8 param_2,long param_3)

{
  float fVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *(undefined1 *)(param_1 + 0xc0) = 1;
  iVar2 = 0;
  if (0 < *(char *)(param_1 + 0x20)) {
    pcVar4 = (char *)(*(long *)(param_1 + 0x90) + 0x24);
    iVar5 = 0;
    iVar2 = 0;
    do {
      if (iVar2 <= *pcVar4) {
        iVar2 = *pcVar4 + 1;
      }
      pcVar4 = pcVar4 + 0x28;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(char *)(param_1 + 0x20));
  }
  iVar5 = *(int *)(param_1 + 0xa8);
  if (*(int *)(param_1 + 0xa8) < iVar2) {
    uVar6 = *(uint *)(param_1 + 0xac) & 0x3fffffff;
    if ((int)uVar6 < iVar2) {
      iVar5 = uVar6 * 2;
      if (iVar5 < iVar2) {
        iVar5 = iVar2;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1 + 0xa0,iVar5,1);
    }
    *(int *)(param_1 + 0xa8) = iVar2;
    iVar5 = iVar2;
  }
  if (0 < iVar5) {
    lVar3 = 0;
    do {
      *(undefined1 *)(*(long *)(param_1 + 0xa0) + lVar3) = 0;
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < *(int *)(param_1 + 0xa8));
  }
  if ('\0' < *(char *)(param_1 + 0x20)) {
    iVar2 = 0;
    lVar3 = 0x24;
    do {
      pcVar4 = (char *)(*(long *)(param_1 + 0xa0) +
                       (long)*(char *)(*(long *)(param_1 + 0x90) + lVar3));
      *pcVar4 = *pcVar4 + '\x01';
      lVar3 = lVar3 + 0x28;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(char *)(param_1 + 0x20));
  }
  fVar8 = *(float *)(param_1 + 0x68) / *(float *)(param_1 + 0x74);
  fVar9 = *(float *)(param_1 + 0x60) / *(float *)(param_1 + 0x78);
  fVar7 = *(float *)(param_1 + 100) / *(float *)(param_1 + 0x7c);
  fVar1 = *(float *)(param_3 + 0x22c);
  *(float *)(param_1 + 0xb0) =
       (ABS(*(float *)(param_1 + 0x50)) * fVar7 +
       ABS(*(float *)(param_1 + 0x40)) * fVar9 + ABS(*(float *)(param_1 + 0x30)) * fVar8) * fVar1;
  *(float *)(param_1 + 0xb4) =
       (ABS(*(float *)(param_1 + 0x54)) * fVar7 +
       ABS(*(float *)(param_1 + 0x44)) * fVar9 + ABS(*(float *)(param_1 + 0x34)) * fVar8) * fVar1;
  *(float *)(param_1 + 0xb8) =
       (fVar7 * ABS(*(float *)(param_1 + 0x58)) +
       fVar9 * ABS(*(float *)(param_1 + 0x48)) + fVar8 * ABS(*(float *)(param_1 + 0x38))) * fVar1;
  *(float *)(param_1 + 0xbc) = fVar1;
  return;
}

