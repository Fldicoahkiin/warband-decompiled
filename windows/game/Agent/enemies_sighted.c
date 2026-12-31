// Agent::enemies_sighted()  Windows 0x4bee10

undefined4 __fastcall FUN_004bee10(int param_1)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float local_10;
  float local_c;
  float local_8;
  
  iVar4 = DAT_008b829c;
  piVar1 = (int *)(DAT_008b829c + 4);
  uVar3 = FUN_0040f7b0(piVar1);
  if ((int)uVar3 < *piVar1) {
    do {
      iVar5 = (uVar3 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar4 + 0x20) + (uVar3 >> 4) * 4);
      if ((((*(int *)(iVar5 + 0x30) == 1) && (cVar2 = FUN_004ade60(iVar5), cVar2 == '\0')) &&
          ((cVar2 = FUN_004adcc0(iVar5), cVar2 != '\0' ||
           (cVar2 = FUN_004ade60(iVar5), cVar2 != '\0')))) &&
         (((*(int *)(iVar5 + 0x28) != 1 && (*(int *)(iVar5 + 8) != *(int *)(param_1 + 8))) &&
          (*(int *)(iVar5 + 8) != *(int *)(param_1 + 0x114))))) {
        local_10 = *(float *)(iVar5 + 0x40) - *(float *)(param_1 + 0x40);
        local_c = *(float *)(iVar5 + 0x44) - *(float *)(param_1 + 0x44);
        local_8 = *(float *)(iVar5 + 0x48) - *(float *)(param_1 + 0x48);
        fVar6 = FUN_0040f340(&local_10);
        if (fVar6 <= 300.0) {
          cVar2 = FUN_004b5d90(uVar3,0);
          if (cVar2 != '\0') {
            return 1;
          }
          iVar4 = DAT_008b829c;
        }
      }
      iVar5 = *(int *)(iVar4 + 4);
      uVar3 = uVar3 + 1;
      if (iVar5 <= (int)uVar3) {
        return 0;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(iVar4 + 0x20) + (uVar3 >> 4) * 4) + 4 +
                    (uVar3 & 0xf) * 0x6200) != 0) break;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar5);
    } while ((int)uVar3 < iVar5);
  }
  return 0;
}

