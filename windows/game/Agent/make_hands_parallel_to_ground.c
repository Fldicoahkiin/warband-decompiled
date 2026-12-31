// Agent::make_hands_parallel_to_ground()  Windows 0x4b2970

void __fastcall FUN_004b2970(void *param_1)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  float local_164;
  int local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_128 [2];
  float local_120;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  int local_48 [2];
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_160 = 0;
  do {
    FUN_004a38d0(param_1,local_48,local_160);
    if (-1 < local_48[0]) {
      iVar5 = local_48[0] * 0xc38 + DAT_008b8554;
      iVar6 = FUN_004a00c0();
      if ((iVar6 == 0xe) || (iVar6 == 0x13)) {
        iVar6 = *(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) + 0x200 +
                        iVar6 * 0x21c);
      }
      if (-1 < iVar6) {
        piVar2 = *(int **)(*(int *)((int)param_1 + 0x868) + 0x2d4);
        if ((char)piVar2[0x18] == '\0') {
          if (piVar2[0x1e] == 0) {
            FUN_0044e540(piVar2);
          }
          else {
            FUN_0044dc40();
          }
        }
        iVar8 = iVar6 * 0x21c;
        FUN_00417920(&local_158,piVar2[1] + 0x84 + iVar8);
        FUN_00410c90(&local_158);
        local_164 = 0.0;
        FUN_0042a180(local_128,&local_15c,(int *)&local_164);
        fVar4 = local_164;
        if (local_164 != 0.0) {
          local_164 = 0.5;
          if ((iVar6 == 0x12) && (fVar3 = (float)*(int *)(iVar5 + 0xc10) * 0.01 * 0.5, 0.5 <= fVar3)
             ) {
            local_164 = fVar3;
          }
          if (local_120 < local_164 + local_15c) {
            fVar3 = ((local_164 + local_15c) - local_120) / local_164;
            local_164 = 1.0;
            if (fVar3 < 1.0) {
              local_164 = fVar3;
            }
            local_d0 = local_154 * *(float *)((int)fVar4 + 200) +
                       local_158 * *(float *)((int)fVar4 + 0xc4) +
                       local_150 * *(float *)((int)fVar4 + 0xcc);
            local_d8 = local_d0 * *(float *)((int)fVar4 + 0xc4);
            local_d4 = *(float *)((int)fVar4 + 200) * local_d0;
            local_d0 = local_d0 * *(float *)((int)fVar4 + 0xcc);
            local_158 = local_158 - local_d8;
            local_154 = local_154 - local_d4;
            local_150 = local_150 - local_d0;
            FUN_0040f340(&local_158);
            local_138 = local_154 * local_140 - local_150 * local_144;
            local_134 = local_148 * local_150 - local_158 * local_140;
            local_130 = local_144 * local_158 - local_154 * local_148;
            FUN_0040f340(&local_138);
            local_158 = local_144 * local_130 - local_140 * local_134;
            local_154 = local_138 * local_140 - local_148 * local_130;
            local_150 = local_134 * local_148 - local_144 * local_138;
            FUN_0040f340(&local_158);
            if (0.0 < local_164) {
              iVar6 = *(int *)((int)param_1 + 0x868);
              FUN_004322b0(&local_40,&local_158);
              local_90 = 1.0 - local_164;
              pfVar1 = (float *)(*(int *)(*(int *)(iVar6 + 0x2d4) + 4) + 0xb4 + iVar8);
              local_a8 = local_10 * local_164;
              local_a4 = local_c * local_164;
              local_a0 = local_8 * local_164;
              local_58 = local_90 * *pfVar1;
              local_54 = pfVar1[1] * local_90;
              local_50 = local_90 * pfVar1[2];
              local_118 = local_58 + local_a8;
              *pfVar1 = local_118;
              local_114 = local_54 + local_a4;
              pfVar1[1] = local_114;
              local_110 = local_50 + local_a0;
              pfVar1[2] = local_110;
              pfVar1[3] = local_10c;
              local_88 = local_40 * local_164;
              pfVar1 = (float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) +
                                 0x84 + iVar8);
              local_84 = local_3c * local_164;
              local_80 = local_38 * local_164;
              local_68 = local_90 * *pfVar1;
              local_64 = pfVar1[1] * local_90;
              local_60 = local_90 * pfVar1[2];
              local_e8 = local_68 + local_88;
              *pfVar1 = local_e8;
              local_e4 = local_64 + local_84;
              pfVar1[1] = local_e4;
              local_e0 = local_60 + local_80;
              pfVar1[2] = local_e0;
              pfVar1[3] = local_dc;
              local_b8 = local_30 * local_164;
              pfVar1 = (float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) +
                                 0x94 + iVar8);
              local_b4 = local_2c * local_164;
              local_b0 = local_28 * local_164;
              local_c8 = local_90 * *pfVar1;
              local_c4 = pfVar1[1] * local_90;
              local_c0 = local_90 * pfVar1[2];
              local_f8 = local_c8 + local_b8;
              *pfVar1 = local_f8;
              local_f4 = local_c4 + local_b4;
              pfVar1[1] = local_f4;
              local_f0 = local_c0 + local_b0;
              pfVar1[2] = local_f0;
              pfVar1[3] = local_ec;
              local_78 = local_20 * local_164;
              pfVar1 = (float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) +
                                 0xa4 + iVar8);
              local_74 = local_1c * local_164;
              local_70 = local_164 * local_18;
              local_98 = local_90 * *pfVar1;
              local_94 = pfVar1[1] * local_90;
              local_90 = local_90 * pfVar1[2];
              local_108 = local_98 + local_78;
              *pfVar1 = local_108;
              local_104 = local_94 + local_74;
              pfVar1[1] = local_104;
              local_100 = local_90 + local_70;
              pfVar1[2] = local_100;
              pfVar1[3] = local_fc;
              FUN_00410c90((float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4)
                                     + 0x84 + iVar8));
              puVar7 = (undefined4 *)
                       FUN_004322b0(&local_40,
                                    *(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) +
                                    0x84 + iVar8);
              puVar9 = (undefined4 *)
                       (*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4) + 0x44 +
                       iVar8);
              for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
                *puVar9 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar9 = puVar9 + 1;
              }
              FUN_00410c90((float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x868) + 0x2d4) + 4)
                                     + 0x44 + iVar8));
            }
          }
        }
      }
    }
    local_160 = local_160 + 1;
  } while (local_160 < 2);
  return;
}

