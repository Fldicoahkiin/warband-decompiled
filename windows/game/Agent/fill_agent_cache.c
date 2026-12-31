// Agent::fill_agent_cache()  Windows 0x4b5fc0

void __fastcall FUN_004b5fc0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint local_18;
  int local_14;
  undefined4 local_4;
  
  *(undefined4 *)(param_1 + 0x5d68) = 0;
  iVar8 = DAT_008b829c;
  piVar1 = (int *)(DAT_008b829c + 4);
  local_18 = FUN_0040f7b0(piVar1);
  if ((int)local_18 < *piVar1) {
    do {
      iVar11 = (local_18 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar8 + 0x20) + (local_18 >> 4) * 4);
      if ((((*(int *)(iVar11 + 0x28) == 0) && (*(int *)(iVar11 + 0x30) == 1)) &&
          (local_18 != *(uint *)(param_1 + 8))) && (cVar7 = FUN_004adcc0(iVar11), cVar7 != '\0')) {
        iVar8 = *(int *)(param_1 + 0x5d68);
        fVar3 = *(float *)(iVar11 + 0x40) - *(float *)(param_1 + 0x40);
        iVar10 = 0;
        fVar4 = *(float *)(iVar11 + 0x44) - *(float *)(param_1 + 0x44);
        fVar5 = *(float *)(iVar11 + 0x48) - *(float *)(param_1 + 0x48);
        fVar6 = fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3;
        if (iVar8 < 1) {
LAB_004b60a5:
          if (iVar8 < 0x10) {
            *(int *)(param_1 + 0x5d68) = iVar8 + 1;
          }
          iVar8 = *(int *)(param_1 + 0x5d68) + -1;
          if (iVar10 < iVar8) {
            local_14 = iVar8 - iVar10;
            puVar13 = (undefined4 *)(iVar8 * 0x30 + 0x5a68 + param_1);
            do {
              local_14 = local_14 + -1;
              puVar12 = puVar13 + -0xc;
              puVar14 = puVar13;
              for (iVar8 = 0xc; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar14 = *puVar12;
                puVar12 = puVar12 + 1;
                puVar14 = puVar14 + 1;
              }
              puVar13 = puVar13 + -0xc;
            } while (local_14 != 0);
          }
          uVar2 = *(undefined4 *)(iVar11 + 8);
          iVar8 = iVar10 * 0x30 + param_1;
          *(float *)(iVar8 + 0x5a80) = fVar6;
          *(undefined4 *)(iVar8 + 0x5a7c) = uVar2;
          *(float *)(iVar8 + 0x5a84) = fVar3;
          *(float *)(iVar8 + 0x5a88) = fVar4;
          *(float *)(iVar8 + 0x5a8c) = fVar5;
          *(undefined4 *)(iVar8 + 0x5a90) = local_4;
          *(undefined1 *)(iVar8 + 0x5a78) = 0;
        }
        else {
          pfVar9 = (float *)(param_1 + 0x5a80);
          do {
            if (fVar6 <= *pfVar9) break;
            iVar10 = iVar10 + 1;
            pfVar9 = pfVar9 + 0xc;
          } while (iVar10 < iVar8);
          if (iVar10 < 0x10) goto LAB_004b60a5;
        }
        iVar8 = DAT_008b829c;
      }
      iVar11 = *(int *)(iVar8 + 4);
      local_18 = local_18 + 1;
      if (iVar11 <= (int)local_18) {
        return;
      }
      do {
        if (*(int *)(*(int *)(*(int *)(iVar8 + 0x20) + (local_18 >> 4) * 4) + 4 +
                    (local_18 & 0xf) * 0x6200) != 0) break;
        local_18 = local_18 + 1;
      } while ((int)local_18 < iVar11);
    } while ((int)local_18 < iVar11);
  }
  return;
}

