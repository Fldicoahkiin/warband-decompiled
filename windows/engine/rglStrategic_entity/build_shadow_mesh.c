// rglStrategic_entity::build_shadow_mesh(rglMesh*&, bool)  Windows 0x44b850

void __thiscall FUN_0044b850(void *param_1,int *param_2,char param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float10 fVar9;
  float fStack_128;
  float fStack_124;
  int local_120;
  undefined4 local_11c;
  int local_118;
  float *pfStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float local_104;
  float local_100;
  float local_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  int *piStack_e8;
  int iStack_e4;
  void *local_e0;
  int *local_dc;
  int *local_d8;
  float local_d4 [7];
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  undefined4 auStack_38 [13];
  
  local_e0 = param_1;
  FUN_004192a0(param_1,&local_88,&local_104);
  if (*param_2 == 0) {
    iVar3 = FUN_00624936(0x378);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_0041c030();
    }
    *param_2 = iVar3;
    iVar3 = FUN_00448ed0();
    FUN_00419c10((void *)*param_2,iVar3);
    iVar3 = *param_2;
    if (*(int *)(iVar3 + 0x28c) != 1) {
      *(undefined4 *)(iVar3 + 0x28c) = 1;
      *(undefined1 *)(iVar3 + 0x375) = 0;
    }
    iVar3 = *param_2;
    if (*(int *)(iVar3 + 0x264) != 1) {
      *(undefined4 *)(iVar3 + 0x264) = 1;
      *(undefined1 *)(iVar3 + 0x375) = 0;
    }
  }
  FUN_0040a580();
  local_b8 = (local_100 + local_104 + local_fc) * 0.33;
  FUN_00449550(&local_104);
  local_118 = 1;
  local_d4[6] = (local_100 + local_104 + local_fc) * 0.35;
  if ((0.5 < *(float *)((int)param_1 + 0x154)) &&
     (local_118 = 2, 0.7 < *(float *)((int)param_1 + 0x154))) {
    local_118 = 3;
  }
  if (local_118 == 1) {
    local_11c = 0;
    local_d4[0] = 0.0;
    local_d4[1] = 0.0;
  }
  else if (local_118 == 2) {
    local_d4[0] = -0.0021484375;
    local_d4[1] = 0.00234375;
    local_d4[2] = 0.001953125;
    local_11c = 0xbb0ccccd;
    local_d4[3] = -0.0021484375;
  }
  else {
    local_d4[0] = 0.000390625;
    local_d4[1] = 0.002734375;
    local_d4[2] = -0.0025390624;
    local_d4[3] = -0.002734375;
    local_d4[4] = 0.002734375;
    local_11c = 0xbb266666;
    local_d4[5] = -0.0025390624;
  }
  local_120 = 0;
  if (0 < *(int *)((int)param_1 + 0x294)) {
    local_dc = (int *)((int)param_1 + 0x194);
    do {
      piVar8 = (int *)(*local_dc * 0x88 +
                      *(int *)(*(int *)(*(int *)((int)param_1 + 4) + 0xd0) + 0x14));
      local_d8 = piVar8;
      iVar3 = (**(code **)(*(int *)piVar8[0x21] + 4))();
      if (iVar3 == 2) {
        iVar3 = piVar8[0x21];
        if ((*(uint *)(iVar3 + 8) & 0x860000) != 0) {
          local_104 = *(float *)(iVar3 + 0xc4);
          local_100 = *(float *)(iVar3 + 200);
          local_fc = *(float *)(iVar3 + 0xcc);
          fStack_f8 = *(float *)(iVar3 + 0xd0);
        }
        iStack_e4 = 0;
        if (0 < *piVar8) {
          piStack_e8 = piVar8 + 1;
          pfStack_114 = (float *)(iVar3 + 0x44);
          do {
            if ((*(uint *)(piVar8[0x21] + 8) & 0x860000) == 0) {
              fStack_128 = 0.05;
              pfVar1 = (float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 4) + 0xd0) + 4) +
                                *piStack_e8 * 0x24);
              fStack_110 = *pfVar1;
              fStack_10c = pfVar1[1];
              fStack_108 = pfVar1[2];
              local_104 = pfVar1[4];
              local_100 = pfVar1[5];
              local_fc = pfVar1[6];
              fStack_f8 = pfVar1[7];
            }
            else {
              fStack_110 = *pfStack_114;
              fStack_128 = 0.03;
              fStack_10c = pfStack_114[1];
              fStack_108 = pfStack_114[2];
            }
            fStack_b4 = fStack_128 * local_104;
            fStack_b0 = local_100 * fStack_128;
            fStack_ac = fStack_128 * local_fc;
            fStack_110 = fStack_b4 + fStack_110;
            fStack_10c = fStack_10c + fStack_b0;
            fStack_108 = fStack_108 + fStack_ac;
            uVar4 = FUN_0041c5c0(&fStack_110);
            fStack_9c = fStack_110 - fStack_58;
            fStack_98 = fStack_10c - fStack_54;
            fStack_94 = fStack_108 - fStack_50;
            fStack_f0 = 0.5 / *(float *)((int)param_1 + 0xbc);
            fStack_f4 = fStack_f0 *
                        (fStack_9c * local_88 + fStack_98 * fStack_84 + fStack_94 * fStack_80);
            fStack_f0 = fStack_f0 *
                        (fStack_74 * fStack_98 + fStack_78 * fStack_9c + fStack_70 * fStack_94);
            if (param_3 == '\0') {
              fStack_f4 = fStack_f4 * 1.5;
              fStack_f0 = fStack_f0 * 1.5;
            }
            fStack_f4 = fStack_f4 + 0.5;
            fStack_f0 = fStack_f0 + 0.5;
            pfVar1 = (float *)(*(int *)(*(int *)(*(int *)((int)param_1 + 4) + 0xd0) + 4) + 0x20 +
                              *piStack_e8 * 0x24);
            if (*pfVar1 == 0.0) {
              fStack_128 = fStack_60 * local_fc + fStack_64 * local_100 + local_104 * fStack_68;
              if (fStack_128 <= 0.0) {
                fStack_128 = 0.0;
              }
              fStack_128 = fStack_128 * local_b8;
            }
            else {
              fStack_128 = *pfVar1;
            }
            fStack_124 = fStack_128 / (local_d4[6] + fStack_128);
            if (0.0 <= fStack_124) {
              if (0.75 < fStack_124) {
                fStack_124 = 0.75;
              }
            }
            else {
              fStack_124 = 0.0;
            }
            if (local_118 == 2) {
              fStack_128 = 1.0 - fStack_124;
              fVar9 = (float10)FUN_00623ff0();
              fStack_124 = 1.0 - (float)fVar9;
            }
            else if (local_118 == 3) {
              fStack_128 = 9.0 - (fStack_124 - 0.01) * 12.0;
              fVar9 = (float10)FUN_00623ff0();
              fStack_124 = (3.0 - (float)fVar9) * 0.125;
            }
            fStack_a8 = fStack_110 - *(float *)((int)param_1 + 0x88);
            fStack_a4 = fStack_10c - *(float *)((int)param_1 + 0x8c);
            fStack_a0 = fStack_108 - *(float *)((int)param_1 + 0x90);
            fStack_128 = fStack_a0 * fStack_a0 + fStack_a4 * fStack_a4 + fStack_a8 * fStack_a8;
            fVar9 = (float10)FUN_00623ff0();
            fVar2 = (((float)fVar9 / *(float *)((int)param_1 + 0xbc)) * 4.0) / 3.0 - 3.8;
            if (0.2 <= fVar2) {
              if (!(NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0))) {
                fVar2 = 1.0;
              }
            }
            else {
              fVar2 = 0.2;
            }
            fStack_128 = (1.0 - fVar2) * fStack_124;
            if (param_3 == '\0') {
              fStack_124 = *(float *)((int)param_1 + 0x15c) * 0.9;
            }
            else {
              fStack_124 = *(float *)((int)param_1 + 0x158);
            }
            fStack_124 = fStack_124 * fStack_128 * *(float *)((int)param_1 + 0x2b4);
            iVar3 = FUN_00624870();
            iVar6 = 0;
            if (iVar3 < 0) {
              iVar3 = 0;
            }
            else if (0xff < iVar3) {
              iVar3 = 0xff;
            }
            if (0 < local_118) {
              fStack_128 = 0.0;
              puVar7 = auStack_38 + iStack_e4;
              fStack_124 = (float)(iVar3 << 0x18 | 0xffffff);
              do {
                fStack_90 = local_d4[iVar6 * 2] + fStack_f4;
                fStack_8c = local_d4[iVar6 * 2 + 1] + fStack_f0;
                uVar5 = FUN_0041c680(uVar4,&fStack_90,&fStack_124,&local_104,&fStack_128);
                *puVar7 = uVar5;
                iVar6 = iVar6 + 1;
                puVar7 = puVar7 + 4;
              } while (iVar6 < local_118);
              piVar8 = local_d8;
            }
            pfStack_114 = pfStack_114 + 4;
            piStack_e8 = piStack_e8 + 1;
            iStack_e4 = iStack_e4 + 1;
            param_1 = local_e0;
          } while (iStack_e4 < *piVar8);
        }
        if (0 < local_118) {
          puVar7 = auStack_38 + 2;
          pfStack_114 = (float *)local_118;
          do {
            uVar4 = puVar7[-2];
            uVar5 = *puVar7;
            FUN_0041bca0(puVar7[-1],uVar5,uVar4);
            if (3 < *local_d8) {
              FUN_0041bca0(uVar4,uVar5,puVar7[1]);
            }
            puVar7 = puVar7 + 4;
            pfStack_114 = (float *)((int)pfStack_114 + -1);
          } while (pfStack_114 != (float *)0x0);
          pfStack_114 = (float *)0x0;
          param_1 = local_e0;
        }
      }
      local_dc = local_dc + 1;
      local_120 = local_120 + 1;
    } while (local_120 < *(int *)((int)param_1 + 0x294));
  }
  *(undefined1 *)(*param_2 + 0x26c) = 1;
  *(undefined1 *)(*param_2 + 0x294) = 1;
  *(undefined4 *)(*param_2 + 0x144) = 0xff000915;
  return;
}

