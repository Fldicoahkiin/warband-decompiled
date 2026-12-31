// Terrain_generator::fill_flora_set_table(Placed_flora_set&, int, int)  Windows 0x4ff8a0

void __thiscall FUN_004ff8a0(int param_1,int param_2,int param_3,float param_4)

{
  uint *puVar1;
  float fVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  bool bVar10;
  float10 fVar11;
  float local_50;
  float local_4c;
  float local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  double local_30;
  double local_28;
  double local_20;
  float local_18;
  float local_14;
  float local_10;
  uint local_c;
  
  local_4c = 0.0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  fVar7 = (float)(*(uint *)(param_1 + 0x10) >> 0x1c & DAT_0085f3c8 - 1U);
  iVar9 = 0;
  local_40 = 0;
  local_44 = 0.0;
  local_38 = fVar7;
  if (0 < DAT_008b8578) {
    do {
      fVar2 = local_44;
      if ((*(uint *)((int)local_44 * 0xa8 + 0x90 + DAT_008b8574) & 0x1000000) != 0) {
        local_34 = fVar7;
        fVar11 = (float10)FUN_004ff400(&local_44,&local_34,&param_3);
        if ((float10)0.10000000149011612 < fVar11) {
          iVar9 = iVar9 + 1;
        }
      }
      local_44 = (float)((int)fVar2 + 1);
    } while ((int)local_44 < DAT_008b8578);
    local_40 = iVar9;
  }
  iVar9 = local_40;
  local_44 = 0.0;
  if (0 < DAT_008b8578) {
    local_34 = fVar7;
    do {
      fVar2 = local_44;
      fVar11 = (float10)FUN_004ff400(&local_44,&local_34,&param_3);
      local_50 = (float)fVar11;
      if (0.0 <= local_50) {
        if (1.0 < local_50) {
          local_50 = 1.0;
        }
      }
      else {
        local_50 = 0.0;
      }
      local_44 = (float)((int)fVar2 + 1);
      local_4c = local_50 + local_4c;
    } while ((int)local_44 < DAT_008b8578);
  }
  bVar10 = iVar9 != 0;
  if ((local_4c <= 0.0) || ((int)param_4 < 1)) {
    return;
  }
  local_34 = param_4;
  local_20 = (double)(3.0 / ((float)(int)param_4 + 2.0));
  do {
    if (bVar10) {
      if (iVar9 < 2) {
        local_44 = 0.0;
      }
      else {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        local_44 = (float)((longlong)(ulonglong)(DAT_0085f3a0 >> 0x10 & 0x7fff) % (longlong)iVar9);
      }
      fVar8 = local_44;
      fVar2 = (float)(int)local_44;
      local_50 = 0.0;
      local_44 = 0.0;
      local_30 = (double)(int)fVar8;
      fVar8 = 0.0;
      if (0.0 <= fVar2) {
        do {
          fVar8 = local_44;
          if (DAT_008b8578 <= (int)local_44) break;
          if ((*(uint *)((int)local_44 * 0xa8 + 0x90 + DAT_008b8574) & 0x1000000) != 0) {
            local_3c = fVar7;
            fVar11 = (float10)FUN_004ff400(&local_44,&local_3c,&param_3);
            if ((float10)0.10000000149011612 < fVar11) {
              local_50 = (float)((int)local_50 + 1);
            }
          }
          dVar3 = (double)(int)local_50;
          fVar8 = (float)((int)fVar8 + 1);
          local_44 = fVar8;
        } while ((!NAN(dVar3) && !NAN(local_30)) && dVar3 < local_30 != (dVar3 == local_30));
      }
      bVar10 = false;
    }
    else {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar2 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * local_4c;
      local_3c = 0.0;
      local_44 = 0.0;
      local_28 = (double)fVar2;
      fVar8 = 0.0;
      if (0.0 < fVar2) {
        do {
          fVar8 = local_3c;
          if (DAT_008b8578 <= (int)local_3c) break;
          local_30._0_4_ = fVar7;
          fVar11 = (float10)FUN_004ff400(&local_3c,&local_30,&param_3);
          fVar8 = (float)((int)fVar8 + 1);
          local_44 = (float)(fVar11 + (float10)local_44);
          local_3c = fVar8;
        } while (local_44 < (float)local_28);
      }
    }
    uVar6 = ((int)((int)fVar8 - 1U) < 1) - 1 & (int)fVar8 - 1U;
    puVar1 = (uint *)(*(int *)(param_2 + 0xc) * 0x20 + 0x10 + param_2);
    *puVar1 = uVar6;
    uVar4 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    uVar5 = uVar4 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar5 * 0x343fd + 0x269ec3;
    local_18 = ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
    puVar1[3] = (uint)local_18;
    local_14 = ((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
    puVar1[4] = (uint)local_14;
    local_10 = ((float)((uVar4 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10000.0;
    puVar1[5] = (uint)local_10;
    puVar1[6] = local_c;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    puVar1[1] = (uint)(((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 50.0 + 50.0);
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    iVar9 = uVar6 * 0xa8;
    puVar1[2] = (uint)(((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.05 + 0.0);
    if ((*(uint *)(iVar9 + 0x90 + DAT_008b8574) & 0x4000000) != 0) {
      fVar7 = *(float *)(iVar9 + 0x9c + DAT_008b8574);
      if (!NAN(fVar7) && 0.0 < fVar7 != (fVar7 == 0.0)) {
        puVar1[1] = *(uint *)(iVar9 + 0x9c + DAT_008b8574);
      }
      fVar7 = *(float *)(iVar9 + 0xa0 + DAT_008b8574);
      if (!NAN(fVar7) && 0.0 < fVar7 != (fVar7 == 0.0)) {
        puVar1[2] = *(uint *)(iVar9 + 0xa0 + DAT_008b8574);
      }
    }
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    fVar7 = (float)*(ushort *)(iVar9 + 0x94 + DAT_008b8574) / 1000.0;
    local_30 = (double)CONCAT44(local_30._4_4_,fVar7);
    puVar1[7] = (uint)(((float)puVar1[2] + 0.4) *
                       ((float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.0) * fVar7 *
                       15.0 * (float)local_20);
    if ((*(uint *)(iVar9 + 0x90 + DAT_008b8574) & 0x80000) != 0) {
      puVar1[1] = (uint)((float)puVar1[1] * 0.45);
      puVar1[2] = (uint)((float)puVar1[2] - 0.11);
    }
    if (((param_3 == 0) || (param_3 == 3)) &&
       ((local_38 == 1.54143e-44 || ((local_38 == 1.68156e-44 || (local_38 == 1.4013e-44)))))) {
      puVar1[2] = (uint)((float)puVar1[2] - 0.07);
    }
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
    local_34 = (float)((int)local_34 + -1);
    if (local_34 == 0.0) {
      return;
    }
    fVar7 = local_38;
    iVar9 = local_40;
  } while( true );
}

