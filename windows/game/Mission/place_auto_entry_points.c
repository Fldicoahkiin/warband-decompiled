// Mission::place_auto_entry_points()  Windows 0x4e6ae0

/* WARNING: Removing unreachable block (ram,0x004e6b54) */

void __fastcall FUN_004e6ae0(int param_1)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 *local_b0;
  float fStack_ac;
  float *local_a8;
  float *local_a4;
  float *local_a0;
  float local_9c;
  float *local_98;
  uint local_94;
  float *local_90;
  float local_8c;
  float local_88 [4];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float *local_68;
  float local_64;
  float *local_60;
  float local_5c;
  float local_58 [4];
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_38 [13];
  
  if ((*(uint *)(*(int *)(param_1 + 0xb7fc) * 0x38b0 + 0x140 + *(int *)(DAT_008b82a0 + 0x14144)) &
      0x400) != 0) {
    *(undefined4 *)(param_1 + 0xa294) = 5;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    local_94 = DAT_0085f3a0 >> 0x10 & 1;
    local_68 = (float *)(param_1 + (0x3178 - local_94) * 4);
    local_60 = (float *)(param_1 + (0x3176 - local_94) * 4);
    local_a0 = local_88 + (1 - local_94);
    local_90 = local_88 + local_94;
    local_98 = local_58 + local_94;
    local_a4 = (float *)0x0;
    _local_b0 = CONCAT44(fStack_ac,local_38 + (-7 - local_94));
    pfVar6 = (float *)(param_1 + 0xa90);
    do {
      uVar2 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      DAT_0085f3a0 = uVar2 * 0x343fd + 0x269ec3;
      *local_a0 = (*local_68 - *local_60) *
                  (((float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.3) + *local_60;
      local_a8 = (float *)((((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5) *
                            0.1 + (float)(int)local_a4) * 0.25 * 0.6 + 0.2);
      if ((int)local_a4 < 2) {
        local_a8 = (float *)((float)local_a8 * 0.75);
      }
      else if (2 < (int)local_a4) {
        local_a8 = (float *)(1.0 - (1.0 - (float)local_a8) * 0.75);
      }
      *local_90 = (*(float *)(param_1 + 0xc5dc + local_94 * 4) -
                  *(float *)(param_1 + 0xc5d4 + local_94 * 4)) * (float)local_a8 +
                  *(float *)(param_1 + 0xc5d4 + local_94 * 4);
      local_88[2] = 1000.0;
      pfVar3 = (float *)FUN_00414630(local_38);
      pfVar4 = local_a4;
      local_58[2] = 0.0;
      pfVar11 = pfVar6;
      for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
        *pfVar11 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar11 = pfVar11 + 1;
      }
      pfVar6[0xc] = local_88[0];
      pfVar6[0xd] = local_88[1];
      pfVar6[0xe] = local_88[2];
      *local_b0 = 0;
      pfVar6[0xf] = local_88[3];
      if ((int)local_a4 < 2) {
        *local_98 = 1.0;
      }
      else {
        *local_98 = -1.0;
      }
      pfVar6[4] = local_58[0];
      pfVar6[5] = local_58[1];
      pfVar6[6] = local_58[2];
      pfVar6[7] = local_58[3];
      FUN_00410c90(pfVar6);
      local_a4 = (float *)((int)pfVar4 + 1);
      pfVar6 = pfVar6 + 0x4c;
    } while ((int)local_a4 < 5);
  }
  if (DAT_00dd8048 != 0) {
    puVar9 = (undefined4 *)(param_1 + 0xa90);
    puVar10 = (undefined4 *)(param_1 + 0xbc0);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    *(float *)(param_1 + 0xbf0) = *(float *)(param_1 + 0xbf0) + *(float *)(param_1 + 0xbd0) * 10.0;
    *(float *)(param_1 + 0xbf4) = *(float *)(param_1 + 0xbf4) + *(float *)(param_1 + 0xbd4) * 10.0;
    *(float *)(param_1 + 0xbf8) = *(float *)(param_1 + 0xbd8) * 10.0 + *(float *)(param_1 + 0xbf8);
    puVar9 = (undefined4 *)(param_1 + 0xf50);
    puVar10 = (undefined4 *)(param_1 + 0x3090);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar9 = (undefined4 *)(param_1 + 0xf50);
    puVar10 = (undefined4 *)(param_1 + 0x31c0);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    local_78 = *(float *)(param_1 + 0x31d0) * 10.0;
    local_74 = *(float *)(param_1 + 0x31d4) * 10.0;
    local_70 = *(float *)(param_1 + 0x31d8) * 10.0;
    local_a4 = (float *)(param_1 + 0xd20);
    iVar5 = 2;
    *(float *)(param_1 + 0x31f0) = *(float *)(param_1 + 0x31f0) + local_78;
    *(float *)(param_1 + 0x31f4) = local_74 + *(float *)(param_1 + 0x31f4);
    *(float *)(param_1 + 0x31f8) = *(float *)(param_1 + 0x31f8) + local_70;
    pfVar6 = local_a4;
    do {
      if ((iVar5 < 0x20) || (0x21 < iVar5)) {
        local_88[0] = 0.0;
        *pfVar6 = 0.0;
        local_88[1] = 0.0;
        local_88[2] = 0.0;
        pfVar6[1] = 0.0;
        pfVar6[2] = 0.0;
        pfVar6[3] = local_88[3];
      }
      iVar5 = iVar5 + 1;
      pfVar6 = pfVar6 + 0x4c;
    } while (iVar5 < 0x80);
    local_98 = (float *)0x2;
    fVar1 = *(float *)(param_1 + 0xc5dc) - *(float *)(param_1 + 0xc5d4);
    local_8c = *(float *)(param_1 + 0xc5e0) - *(float *)(param_1 + 0xc5d8);
    _local_b0 = CONCAT44(local_8c,fVar1);
    local_90 = (float *)(fVar1 * 0.5);
    local_8c = local_8c * 0.5;
    local_68 = (float *)(*(float *)(param_1 + 0xc5d4) + (float)local_90);
    local_64 = *(float *)(param_1 + 0xc5d8) + local_8c;
    do {
      pfVar6 = local_a4;
      if ((int)local_98 - 0x43U < 3) {
        local_48 = *(float *)(param_1 + 0xac0) + *(float *)(param_1 + 0x30c0);
        local_44 = *(float *)(param_1 + 0xac4) + *(float *)(param_1 + 0x30c4);
        local_40 = *(float *)(param_1 + 0xac8) + *(float *)(param_1 + 0x30c8);
        local_78 = local_48 * 0.5;
        *local_a4 = local_78;
        local_74 = local_44 * 0.5;
        local_a4[1] = local_74;
        local_70 = local_40 * 0.5;
        iVar5 = 0;
        local_a4[2] = local_70;
        local_a4[3] = local_6c;
        uVar2 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        if ((uVar2 >> 0x10 & 1) == 0) {
          iVar5 = 0x20;
        }
        iVar5 = iVar5 * 0x130;
        local_a0 = (float *)(*(float *)(iVar5 + 0xac0 + param_1) - *local_a4);
        local_9c = *(float *)(iVar5 + 0xac4 + param_1) - local_a4[1];
        _local_b0 = CONCAT44(fStack_ac,(float)local_a0 * (float)local_a0 + local_9c * local_9c);
        DAT_0085f3a0 = uVar2;
        fVar13 = (float10)FUN_00623ff0();
        fVar1 = (float)fVar13;
        if (fVar1 <= 0.0) {
          local_a0 = (float *)0x0;
          local_9c = 1.0;
        }
        else {
          local_a0 = (float *)((float)local_a0 / fVar1);
          local_9c = local_9c / fVar1;
        }
        DAT_0085f3a0 = uVar2 * 0x343fd + 0x269ec3;
        fVar1 = (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 1.5707964) -
                0.2;
        fVar14 = (float10)fVar1;
        fVar13 = (float10)fcos(fVar14);
        fVar14 = (float10)fsin(fVar14);
        *(double *)PTR_DAT_0085e1a4 = (double)fVar13;
        *(double *)PTR_DAT_0085e1a0 = (double)fVar14;
        fStack_ac = (float)((ulonglong)(double)fVar1 >> 0x20);
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        local_90 = (float *)((float)local_a0 * (float)*(double *)PTR_DAT_0085e1a4 -
                            local_9c * (float)*(double *)PTR_DAT_0085e1a0);
        local_9c = (float)*(double *)PTR_DAT_0085e1a4 * local_9c +
                   (float)local_a0 * (float)*(double *)PTR_DAT_0085e1a0;
        fVar1 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.6 - 0.3;
        _local_b0 = CONCAT44(fStack_ac,fVar1);
        *pfVar6 = *pfVar6 + fVar1 * (*(float *)(param_1 + 0xc5dc) - *(float *)(param_1 + 0xc5d4)) *
                                    (float)local_90;
        pfVar6[1] = (*(float *)(param_1 + 0xc5e0) - *(float *)(param_1 + 0xc5d8)) * local_9c * fVar1
                    + pfVar6[1];
        pfVar4 = (float *)(iVar5 + param_1 + 0xa90);
        pfVar6 = pfVar6 + -0xc;
        for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
          *pfVar6 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar6 = pfVar6 + 1;
        }
      }
      pfVar6 = local_a4;
      if (((int)local_98 < 0x20) || (0x21 < (int)local_98)) {
        uVar2 = DAT_0085f3a0;
LAB_004e71ad:
        do {
          uVar8 = uVar2 * 0x343fd + 0x269ec3;
          uVar2 = uVar8 * 0x343fd + 0x269ec3;
          local_94 = 1;
          local_a8 = (float *)(param_1 + 0xac0);
          iVar5 = 0;
          local_88[0] = *(float *)(param_1 + 0xc5d4) +
                        (*(float *)(param_1 + 0xc5dc) - *(float *)(param_1 + 0xc5d4)) *
                        (((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.8 + 0.1);
          fVar1 = (float)((uVar2 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
          _local_b0 = CONCAT44(fStack_ac,fVar1);
          local_88[1] = (*(float *)(param_1 + 0xc5e0) - *(float *)(param_1 + 0xc5d8)) *
                        (fVar1 * 0.8 + 0.1) + *(float *)(param_1 + 0xc5d8);
          DAT_0085f3a0 = uVar2;
          do {
            if (local_94 == 0) goto LAB_004e71ad;
            local_60 = (float *)(local_88[0] - *local_a8);
            local_5c = local_88[1] - local_a8[1];
            local_b0 = (undefined4 *)((float)local_60 * (float)local_60 + local_5c * local_5c);
            fVar13 = (float10)FUN_00623ff0();
            _local_b0 = CONCAT44(fStack_ac,(float)fVar13);
            if ((float)fVar13 < 3.0) {
              local_94 = 0;
            }
            local_a8 = local_a8 + 0x4c;
            iVar5 = iVar5 + 1;
          } while (iVar5 < 0x40);
        } while (local_94 == 0);
        *pfVar6 = local_88[0];
        pfVar6[1] = local_88[1];
        pfVar6[2] = local_88[2];
        pfVar6[3] = local_88[3];
        pfVar4 = (float *)FUN_00414630(local_38);
        pfVar3 = pfVar6 + -0xc;
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar3 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          pfVar3 = pfVar3 + 1;
        }
        local_58[0] = (float)local_68 - *local_a4;
        local_58[1] = local_64 - local_a4[1];
        local_a4[-8] = local_58[0];
        local_a4[-7] = local_58[1];
        FUN_00410c90(pfVar6 + -0xc);
      }
      local_98 = (float *)((int)local_98 + 1);
      local_a4 = local_a4 + 0x4c;
    } while ((int)local_98 < 0x46);
  }
  puVar9 = (undefined4 *)(param_1 + 0xac8);
  iVar5 = 0x80;
  do {
    FUN_0042a180((float *)(puVar9 + -2),(float *)&local_b0,(int *)&local_90);
    *puVar9 = local_b0;
    puVar10 = puVar9 + -0xe;
    puVar12 = puVar9 + 2;
    puVar9 = puVar9 + 0x4c;
    iVar5 = iVar5 + -1;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar12 = *puVar10;
      puVar10 = puVar10 + 1;
      puVar12 = puVar12 + 1;
    }
  } while (iVar5 != 0);
  return;
}

