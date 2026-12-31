// Agent::get_quick_body_obj_space(rglCapsule&)  Windows 0x4a2340

void __thiscall FUN_004a2340(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int local_34;
  float local_30;
  float local_2c;
  int local_24;
  int local_14;
  
  fVar7 = *(float *)(param_1 + 0x288) * 0.0;
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x114) == -1) {
      fVar6 = *(float *)(param_1 + 0x288) * 0.95;
    }
    else {
      fVar6 = *(float *)(param_1 + 0x288) * 1.5;
    }
    local_30 = fVar7 - *(float *)(param_1 + 0x2ac);
    local_2c = fVar7 - *(float *)(param_1 + 0x2b0);
    local_24 = local_14;
    iVar1 = *(int *)(param_1 + 0x868);
    fVar6 = fVar6 - *(float *)(param_1 + 0x2b4);
    fVar5 = *(float *)(param_1 + 0x288) * 0.0;
    fVar7 = local_30 + fVar5;
    fVar5 = local_2c + fVar5;
    fVar4 = fVar6 + *(float *)(param_1 + 0x288) * -0.2;
    fVar3 = *(float *)(param_1 + 0x288) * 0.0;
    local_30 = fVar3 + local_30;
    local_2c = local_2c + fVar3;
    fVar6 = *(float *)(param_1 + 0x288) * 0.5 + fVar6;
    local_34 = 0x3ebd70a4;
    if ((iVar1 != 0) && ((*(uint *)(param_1 + 0x6c8) & 0x800000) != 0)) {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x2d4) + 4);
      local_30 = *(float *)(iVar2 + 0x13b0);
      fVar6 = *(float *)(iVar2 + 0x13b8);
      local_2c = *(float *)(iVar2 + 0x13b4);
      local_24 = *(int *)(iVar2 + 0x13bc);
      iVar1 = *(int *)(*(int *)(iVar1 + 0x2d4) + 4);
      fVar7 = (*(float *)(iVar1 + 0xb40) + *(float *)(iVar1 + 0x4ec)) * 0.5;
      fVar5 = (*(float *)(iVar1 + 0xb44) + *(float *)(iVar1 + 0x4f0)) * 0.5;
      fVar4 = (*(float *)(iVar1 + 0xb48) + *(float *)(iVar1 + 0x4f4)) * 0.5;
    }
  }
  else {
    fVar5 = *(float *)(param_1 + 0x288) * -0.3;
    local_24 = local_14;
    fVar4 = *(float *)(param_1 + 0x288) * 1.05;
    local_30 = *(float *)(param_1 + 0x288) * 0.0;
    local_2c = *(float *)(param_1 + 0x288) * 0.67;
    fVar6 = *(float *)(param_1 + 0x288) * 1.15;
    local_34 = 0x3ecccccd;
  }
  if (*(char *)(param_1 + 0x6040) != '\0') {
    local_34 = 0x3e800000;
  }
  if (((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x60dc) != 2)) ||
     ((*(int *)(param_1 + 0x28) == 1 && (*(int *)(param_1 + 0x30) != 1)))) {
    fVar4 = -1000.0;
    fVar6 = -1000.1;
    local_34 = 0;
  }
  param_2[0x19] = (int)fVar7;
  param_2[0x21] = local_34;
  param_2[0x1a] = (int)fVar5;
  param_2[0x1b] = (int)fVar4;
  param_2[0x1d] = (int)local_30;
  param_2[0x1c] = local_14;
  param_2[0x1e] = (int)local_2c;
  param_2[0x1f] = (int)fVar6;
  param_2[0x20] = local_24;
  (**(code **)(*param_2 + 0x38))();
  return;
}

