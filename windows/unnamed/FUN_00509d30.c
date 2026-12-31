// FUN_00509d30  Windows 0x509d30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00509d30(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  int local_c0 [48];
  
  piVar3 = local_c0;
  piVar1 = (int *)(param_1 + 0xbc18);
  iVar5 = 8;
  do {
    iVar4 = 6;
    do {
      *piVar3 = *piVar1;
      *piVar1 = 0;
      piVar3 = piVar3 + 1;
      piVar1 = piVar1 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = *(int *)(param_1 + 4);
  uVar2 = 0;
  if (0 < iVar5) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x6200) != 0) break;
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar5);
  }
  if ((int)uVar2 < iVar5) {
    do {
      iVar5 = (uVar2 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4);
      if (((*(int *)(iVar5 + 0x28) == 0) && (iVar4 = *(int *)(iVar5 + 0x7b4), -1 < iVar4)) &&
         (iVar4 < 8)) {
        piVar1 = (int *)(param_1 + 0xbc18 + (*(int *)(iVar5 + 0x30) + iVar4 * 6) * 4);
        *piVar1 = *piVar1 + 1;
      }
      iVar5 = *(int *)(param_1 + 4);
      uVar2 = uVar2 + 1;
      if (iVar5 <= (int)uVar2) break;
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 4 +
                    (uVar2 & 0xf) * 0x6200) != 0) break;
        uVar2 = uVar2 + 1;
      } while ((int)uVar2 < iVar5);
    } while ((int)uVar2 < iVar5);
  }
  fVar6 = (float10)100000.0;
  piVar3 = local_c0 + 1;
  piVar1 = (int *)(param_1 + 0xbc1c);
  iVar5 = 8;
  do {
    if (piVar3[-1] != piVar1[-1]) {
      *(float *)(param_1 + 0xbcd8) = (float)((float10)_DAT_008b84d8 / fVar6);
    }
    if (*piVar3 != *piVar1) {
      *(float *)(param_1 + 0xbcd8) = (float)((float10)_DAT_008b84d8 / fVar6);
    }
    if (piVar3[1] != piVar1[1]) {
      *(float *)(param_1 + 0xbcd8) = (float)((float10)_DAT_008b84d8 / fVar6);
    }
    if (piVar3[2] != piVar1[2]) {
      *(float *)(param_1 + 0xbcd8) = (float)((float10)_DAT_008b84d8 / fVar6);
    }
    if (piVar3[3] != piVar1[3]) {
      *(float *)(param_1 + 0xbcd8) = (float)((float10)_DAT_008b84d8 / fVar6);
    }
    if (piVar3[4] != piVar1[4]) {
      *(float *)(param_1 + 0xbcd8) = (float)((float10)_DAT_008b84d8 / fVar6);
    }
    piVar1 = piVar1 + 6;
    piVar3 = piVar3 + 6;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}

