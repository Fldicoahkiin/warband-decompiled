// Missile::stick_to_shield(int const&)  Windows 0x4e4480

void __thiscall FUN_004e4480(void *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float10 fVar10;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined8 local_d4;
  float local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80 [4];
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40 [16];
  
  *(undefined4 *)((int)param_1 + 0x1c) = 5;
  *(uint *)((int)param_1 + 0x24) = *param_2;
  *(undefined4 *)((int)param_1 + 0x28) = 0xc;
  iVar1 = (*param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (*param_2 >> 4) * 4);
  local_e8 = 1.4013e-45;
  iVar2 = FUN_0049f2c0(&local_e8);
  if (((-1 < iVar2) && (*(int *)(iVar1 + 0x868) != 0)) &&
     (iVar2 = *(int *)((int)param_1 + 0x2040), -1 < iVar2)) {
    iVar6 = iVar2 * 0xc38 + DAT_008b8554;
    if (*(char *)(iVar6 + 0xbd0) != '\n') {
      iVar2 = *(int *)((int)param_1 + 0x2048);
    }
    if (-1 < iVar2) {
      uVar7 = *(uint *)(iVar6 + 0xbd8) & 0xff000;
      if (((uVar7 != 0x10000) && (uVar7 != 0x80000)) &&
         ((uVar7 != 0x70000 &&
          ((*(uint *)(iVar2 * 0xc38 + DAT_008b8554 + 0xbd8) & 0xff000) != 0x10000)))) {
        local_e8 = 1.68156e-44;
        uVar3 = FUN_004accb0(&local_e8);
        puVar4 = (undefined4 *)FUN_00417920(local_80,uVar3);
        local_4c = *(undefined4 *)((int)param_1 + 0x90);
        local_48 = *(undefined4 *)((int)param_1 + 0x94);
        puVar8 = local_40;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar8 = puVar8 + 1;
        }
        local_50 = *(undefined4 *)((int)param_1 + 0x8c);
        local_44 = *(undefined4 *)((int)param_1 + 0x98);
        FUN_004e3280(param_1,&local_e4);
        local_c4 = FUN_0040f340(&local_e4);
        local_6c = local_e0;
        local_d4 = 0.0;
        local_70 = local_e4;
        local_cc = 1.0;
        local_60 = 0;
        local_68 = local_dc;
        local_64 = local_d8;
        local_54 = local_c8;
        local_5c = 0;
        local_58 = 0x3f800000;
        FUN_00410c90(local_80);
        FUN_004322b0(local_c0,local_80);
        local_e4 = local_90 - 0.0;
        local_e0 = local_8c - 0.23;
        local_dc = 0.0;
        local_e8 = FUN_0040f340(&local_e4);
        local_d4._0_4_ = 1;
        iVar2 = FUN_0049f2c0(&local_d4);
        if (-1 < iVar2) {
          local_d4._0_4_ = 1;
          iVar2 = FUN_0049f2c0(&local_d4);
          if (-1 < *(int *)(iVar1 + 0x7d4 + iVar2 * 8)) {
            local_d4 = (double)CONCAT44(local_d4._4_4_,1);
            FUN_0049f2c0(&local_d4);
          }
        }
        if (0.0 <= local_e8) {
          if (0.18 < local_e8) {
            local_e8 = 0.18;
          }
        }
        else {
          local_e8 = 0.0;
        }
        local_d4 = (double)CONCAT44(local_e0 * local_e8,local_e4 * local_e8);
        local_cc = local_e8 * local_dc;
        local_e4 = local_e4 * local_e8 + 0.0;
        local_e0 = local_e0 * local_e8 + 0.23;
        local_84 = local_d8;
        local_dc = local_cc + 0.0;
        local_90 = local_e4;
        local_8c = local_e0;
        local_88 = local_dc;
        FUN_004e3310(local_40);
        pfVar5 = (float *)FUN_00417920(local_80,local_40);
        pfVar9 = local_c0;
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pfVar9 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar9 = pfVar9 + 1;
        }
        fVar10 = (float10)FUN_004043b0();
        local_90 = (float)((fVar10 - (float10)0.5) * (float10)0.019999999552965164 +
                          (float10)local_90);
        fVar10 = (float10)FUN_004043b0();
        local_8c = (float)((fVar10 - (float10)0.5) * (float10)0.019999999552965164 +
                          (float10)local_8c);
        fVar10 = (float10)FUN_004e2bb0();
        local_d4 = (double)(fVar10 - (float10)0.05000000074505806);
        fVar10 = (float10)FUN_004043b0();
        local_c4 = (float)((float10)local_d4 -
                          ((float10)local_c4 * (float10)0.0005000000237487257 +
                          fVar10 * (float10)0.009999999776482582));
        local_e4 = local_c4 * local_b0;
        local_e0 = local_ac * local_c4;
        local_dc = local_c4 * local_a8;
        local_90 = local_90 - local_e4;
        local_8c = local_8c - local_e0;
        local_88 = local_88 - local_dc;
        pfVar5 = local_c0;
        pfVar9 = (float *)((int)param_1 + 0x2c);
        for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
          *pfVar9 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          pfVar9 = pfVar9 + 1;
        }
        FUN_00410c90((float *)((int)param_1 + 0x2c));
        FUN_004e3890();
        return;
      }
    }
  }
  *(undefined4 *)((int)param_1 + 0x1c) = 1;
  FUN_004e3890();
  return;
}

