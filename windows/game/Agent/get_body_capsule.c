// Agent::get_body_capsule(rglCapsule&) const  Windows 0x4a26b0

void __thiscall FUN_004a26b0(int param_1,int *param_2)

{
  void *this;
  int iVar1;
  code *pcVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined1 local_b5;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x868) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 4);
      this = (void *)(param_1 + 0xc4);
      FUN_0040f400(this,&local_a0,(float *)(iVar1 + 0x708));
      FUN_0040f400(this,&local_c8,(float *)(iVar1 + 0xd5c));
      local_b4 = local_c8 + local_a0;
      local_a8 = local_bc;
      local_b0 = local_c4 + local_9c;
      fVar5 = local_b4 * 0.5;
      fVar6 = local_b0 * 0.5;
      local_c0 = (local_c0 + local_98) * 0.5;
      local_c8 = fVar5;
      local_c4 = fVar6;
      local_ac = local_c0;
      pfVar3 = (float *)FUN_0040f400(this,&local_c8,
                                     (float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4)
                                                       + 4) + 0x13b0));
      local_98 = pfVar3[2];
      local_a4 = *(float *)(param_1 + 0x288) * 0.38;
      fVar4 = *pfVar3;
      fVar7 = pfVar3[1];
      local_bc = pfVar3[3];
      goto LAB_004a293c;
    }
    FUN_00452e60("WARNING:CHECK INVALID ENTITY");
    local_b5 = 0;
    local_a4 = -NAN;
    FUN_00462a70(local_90,&local_a4,&local_b5);
    FUN_00452ed0();
    local_b4 = *(float *)(param_1 + 0x40) + 0.0;
    local_b0 = *(float *)(param_1 + 0x44) + 0.0;
    if (*(int *)(param_1 + 0x114) == -1) {
      local_ac = *(float *)(param_1 + 0x48) + 0.8;
    }
    else {
      local_ac = *(float *)(param_1 + 0x48) + 1.5;
    }
    fVar5 = local_b4 - 0.0;
    fVar6 = local_b0 - 0.0;
    local_c4 = local_b0 + 0.0;
    local_c0 = local_ac + 0.5;
    local_a4 = 0.4;
    local_ac = local_ac - 0.5;
    local_c8 = local_b4;
  }
  else {
    fVar5 = *(float *)(param_1 + 0x40) + 0.0;
    fVar6 = *(float *)(param_1 + 0x44) - 0.3;
    local_c4 = *(float *)(param_1 + 0x44) + 0.8;
    local_c0 = *(float *)(param_1 + 0x48) + 0.85;
    local_a4 = 0.6;
    local_ac = *(float *)(param_1 + 0x48) + 0.8;
    local_c8 = *(float *)(param_1 + 0x40);
  }
  local_c8 = local_c8 + 0.0;
  local_98 = local_c0;
  fVar4 = local_c8;
  fVar7 = local_c4;
  local_a8 = local_bc;
LAB_004a293c:
  param_2[0x15] = (int)fVar4;
  param_2[0x21] = (int)local_a4;
  param_2[0x11] = (int)fVar5;
  param_2[0x16] = (int)fVar7;
  param_2[0x17] = (int)local_98;
  param_2[0x12] = (int)fVar6;
  param_2[0x13] = (int)local_ac;
  param_2[0x18] = (int)local_bc;
  pcVar2 = *(code **)(*param_2 + 0x38);
  param_2[0x14] = (int)local_a8;
  (*pcVar2)();
  return;
}

