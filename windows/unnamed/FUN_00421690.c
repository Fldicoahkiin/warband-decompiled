// FUN_00421690  Windows 0x421690

uint __fastcall FUN_00421690(int param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint local_3c;
  uint local_38;
  float local_34;
  uint local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar3 = *(float *)(param_1 + 0x208);
  fVar4 = *(float *)(param_1 + 0x204);
  uVar8 = (uint)(ushort)((ushort)(fVar4 < fVar3) << 8 | (ushort)(NAN(fVar4) || NAN(fVar3)) << 10 |
                        (ushort)(fVar4 == fVar3) << 0xe);
  if (fVar4 != fVar3) {
    if (*(char *)(param_1 + 0x1e9) == '\0') {
      piVar7 = (int *)FUN_0041eec0();
    }
    else {
      piVar7 = (int *)(param_1 + 0x20c);
    }
    uVar8 = FUN_00572fe0(&local_30,&local_38,&local_2c,param_1 + 0x208);
    uVar16 = local_30;
    uVar14 = 0;
    if (-1 < (int)local_30) {
      FUN_0041c530();
      iVar13 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
      iVar15 = iVar13 >> 0x1f;
      if (0.001 <= local_2c) {
        if (local_2c <= 0.999) {
          local_34 = 0.0;
          if (iVar13 / 0x18 + iVar15 != iVar15) {
            local_28 = 1.0 - local_2c;
            iVar13 = 0;
            iVar15 = 0;
            do {
              iVar9 = *(int *)(local_38 * 0x20 + 4 + *piVar7);
              pfVar12 = (float *)(iVar9 + iVar15);
              iVar9 = iVar9 + iVar15;
              local_34 = (float)((int)local_34 + 1);
              fVar3 = *(float *)(iVar9 + 4);
              fVar4 = *(float *)(iVar9 + 8);
              pfVar11 = (float *)(*(int *)(*piVar7 + 4 + uVar16 * 0x20) + iVar15);
              iVar15 = iVar15 + 0xc;
              fVar5 = pfVar11[1];
              fVar6 = pfVar11[2];
              pfVar2 = (float *)(*(int *)(param_1 + 0x1bc) + 0xc + iVar13);
              iVar13 = iVar13 + 0x18;
              *pfVar2 = *pfVar11 * local_28 + *pfVar12 * local_2c;
              pfVar2[1] = fVar3 * local_2c + fVar5 * local_28;
              pfVar2[2] = fVar6 * local_28 + fVar4 * local_2c;
            } while ((uint)local_34 <
                     (uint)((*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18));
            uVar16 = local_30;
          }
          iVar15 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
          uVar8 = iVar15 * 0x38e38e39;
          local_30 = 0;
          if (iVar15 / 0x48 + (iVar15 >> 0x1f) != iVar15 >> 0x1f) {
            local_34 = 1.0 - local_2c;
            iVar13 = 0;
            iVar15 = 0;
            do {
              iVar9 = *(int *)(local_38 * 0x20 + 0x14 + *piVar7);
              iVar10 = iVar9 + iVar15;
              local_18 = *(float *)(iVar9 + iVar15) * local_2c;
              local_14 = *(float *)(iVar10 + 4) * local_2c;
              local_10 = *(float *)(iVar10 + 8) * local_2c;
              pfVar12 = (float *)(*(int *)(*piVar7 + 0x14 + uVar16 * 0x20) + iVar15);
              local_c = *pfVar12 * local_34;
              local_8 = pfVar12[1] * local_34;
              local_4 = local_34 * pfVar12[2];
              pfVar12 = (float *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar13);
              local_24 = local_c + local_18;
              *pfVar12 = local_24;
              local_20 = local_8 + local_14;
              pfVar12[1] = local_20;
              local_1c = local_4 + local_10;
              pfVar12[2] = local_1c;
              FUN_0040f340((float *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar13));
              iVar9 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
              local_30 = local_30 + 1;
              uVar8 = iVar9 * 0x38e38e39;
              iVar15 = iVar15 + 0xc;
              iVar13 = iVar13 + 0x48;
            } while (local_30 < (uint)(iVar9 / 0x48));
          }
        }
        else {
          if (iVar13 / 0x18 + iVar15 != iVar15) {
            local_3c = 0;
            iVar15 = 0;
            do {
              iVar13 = *(int *)(local_38 * 0x20 + 4 + *piVar7);
              puVar1 = (undefined4 *)(local_3c + 0xc + *(int *)(param_1 + 0x1bc));
              iVar9 = iVar13 + iVar15;
              *puVar1 = *(undefined4 *)(iVar13 + iVar15);
              puVar1[1] = *(undefined4 *)(iVar9 + 4);
              local_3c = local_3c + 0x18;
              puVar1[2] = *(undefined4 *)(iVar9 + 8);
              uVar14 = uVar14 + 1;
              iVar15 = iVar15 + 0xc;
            } while (uVar14 < (uint)((*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18)
                    );
          }
          local_3c = 0;
          uVar8 = 0;
          if ((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48 != 0) {
            iVar13 = 0;
            iVar15 = 0;
            do {
              iVar9 = *(int *)(local_38 * 0x20 + 0x14 + *piVar7);
              iVar10 = iVar9 + iVar15;
              puVar1 = (undefined4 *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar13);
              *puVar1 = *(undefined4 *)(iVar9 + iVar15);
              puVar1[1] = *(undefined4 *)(iVar10 + 4);
              local_3c = local_3c + 1;
              puVar1[2] = *(undefined4 *)(iVar10 + 8);
              iVar9 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
              uVar8 = iVar9 * 0x38e38e39;
              iVar15 = iVar15 + 0xc;
              iVar13 = iVar13 + 0x48;
            } while (local_3c < (uint)(iVar9 / 0x48));
          }
        }
      }
      else {
        if (iVar13 / 0x18 + iVar15 != iVar15) {
          local_38 = 0;
          iVar15 = 0;
          do {
            iVar13 = *(int *)(uVar16 * 0x20 + 4 + *piVar7);
            puVar1 = (undefined4 *)(local_38 + 0xc + *(int *)(param_1 + 0x1bc));
            iVar9 = iVar13 + iVar15;
            *puVar1 = *(undefined4 *)(iVar13 + iVar15);
            puVar1[1] = *(undefined4 *)(iVar9 + 4);
            local_38 = local_38 + 0x18;
            puVar1[2] = *(undefined4 *)(iVar9 + 8);
            uVar14 = uVar14 + 1;
            iVar15 = iVar15 + 0xc;
          } while (uVar14 < (uint)((*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0x18));
          uVar16 = local_30;
        }
        local_38 = 0;
        uVar8 = 0;
        if ((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48 != 0) {
          iVar13 = 0;
          iVar15 = 0;
          do {
            iVar9 = *(int *)(uVar16 * 0x20 + 0x14 + *piVar7);
            iVar10 = iVar9 + iVar15;
            puVar1 = (undefined4 *)(*(int *)(param_1 + 0x19c) + 0x24 + iVar13);
            *puVar1 = *(undefined4 *)(iVar9 + iVar15);
            puVar1[1] = *(undefined4 *)(iVar10 + 4);
            local_38 = local_38 + 1;
            puVar1[2] = *(undefined4 *)(iVar10 + 8);
            iVar9 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
            uVar8 = iVar9 * 0x38e38e39;
            iVar15 = iVar15 + 0xc;
            iVar13 = iVar13 + 0x48;
          } while (local_38 < (uint)(iVar9 / 0x48));
        }
      }
      *(undefined1 *)(param_1 + 0x26c) = 1;
    }
    *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_1 + 0x208);
  }
  return uVar8;
}

