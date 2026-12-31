// rglWidget_base::calculate_size_from_meshes()  Windows 0x459690

void __fastcall FUN_00459690(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 999999.0;
  local_4 = 999999.0;
  if (param_1[0x70] != 0) {
    FUN_0041f2d0();
    iVar5 = param_1[0x70];
    fVar1 = *(float *)(iVar5 + 0x354);
    if (fVar1 < local_c) {
      fVar1 = local_c;
    }
    fVar2 = *(float *)(iVar5 + 0x350);
    if (fVar2 < local_10) {
      fVar2 = local_10;
    }
    local_4 = *(float *)(iVar5 + 0x344);
    if (999999.0 < local_4) {
      local_4 = 999999.0;
    }
    local_8 = *(float *)(iVar5 + 0x340);
    if (999999.0 < local_8) {
      local_8 = 999999.0;
    }
    local_10 = fVar2;
    local_c = fVar1;
  }
  if (param_1[0x71] != 0) {
    FUN_0041f2d0();
    iVar5 = param_1[0x71];
    fVar1 = *(float *)(iVar5 + 0x354);
    if (fVar1 < local_c) {
      fVar1 = local_c;
    }
    fVar2 = *(float *)(iVar5 + 0x350);
    if (fVar2 < local_10) {
      fVar2 = local_10;
    }
    fVar3 = *(float *)(iVar5 + 0x344);
    if (local_4 < fVar3) {
      fVar3 = local_4;
    }
    fVar4 = *(float *)(iVar5 + 0x340);
    if (local_8 < fVar4) {
      fVar4 = local_8;
    }
    local_10 = fVar2;
    local_c = fVar1;
    local_8 = fVar4;
    local_4 = fVar3;
  }
  if (param_1[0x72] != 0) {
    FUN_0041f2d0();
    iVar5 = param_1[0x72];
    fVar1 = *(float *)(iVar5 + 0x354);
    if (fVar1 < local_c) {
      fVar1 = local_c;
    }
    fVar2 = *(float *)(iVar5 + 0x350);
    if (fVar2 < local_10) {
      fVar2 = local_10;
    }
    fVar3 = *(float *)(iVar5 + 0x344);
    if (local_4 < fVar3) {
      fVar3 = local_4;
    }
    fVar4 = *(float *)(iVar5 + 0x340);
    if (local_8 < fVar4) {
      fVar4 = local_8;
    }
    local_10 = fVar2;
    local_c = fVar1;
    local_8 = fVar4;
    local_4 = fVar3;
  }
  if (param_1[0x74] != 0) {
    FUN_0041f2d0();
    iVar5 = param_1[0x74];
    fVar1 = *(float *)(iVar5 + 0x354);
    if (fVar1 < local_c) {
      fVar1 = local_c;
    }
    fVar2 = *(float *)(iVar5 + 0x350);
    if (fVar2 < local_10) {
      fVar2 = local_10;
    }
    fVar3 = *(float *)(iVar5 + 0x344);
    if (local_4 < fVar3) {
      fVar3 = local_4;
    }
    fVar4 = *(float *)(iVar5 + 0x340);
    if (local_8 < fVar4) {
      fVar4 = local_8;
    }
    local_10 = fVar2;
    local_c = fVar1;
    local_8 = fVar4;
    local_4 = fVar3;
  }
  if (param_1[0x73] != 0) {
    FUN_0041f2d0();
    iVar5 = param_1[0x73];
    fVar1 = *(float *)(iVar5 + 0x354);
    if (fVar1 < local_c) {
      fVar1 = local_c;
    }
    fVar2 = *(float *)(iVar5 + 0x350);
    if (fVar2 < local_10) {
      fVar2 = local_10;
    }
    fVar3 = *(float *)(iVar5 + 0x344);
    if (local_4 < fVar3) {
      fVar3 = local_4;
    }
    fVar4 = *(float *)(iVar5 + 0x340);
    if (local_8 < fVar4) {
      fVar4 = local_8;
    }
    local_10 = fVar2;
    local_c = fVar1;
    local_8 = fVar4;
    local_4 = fVar3;
  }
  if (param_1[0x75] != 0) {
    FUN_0041f2d0();
    iVar5 = param_1[0x75];
    fVar1 = *(float *)(iVar5 + 0x354);
    if (fVar1 < local_c) {
      fVar1 = local_c;
    }
    fVar2 = *(float *)(iVar5 + 0x350);
    if (fVar2 < local_10) {
      fVar2 = local_10;
    }
    fVar3 = *(float *)(iVar5 + 0x344);
    if (local_4 < fVar3) {
      fVar3 = local_4;
    }
    fVar4 = *(float *)(iVar5 + 0x340);
    if (local_8 < fVar4) {
      fVar4 = local_8;
    }
    local_10 = fVar2;
    local_c = fVar1;
    local_8 = fVar4;
    local_4 = fVar3;
  }
  fVar2 = local_4;
  fVar1 = local_8;
  fVar6 = (float10)FUN_00623ff0();
  if (0.0 < (float)fVar6) {
    (**(code **)(*param_1 + 0x74))(&local_10);
    param_1[0x6d] = (int)fVar1;
    param_1[0x6e] = (int)fVar2;
  }
  return;
}

