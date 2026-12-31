// Mission::refresh_site_point(int)  macOS 0x100a3b1b6

void FUN_100a3b1b6(long *param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_b0;
  long local_a8;
  float local_a0;
  undefined4 uStack_9c;
  long local_98;
  float local_90;
  undefined4 uStack_8c;
  float local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulong local_78;
  uint *local_70;
  float *local_68;
  float *local_60;
  float local_54;
  long local_50;
  undefined8 local_48;
  int *local_40;
  int local_34;
  
  lVar5 = (long)param_2;
  local_40 = (int *)((long)param_1 + lVar5 * 0x138 + 0xbd4);
  local_40[7] = 0x3dcccccd;
  *(undefined8 *)(local_40 + 5) = (&DAT_101843d90)[local_40[3]];
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  iVar7 = *local_40;
  *local_40 = iVar7 + 1;
  plVar1 = param_1 + lVar5 * 0x27 + 0x162;
  if (iVar7 < 10) {
    local_88 = (float)local_40[-0x2f] * 1.2;
    fVar9 = (float)*plVar1 * 1.2;
    fVar10 = (float)((ulong)*plVar1 >> 0x20) * 1.2;
    local_70 = (uint *)(param_1 + lVar5 * 0x27 + 0x17a);
    plVar8 = param_1 + lVar5 * 0x27 + 0x172;
    local_68 = (float *)(param_1 + lVar5 * 0x27 + 0x164);
    local_60 = (float *)(param_1 + lVar5 * 0x27 + 0x165);
  }
  else {
    *local_40 = 0;
    local_70 = (uint *)(param_1 + lVar5 * 0x27 + 0x17a);
    uVar6 = *local_70;
    *local_70 = uVar6 + 1;
    plVar8 = param_1 + lVar5 * 0x27 + 0x172;
    plVar1[7] = plVar8[7];
    plVar1[6] = plVar8[6];
    plVar1[5] = plVar8[5];
    plVar1[4] = plVar8[4];
    plVar1[3] = plVar8[3];
    plVar1[2] = plVar8[2];
    lVar3 = *plVar8;
    plVar1[1] = plVar8[1];
    *plVar1 = lVar3;
    fVar11 = *(float *)(&DAT_100b4d600 + (ulong)((uVar6 + 1 & 1) == 0) * 4);
    local_68 = (float *)(param_1 + lVar5 * 0x27 + 0x164);
    fVar9 = fVar11 * (float)lVar3 - (float)*(undefined8 *)local_68 * 1.8;
    fVar10 = fVar11 * (float)((ulong)lVar3 >> 0x20) -
             (float)((ulong)*(undefined8 *)local_68 >> 0x20) * 1.8;
    local_60 = (float *)(param_1 + lVar5 * 0x27 + 0x165);
    local_88 = fVar11 * (float)local_40[-0x2f] - *local_60 * 1.8;
  }
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0;
  plVar2 = param_1 + lVar5 * 0x27 + 0x180;
  local_78 = 0;
  iVar7 = 0;
  local_34 = 0;
  while( true ) {
    while( true ) {
      local_50 = CONCAT44((float)((ulong)plVar2[-0x18] >> 0x20) + fVar10,
                          (float)plVar2[-0x18] + fVar9);
      local_48 = (ulong)(uint)(*(float *)(plVar2 + -0x17) + local_88);
      FUN_1009a86dc(*param_1,&local_50,&local_54,&local_b0);
      local_48 = CONCAT44(local_48._4_4_,local_54);
      if ((local_b0 != 0) &&
         (((*plVar2 = local_b0, (*(byte *)(local_b0 + 0xc) & 0x10) != 0 ||
           (0.35 < ABS(*(float *)(local_b0 + 0xd8)))) &&
          (ABS(*(float *)(plVar2 + -0x17) - local_54) < 2.0)))) {
        local_a8 = plVar2[-0x18];
        local_98 = local_50;
        local_a0 = (float)plVar2[-0x17];
        _local_a0 = CONCAT44((int)((ulong)plVar2[-0x17] >> 0x20),local_a0 + 0.7);
        _local_90 = CONCAT44(local_48._4_4_,local_54 + 0.7);
        iVar4 = FUN_1008ffb32(*param_1,&local_a8,&local_98,0);
        if (iVar4 != 0) {
          plVar2[-0x17] = local_48;
          plVar2[-0x18] = local_50;
          local_78 = CONCAT71((int7)((ulong)local_50 >> 8),1);
        }
      }
      if ((local_78 & 1) != 0) goto LAB_100a3b650;
      uVar6 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      DAT_1012c4b10 = uVar6 * 0x343fd + 0x269ec3;
      if (99 < iVar7) break;
      iVar7 = iVar7 + 1;
      fVar9 = ((float)((uVar6 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 1.2;
      fVar10 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 1.2;
    }
    if (8 < local_34) break;
    *local_40 = 0;
    uVar6 = *local_70;
    *local_70 = uVar6 + 1;
    plVar1[7] = plVar8[7];
    plVar1[6] = plVar8[6];
    plVar1[5] = plVar8[5];
    plVar1[4] = plVar8[4];
    plVar1[3] = plVar8[3];
    plVar1[2] = plVar8[2];
    lVar5 = *plVar8;
    plVar1[1] = plVar8[1];
    *plVar1 = lVar5;
    uVar6 = uVar6 + 1 & 1;
    fVar11 = 0.6;
    if (uVar6 != 0) {
      fVar11 = -0.6;
    }
    uStack_7c = 0;
    uStack_80 = 0;
    uStack_84 = 0;
    fVar9 = 0.6;
    fVar10 = 0.6;
    if (uVar6 != 0) {
      fVar9 = -0.6;
      fVar10 = -0.6;
    }
    local_34 = local_34 + 1;
    fVar9 = (float)*plVar1 * fVar9 - *local_68 * 1.8;
    fVar10 = (float)((ulong)*plVar1 >> 0x20) * fVar10 - *(float *)((long)plVar2 + -0xdc) * 1.8;
    local_88 = fVar11 * (float)local_40[-0x2f] - *local_60 * 1.8;
    iVar7 = 0;
  }
  if (*plVar2 == 0) {
    *plVar2 = **(long **)(*param_1 + 0x80);
  }
LAB_100a3b650:
  if (*local_40 == 0) {
    plVar8[7] = plVar1[7];
    plVar8[6] = plVar1[6];
    plVar8[5] = plVar1[5];
    plVar8[4] = plVar1[4];
    plVar8[3] = plVar1[3];
    plVar8[2] = plVar1[2];
    lVar5 = *plVar1;
    plVar8[1] = plVar1[1];
    *plVar8 = lVar5;
  }
  return;
}

