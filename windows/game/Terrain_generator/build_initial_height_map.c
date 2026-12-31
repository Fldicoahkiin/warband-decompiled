// Terrain_generator::build_initial_height_map()  Windows 0x508170

void __fastcall FUN_00508170(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  bool bVar12;
  float10 fVar13;
  int local_64;
  int *local_60;
  float *local_58;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  undefined1 local_18 [8];
  float local_10;
  
  uVar5 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  DAT_0085f3a0 = uVar5 * 0x343fd + 0x269ec3;
  fVar1 = (*(float *)(param_1 + 0x9f4) + *(float *)(param_1 + 0x9f0)) * 0.5 *
          (((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 1.0);
  *(float *)(&DAT_00f930e8 + param_1) =
       (*(float *)(param_1 + 0x9f4) + *(float *)(param_1 + 0x9f0)) * 0.2 *
       (((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.5 + 1.0);
  iVar8 = 0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(float *)(&DAT_00f930ec + param_1) =
       ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  *(float *)(&DAT_00f930f0 + param_1) =
       ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  iVar6 = *(int *)(param_1 + 0x9fc);
  *(float *)(&DAT_00f930f4 + param_1) =
       ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
  if (-1 < iVar6) {
    local_58 = (float *)(param_1 + 0xa10);
    do {
      iVar6 = 0;
      pfVar11 = local_58;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        do {
          local_38 = pfVar11[-2] + *(float *)(&DAT_00f930ec + param_1);
          local_34 = pfVar11[-1] + *(float *)(&DAT_00f930f0 + param_1);
          local_30 = *pfVar11 + *(float *)(&DAT_00f930f4 + param_1);
          FUN_004263e0(*(undefined4 *)(&DAT_00f930e8 + param_1),0x3f19999a,1,0,&local_38,&local_28);
          fVar13 = (float10)FUN_00629d40();
          iVar6 = iVar6 + 1;
          pfVar11[4] = ((float)fVar13 + 1.0) * 0.45 + 0.1;
          pfVar11 = pfVar11 + 0x2447;
        } while (iVar6 <= *(int *)(param_1 + 0x9f8));
      }
      iVar8 = iVar8 + 1;
      local_58 = local_58 + 0x25;
    } while (iVar8 <= *(int *)(param_1 + 0x9fc));
  }
  local_60 = (int *)(param_1 + 0x9fc);
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar5 = DAT_0085f3a0 >> 0x10;
  local_58 = (float *)0x0;
  do {
    local_64 = 0;
    do {
      iVar6 = 0;
      if (-1 < *local_60) {
        fVar13 = (float10)FUN_00629f00();
        fVar2 = (float)fVar13 * (((float)((uVar5 & 0x7fff) % 0x3dc9) / 15817.0) * 3.0 + 7.0);
        do {
          iVar8 = local_64;
          iVar10 = iVar6;
          iVar7 = iVar6;
          iVar9 = *(int *)(param_1 + 0x9f8) - local_64;
          if (local_58 != (float *)0x0) {
            iVar7 = *(int *)(param_1 + 0x9fc) - local_64;
            iVar8 = iVar6;
            iVar10 = local_64;
            iVar9 = iVar6;
          }
          iVar8 = (iVar8 * 0xfb + iVar10) * 0x94;
          local_28 = *(float *)(&DAT_00f930ec + param_1) + *(float *)(iVar8 + 0xa08 + param_1);
          local_24 = *(float *)(&DAT_00f930f0 + param_1) + *(float *)(iVar8 + 0xa0c + param_1);
          iVar8 = iVar8 + param_1;
          local_20 = *(float *)(&DAT_00f930f4 + param_1) + *(float *)(iVar8 + 0xa10);
          FUN_004263e0(0x42200000,0x3f19999a,4,0,&local_28,local_18);
          fVar3 = (local_10 + local_10 + 0.4) * fVar2;
          if (*(float *)(iVar8 + 0xa10) < fVar3) {
            *(float *)(iVar8 + 0xa10) = fVar3;
            *(float *)(iVar8 + 0xa8c) = fVar3;
          }
          iVar10 = (iVar9 * 0xfb + iVar7) * 0x94;
          local_38 = *(float *)(&DAT_00f930ec + param_1) + *(float *)(iVar10 + 0xa08 + param_1);
          local_34 = *(float *)(&DAT_00f930f0 + param_1) + *(float *)(iVar10 + 0xa0c + param_1);
          iVar10 = iVar10 + param_1;
          local_30 = *(float *)(&DAT_00f930f4 + param_1) + *(float *)(iVar10 + 0xa10);
          FUN_004263e0(0x42200000,0x3f19999a,4,0,&local_38,local_18);
          fVar3 = (local_10 + local_10 + 0.4) * fVar2;
          if (*(float *)(iVar10 + 0xa10) < fVar3) {
            *(float *)(iVar10 + 0xa10) = fVar3;
            *(float *)(iVar10 + 0xa8c) = fVar3;
          }
          if (local_64 == 0) {
            *(undefined4 *)(iVar8 + 0xa98) = 0;
            *(undefined4 *)(iVar10 + 0xa98) = 0;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 <= *local_60);
      }
      local_64 = local_64 + 1;
    } while (local_64 < 0xd);
    local_60 = local_60 + -1;
    local_58 = (float *)((int)local_58 + 1);
  } while ((int)local_58 < 2);
  fVar13 = (float10)FUN_006271c0();
  local_60 = (int *)(fVar1 / ((float)fVar13 * 4.0));
  if ((float)local_60 < 2.0) {
    local_60 = (int *)0x40000000;
  }
  FUN_0062a030();
  iVar6 = FUN_00624870();
  local_58 = (float *)0x3f800000;
  iVar8 = 0;
  if (-1 < iVar6) {
    bVar12 = iVar6 == 0;
    do {
      if (bVar12) {
        fVar2 = ((float)local_60 - (float)(int)(&DAT_0085f3a8)[iVar6 * 2]) /
                (float)(int)(&DAT_0085f3a8)[iVar6 * 2];
      }
      else {
        fVar2 = 1.0;
      }
      FUN_00507430(fVar1 / (float)(int)(&DAT_0085f3a8)[iVar8 * 2],fVar2,local_58);
      local_58 = (float *)((float)local_58 - 0.05);
      iVar8 = iVar8 + 1;
      bVar12 = iVar8 == iVar6;
    } while (iVar8 <= iVar6);
  }
  local_58 = (float *)0x461c4000;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    pfVar11 = (float *)(param_1 + 0xa10);
    iVar6 = *(int *)(param_1 + 0x9fc) + 1;
    do {
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        iVar8 = *(int *)(param_1 + 0x9f8) + 1;
        pfVar4 = pfVar11;
        do {
          if (*pfVar4 < (float)local_58) {
            local_58 = (float *)*pfVar4;
          }
          pfVar4 = pfVar4 + 0x2447;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      pfVar11 = pfVar11 + 0x25;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  iVar6 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    pfVar11 = (float *)(param_1 + 0xa8c);
    do {
      iVar8 = 0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        pfVar4 = pfVar11;
        do {
          iVar8 = iVar8 + 1;
          fVar1 = pfVar4[-0x1f] + (0.0 - (float)local_58);
          pfVar4[-0x1f] = fVar1;
          *pfVar4 = fVar1;
          pfVar4 = pfVar4 + 0x2447;
        } while (iVar8 <= *(int *)(param_1 + 0x9f8));
      }
      iVar6 = iVar6 + 1;
      pfVar11 = pfVar11 + 0x25;
    } while (iVar6 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

