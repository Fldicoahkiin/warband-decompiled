// FUN_004b7190  Windows 0x4b7190

void __thiscall FUN_004b7190(int param_1,char *param_2)

{
  float *pfVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float local_34;
  undefined4 local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  if ((*(int *)(param_1 + 0x5974) != 0) && ((*(byte *)(param_1 + 0x5988) & 3) != 0)) {
    iVar4 = FUN_004b27b0();
    iVar7 = *(int *)(param_1 + 0x597c);
    if (iVar4 != *(int *)(param_1 + 0x970 + iVar7 * 4)) {
      if (iVar4 != 0) {
        pfVar1 = (float *)(param_1 + 0x40);
        local_28 = DAT_008b829c + 0xc78c;
        cVar3 = FUN_004a55d0(iVar4,pfVar1);
        if (cVar3 != '\0') {
          iVar6 = *(int *)(param_1 + 0x5978);
          local_24 = iVar6 + 1;
          if (local_24 < iVar7) {
            iVar7 = *(int *)(param_1 + 0x978 + iVar6 * 4);
            local_20 = *(float *)(iVar6 * 0x10 + 0x1984 + param_1);
            iVar6 = iVar6 * 0x10 + 0x1984 + param_1;
            local_1c = *(float *)(iVar6 + 4);
            local_18 = *(float *)(iVar6 + 8);
            local_14 = local_4;
          }
          else {
            local_20 = *(float *)(param_1 + 0x874);
            local_1c = *(float *)(param_1 + 0x878);
            local_18 = *(float *)(param_1 + 0x87c);
            iVar7 = *(int *)(param_1 + 0x894);
            local_14 = *(undefined4 *)(param_1 + 0x880);
          }
          local_34 = 16.0;
          if (*param_2 == '\0') {
            local_34 = 50.0;
          }
          iVar6 = *(int *)(iVar4 + 0x44);
          local_2c = 10;
          bVar2 = false;
          if (0 < iVar6) {
            piVar5 = (int *)(iVar4 + 0x48);
            do {
              if (*piVar5 == iVar7) {
                bVar2 = true;
              }
              piVar5 = piVar5 + 1;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          local_10 = *pfVar1 - local_20;
          local_c = *(float *)(param_1 + 0x44) - local_1c;
          local_8 = *(float *)(param_1 + 0x48) - local_18;
          fVar8 = (float10)FUN_00623ff0();
          if ((((ABS(*(float *)(param_1 + 0x48) - local_18) * 10.0 + (float)fVar8 < local_34) ||
               (bVar2)) || (iVar4 == iVar7)) &&
             (cVar3 = FUN_0049fa80(iVar4,*pfVar1,*(undefined4 *)(param_1 + 0x44),
                                   *(undefined4 *)(param_1 + 0x48),*(undefined4 *)(param_1 + 0x4c),
                                   iVar7,&local_20,&local_2c), cVar3 != '\0')) {
            *(int *)(param_1 + 0x5978) = local_24;
          }
        }
      }
      if (*(int *)(param_1 + 0x5978) < *(int *)(param_1 + 0x597c)) {
        return;
      }
      *(undefined4 *)(param_1 + 0x5978) = 0;
    }
    *(undefined4 *)(param_1 + 0x89c) = 0;
    *(undefined4 *)(param_1 + 0x5974) = 0;
  }
  return;
}

