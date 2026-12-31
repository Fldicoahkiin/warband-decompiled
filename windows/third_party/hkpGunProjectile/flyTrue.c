// hkpGunProjectile::flyTrue(hkpRigidBody*, float, float)  Windows 0x744150

void FUN_00744150(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  float local_f4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 local_70 [48];
  undefined1 local_40 [60];
  
  local_d0 = *(float *)(param_1 + 0xf0);
  local_cc = *(float *)(param_1 + 0xf4);
  local_c8 = *(float *)(param_1 + 0xf8);
  local_c4 = *(undefined4 *)(param_1 + 0xfc);
  local_e0 = *(float *)(param_1 + 0x100);
  local_dc = *(float *)(param_1 + 0x104);
  local_d8 = *(float *)(param_1 + 0x108);
  local_d4 = *(float *)(param_1 + 0x10c);
  local_90 = *(undefined4 *)(param_1 + 0x110);
  local_8c = *(undefined4 *)(param_1 + 0x114);
  local_88 = *(undefined4 *)(param_1 + 0x118);
  local_84 = *(undefined4 *)(param_1 + 0x11c);
  local_c0 = *(undefined4 *)(param_1 + 0x120);
  local_bc = *(undefined4 *)(param_1 + 0x124);
  local_b8 = *(undefined4 *)(param_1 + 0x128);
  local_b4 = *(undefined4 *)(param_1 + 300);
  local_b0 = local_d0;
  local_ac = local_cc;
  local_a8 = local_c8;
  local_a4 = local_c4;
  local_a0 = local_e0;
  local_9c = local_dc;
  local_98 = local_d8;
  local_94 = local_d4;
  local_80 = local_c0;
  local_7c = local_bc;
  local_78 = local_b8;
  local_74 = local_b4;
  fVar5 = (float10)FUN_00623ff0();
  if (param_2 < (float)fVar5) {
    fVar1 = *(float *)(param_1 + 0x1b0);
    fVar2 = *(float *)(param_1 + 0x1b4);
    fVar3 = *(float *)(param_1 + 0x1b8);
    if (fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 == 0.0) {
      local_f4 = 0.0;
    }
    else {
      fVar5 = (float10)FUN_00623ff0();
      local_f4 = 1.0 / (float)fVar5;
    }
    local_e0 = local_c8 * local_f4 * fVar2 - local_cc * local_f4 * fVar3;
    local_dc = local_d0 * local_f4 * fVar3 - local_f4 * fVar1 * local_c8;
    local_d8 = local_f4 * fVar1 * local_cc - local_d0 * local_f4 * fVar2;
    local_d4 = 0.0;
    fVar3 = local_e0 * local_e0;
    fVar1 = local_dc * local_dc;
    fVar2 = local_d8 * local_d8;
    fVar5 = (float10)FUN_00623ff0();
    if (1e-05 < (float)fVar5) {
      fVar4 = 0.0;
      if (fVar2 + fVar3 + fVar1 != 0.0) {
        fVar6 = (float10)FUN_00623ff0();
        fVar4 = 1.0 / (float)fVar6;
      }
      local_e0 = fVar4 * local_e0;
      local_dc = fVar4 * local_dc;
      local_d8 = fVar4 * local_d8;
      local_d4 = fVar4 * 0.0;
      FUN_006485f0(&local_e0,(float)fVar5 * param_3 * -5.0);
      FUN_0064eff0(local_70,&local_b0);
      FUN_00648b90(local_40);
      FUN_006afc90(&local_b0);
    }
  }
  return;
}

