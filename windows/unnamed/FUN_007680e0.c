// FUN_007680e0  Windows 0x7680e0

float10 __fastcall FUN_007680e0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float10 fVar11;
  float local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int *local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  fVar11 = (float10)0;
  local_44 = (float)fVar11;
  switch(*(undefined4 *)(param_1 + 0x188)) {
  case 0:
    goto switchD_00768103_caseD_0;
  case 1:
    piVar7 = *(int **)(param_1 + 0x14);
    iVar6 = *piVar7;
    local_30 = (int *)((float)piVar7[4] - *(float *)(iVar6 + 0x10));
    local_2c = (float)piVar7[5] - *(float *)(iVar6 + 0x14);
    local_28 = (float)piVar7[6] - *(float *)(iVar6 + 0x18);
    fVar11 = (float10)FUN_00623ff0();
    return (float10)(float)fVar11;
  case 2:
    local_3c = *(int **)(param_1 + 0x18);
    local_30 = (int *)0x0;
    local_2c = 0.0;
    local_28 = -0.0;
    if (0 < (int)local_3c) {
      FUN_00645390(&local_30,((int)local_3c < 0) - 1 & (uint)local_3c,0x10);
    }
    piVar4 = local_30;
    puVar2 = *(undefined4 **)(param_1 + 0x14);
    piVar7 = local_30;
    while (puVar2 != (undefined4 *)0x0) {
      *piVar7 = puVar2[4];
      piVar7[1] = puVar2[5];
      piVar7[2] = puVar2[6];
      piVar1 = puVar2 + 7;
      puVar2 = (undefined4 *)*puVar2;
      piVar7[3] = *piVar1;
      piVar7 = piVar7 + 4;
    }
    local_2c = (float)local_3c;
    if (0 < (int)local_3c) {
      iVar6 = ((int)local_3c - 1U) * 0x10;
      pfVar10 = (float *)(local_30 + 2);
      iVar9 = -8 - (int)local_30;
      do {
        local_20 = *(float *)(iVar6 + (int)piVar4) - pfVar10[-2];
        local_1c = *(float *)(iVar6 + 4 + (int)piVar4) - pfVar10[-1];
        local_18 = *(float *)(iVar6 + 8 + (int)piVar4) - *pfVar10;
        fVar11 = (float10)FUN_00623ff0();
        iVar6 = iVar9 + (int)pfVar10;
        local_44 = (float)fVar11 + local_44;
        pfVar10 = pfVar10 + 4;
        local_3c = (int *)((int)local_3c - 1);
      } while (local_3c != (int *)0x0);
    }
    fVar5 = local_28;
    if (-1 < (int)local_28) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(local_30,(int)fVar5 << 4,0x18);
      return (float10)local_44;
    }
    break;
  case 3:
    local_3c = *(int **)(param_1 + 0x20);
    if (local_3c != (int *)0x0) {
      do {
        local_40 = local_3c + 2;
        local_38 = 0;
        do {
          iVar8 = 0;
          iVar6 = local_3c[(9 >> ((char)local_38 * '\x02' & 0x1fU) & 3U) + 2];
          iVar9 = *local_40;
          piVar7 = (int *)(iVar9 + 0x20);
          do {
            iVar3 = *(int *)((iVar6 - iVar9) + (int)piVar7);
            if (*piVar7 < iVar3) break;
            if (iVar3 < *piVar7) {
              if ((local_40[3] & 0xfffffffcU) != 0) goto LAB_0076838f;
              break;
            }
            iVar8 = iVar8 + 1;
            piVar7 = piVar7 + 1;
          } while (iVar8 < 3);
          if ((local_3c[0xe] == -1) ||
             (local_3c[0xe] != *(int *)((local_40[3] & 0xfffffffcU) + 0x38))) {
            local_20 = *(float *)(iVar9 + 0x10) - *(float *)(iVar6 + 0x10);
            local_1c = *(float *)(iVar9 + 0x14) - *(float *)(iVar6 + 0x14);
            local_18 = *(float *)(iVar9 + 0x18) - *(float *)(iVar6 + 0x18);
            fVar11 = (float10)FUN_00623ff0();
            local_44 = (float)fVar11 + local_44;
          }
LAB_0076838f:
          local_40 = local_40 + 1;
          local_38 = local_38 + 1;
        } while (local_38 < 3);
        local_3c = (int *)*local_3c;
        if (local_3c == (int *)0x0) {
          return (float10)local_44;
        }
      } while( true );
    }
  }
  fVar11 = (float10)local_44;
switchD_00768103_caseD_0:
  return fVar11;
}

