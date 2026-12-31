// Missile::stick_to_mission_object(int const&, rglMatrix_frame const&, rglVec3 const&)  Windows 0x4e3c00

void __thiscall FUN_004e3c00(void *param_1,undefined4 *param_2,void *param_3,float *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_128;
  int local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_110 [4];
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0 [12];
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [76];
  
  *(undefined4 *)((int)param_1 + 0x1c) = 4;
  local_124 = *(int *)((int)param_1 + 0x2040);
  *(undefined4 *)((int)param_1 + 0x20) = *param_2;
  if (-1 < local_124) {
    if (*(char *)(local_124 * 0xc38 + 0xbd0 + DAT_008b8554) != '\n') {
      local_124 = *(int *)((int)param_1 + 0x2048);
    }
    if (-1 < local_124) {
      FUN_004e3280(param_1,&local_140);
      FUN_0040f340(&local_140);
      local_100 = local_140;
      local_f4 = local_134;
      local_fc = local_13c;
      local_f8 = local_138;
      FUN_0040f340(&local_100);
      local_140 = 0.0;
      local_13c = 0.0;
      local_138 = 1.0;
      local_f0 = 0;
      local_e8 = 0x3f800000;
      local_ec = 0;
      local_e4 = local_134;
      FUN_00410c90(local_110);
      local_e0 = *param_4;
      local_dc = param_4[1];
      local_d8 = param_4[2];
      local_d4 = param_4[3];
      FUN_004146c0(local_d0);
      if (*(int *)((int)param_1 + 0x2048) < 0) {
        local_128 = 0.8;
      }
      else {
        local_128 = (float)*(int *)(*(int *)((int)param_1 + 0x2048) * 0xc38 + 0xc10 + DAT_008b8554)
                    * 0.01;
      }
      local_128 = 0.12 - local_128;
      local_120 = local_128 * local_100;
      local_11c = local_fc * local_128;
      local_118 = local_128 * local_f8;
      local_140 = local_120 + local_e0;
      local_a0 = local_140;
      local_13c = local_dc + local_11c;
      local_9c = local_13c;
      local_138 = local_d8 + local_118;
      local_94 = local_134;
      iVar5 = *(int *)((int)param_1 + 0x2040);
      local_98 = local_138;
      pfVar6 = local_110;
      pfVar7 = local_d0;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar7 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        pfVar7 = pfVar7 + 1;
      }
      if (((iVar5 < 0) ||
          (((uVar1 = *(uint *)(iVar5 * 0xc38 + 0xbd8 + DAT_008b8554) & 0xff000, uVar1 != 0x10000 &&
            (uVar1 != 0x80000)) && (uVar1 != 0x70000)))) &&
         ((*(uint *)(local_124 * 0xc38 + 0xbd8 + DAT_008b8554) & 0xff000) != 0x10000)) {
        FUN_004e3310(local_50);
        FUN_00417920(local_90,local_50);
        local_120 = local_60 - *(float *)((int)param_3 + 0x30);
        local_11c = local_5c - *(float *)((int)param_3 + 0x34);
        local_118 = local_58 - *(float *)((int)param_3 + 0x38);
        puVar2 = (undefined4 *)FUN_004e28e0(param_3,&local_140,&local_120);
        *(undefined4 *)((int)param_1 + 0x5c) = *puVar2;
        *(undefined4 *)((int)param_1 + 0x60) = puVar2[1];
        *(undefined4 *)((int)param_1 + 100) = puVar2[2];
        *(undefined4 *)((int)param_1 + 0x68) = puVar2[3];
        puVar2 = (undefined4 *)FUN_004e29c0(local_50,local_90);
        puVar8 = (undefined4 *)((int)param_1 + 0x2c);
        for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar8 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar8 = puVar8 + 1;
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0x1c) = 1;
      }
      FUN_004e3890();
      iVar5 = *(int *)((*(uint *)((int)param_1 + 0x20) & 0xf) * 0x298 +
                       *(int *)(*(int *)(DAT_008b829c + 0xc778) +
                               (*(uint *)((int)param_1 + 0x20) >> 4) * 4) + 0x254);
      if (((iVar5 != 0) && (*(char *)(iVar5 + 0x129) != '\0')) &&
         ((*(int *)(iVar5 + 0x124) != 0 && (DAT_00a6f3a8 != 0)))) {
        FUN_004265c0(&local_140,&local_100);
        local_140 = local_140 * 20.0;
        local_13c = local_13c * 20.0;
        local_138 = local_138 * 20.0;
        uVar3 = FUN_004265c0(&local_120,&local_a0);
        FUN_0049f290(&local_140,uVar3);
      }
    }
  }
  return;
}

