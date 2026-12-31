// Missile::stick_to_static(rglVec3 const&)  Windows 0x4e3fa0

void __thiscall FUN_004e3fa0(void *param_1,float *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0 [4];
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_80 [64];
  undefined1 local_40 [64];
  
  iVar5 = *(int *)((int)param_1 + 0x2040);
  *(undefined4 *)((int)param_1 + 0x1c) = 2;
  if (-1 < iVar5) {
    iVar1 = iVar5 * 0xc38 + DAT_008b8554;
    if (*(char *)(iVar1 + 0xbd0) != '\n') {
      iVar5 = *(int *)((int)param_1 + 0x2048);
    }
    if ((((-1 < iVar5) && (uVar2 = *(uint *)(iVar1 + 0xbd8) & 0xff000, uVar2 != 0x10000)) &&
        (uVar2 != 0x80000)) &&
       ((uVar2 != 0x70000 &&
        ((*(uint *)(iVar5 * 0xc38 + 0xbd8 + DAT_008b8554) & 0xff000) != 0x10000)))) {
      FUN_004e3280(param_1,&local_e4);
      FUN_0040f340(&local_e4);
      local_c0 = local_e4;
      local_b8 = local_dc;
      local_bc = local_e0;
      local_b4 = local_d8;
      FUN_0040f340(&local_c0);
      local_e4 = 0.0;
      local_e0 = 0.0;
      local_b0 = 0;
      local_dc = 1.0;
      local_ac = 0;
      local_a8 = 0x3f800000;
      local_a4 = local_d8;
      FUN_00410c90(local_d0);
      local_a0 = *param_2;
      local_9c = param_2[1];
      local_98 = param_2[2];
      local_94 = param_2[3];
      fVar7 = (float10)FUN_004e2bb0();
      local_d4 = (float)((float10)0.019999999552965164 - fVar7);
      FUN_004e3280(param_1,&local_90);
      FUN_0040f340(&local_90);
      local_e4 = local_d4 * local_90;
      local_e0 = local_8c * local_d4;
      local_dc = local_d4 * local_88;
      local_a0 = local_e4 + local_a0;
      local_9c = local_9c + local_e0;
      local_98 = local_98 + local_dc;
      uVar3 = FUN_004e3310(local_80);
      puVar4 = (undefined4 *)FUN_00417920(local_40,uVar3);
      puVar6 = (undefined4 *)((int)param_1 + 0x2c);
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_004e3890();
      return;
    }
  }
  *(undefined4 *)((int)param_1 + 0x1c) = 1;
  FUN_004e3890();
  return;
}

