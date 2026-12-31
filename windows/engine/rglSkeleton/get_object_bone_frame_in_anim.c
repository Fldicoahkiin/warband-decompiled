// rglSkeleton::get_object_bone_frame_in_anim(rglAnim_spec const*, int const&, float const&)  Windows 0x44e2c0

undefined4 * FUN_0044e2c0(undefined4 *param_1,int param_2,int *param_3,float *param_4)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float local_e4;
  int local_e0;
  float local_dc;
  int local_d8;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_90 [48];
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  iVar6 = *param_3;
  FUN_004146c0(param_1);
  local_e0 = *(int *)(param_2 + 0xc) - *(int *)(param_2 + 8);
  local_dc = (float)local_e0 * *param_4 + (float)*(int *)(param_2 + 8);
  if (iVar6 == -1) {
    return param_1;
  }
  do {
    iVar5 = *(int *)(param_2 + 4);
    local_e4 = 0.0;
    FUN_0044de50(&local_d4,&local_e4,&local_dc);
    local_e0 = local_d4 + 1;
    iVar1 = *(int *)(iVar6 * 0x1c + *(int *)(iVar5 + 0xa4));
    FUN_0044d900(local_50,local_d4 * 0x10 + iVar1,local_e0 * 0x10 + iVar1,&local_e4);
    FUN_0044d720(local_90,local_50);
    if (iVar6 == 0) {
      FUN_00572fe0(&local_d4,&local_e0,&local_e4,&local_dc);
      fVar2 = 1.0 - local_e4;
      iVar5 = *(int *)(iVar5 + 0xb4);
      pfVar3 = (float *)(local_d4 * 0x10 + iVar5);
      local_a0 = fVar2 * *pfVar3;
      local_9c = pfVar3[1] * fVar2;
      local_98 = fVar2 * pfVar3[2];
      pfVar3 = (float *)(local_e0 * 0x10 + iVar5);
      local_b0 = *pfVar3 * local_e4;
      local_ac = pfVar3[1] * local_e4;
      local_a8 = local_e4 * pfVar3[2];
      iVar5 = *(int *)(*(int *)(local_d8 + 8) + 0xa8);
      local_c0 = local_b0 + local_a0;
      local_bc = local_ac + local_9c;
      local_b8 = local_a8 + local_98;
      local_d0 = local_c0 + *(float *)(iVar5 + 0x3c);
      local_cc = *(float *)(iVar5 + 0x40) + local_bc;
      local_54 = local_c4;
      local_c8 = *(float *)(iVar5 + 0x44) + local_b8;
      local_e4 = fVar2;
      local_60 = local_d0;
      local_5c = local_cc;
      local_58 = local_c8;
    }
    else {
      local_60 = *(float *)(iVar6 * 0x21c + 0x74 + *(int *)(local_d8 + 4));
      iVar5 = iVar6 * 0x21c + 0x74 + *(int *)(local_d8 + 4);
      local_5c = *(float *)(iVar5 + 4);
      local_58 = *(float *)(iVar5 + 8);
      local_54 = *(undefined4 *)(iVar5 + 0xc);
    }
    puVar4 = (undefined4 *)FUN_00417920(local_40,param_1);
    puVar7 = param_1;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar7 = puVar7 + 1;
    }
    iVar6 = *(int *)(iVar6 * 0x21c + 0x200 + *(int *)(local_d8 + 4));
  } while (iVar6 != -1);
  return param_1;
}

