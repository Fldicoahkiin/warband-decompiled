// FUN_004bef20  Windows 0x4bef20

void __fastcall FUN_004bef20(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  float fVar7;
  uint local_18;
  int local_14;
  float local_10 [4];
  
  if ((*(byte *)(param_1 + 0x8e8) & 1) != 0) {
    return;
  }
  piVar6 = (int *)(DAT_008b829c + 4);
  bVar5 = 0;
  local_18 = FUN_0040f7b0(piVar6);
  local_14 = *piVar6;
  if ((int)local_18 < local_14) {
    do {
      if (bVar5 != 0) goto LAB_004bf026;
      iVar4 = (local_18 & 0xf) * 0x6200;
      iVar2 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (local_18 >> 4) * 4);
      iVar1 = iVar2 + iVar4;
      if ((((*(int *)(iVar2 + 0x30 + iVar4) == 1) && (cVar3 = FUN_004adcc0(iVar1), cVar3 == '\0'))
          && ((cVar3 = FUN_004adcc0(iVar1), cVar3 != '\0' ||
              (cVar3 = FUN_004ade60(iVar1), cVar3 != '\0')))) &&
         (((*(int *)(iVar1 + 0x28) != 1 && (*(int *)(iVar1 + 8) != *(int *)(param_1 + 8))) &&
          (*(int *)(iVar1 + 8) != *(int *)(param_1 + 0x114))))) {
        FUN_00410ae0((void *)(iVar1 + 0x40),local_10,(float *)(param_1 + 0x40));
        fVar7 = FUN_0040f340(local_10);
        if (fVar7 <= 10.0) {
          bVar5 = *(byte *)(iVar1 + 0x8e8) & 1;
        }
      }
      FUN_0040f770(&local_18);
    } while ((int)local_18 < local_14);
    if (bVar5 != 0) goto LAB_004bf026;
  }
  cVar3 = FUN_004bee10();
  if (cVar3 == '\0') {
    return;
  }
LAB_004bf026:
  *(uint *)(param_1 + 0x8e8) = *(uint *)(param_1 + 0x8e8) | 1;
  *(undefined4 *)(param_1 + 0x8e0) = 0;
  return;
}

