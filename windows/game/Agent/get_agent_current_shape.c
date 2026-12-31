// Agent::get_agent_current_shape(bool)  Windows 0x4ac3d0

int __thiscall FUN_004ac3d0(void *this,char param_1)

{
  float fVar1;
  LPVOID pvVar2;
  void *pvVar3;
  int iVar4;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined **local_98;
  float local_34;
  float local_30;
  float local_2c;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  
  FUN_00410da0();
  fVar1 = *(float *)((int)this + 0x288) * 0.0;
  local_98 = rglCapsule::vftable;
  if (*(int *)((int)this + 0x28) == 0) {
    local_b8 = *(float *)((int)this + 0x288) * 0.95;
    local_dc = *(float *)((int)this + 0x288) * 0.0;
    local_34 = fVar1 + local_dc;
    local_dc = fVar1 + local_dc;
    local_d8 = local_b8 + *(float *)((int)this + 0x288) * -0.2;
    local_d0 = *(float *)((int)this + 0x288) * 0.0;
    local_24 = local_d0 + fVar1;
    local_ec = fVar1 + local_d0;
    local_e8 = local_b8 + *(float *)((int)this + 0x288) * 0.5;
    local_f4 = 0.25;
    local_2c = local_d8;
    local_f0 = local_24;
    local_e0 = local_34;
    local_cc = local_ec;
    local_c8 = local_e8;
    local_c0 = fVar1;
    local_bc = local_dc;
    if (param_1 != '\0') {
      local_2c = local_d8 - 0.25;
      local_c8 = local_e8 + 0.25;
      local_f4 = 0.125;
      local_b8 = local_2c;
    }
  }
  else {
    local_bc = *(float *)((int)this + 0x288) * -0.3;
    local_2c = *(float *)((int)this + 0x288) * 1.05;
    local_24 = *(float *)((int)this + 0x288) * 0.0;
    local_ec = *(float *)((int)this + 0x288) * 0.67;
    local_e8 = *(float *)((int)this + 0x288) * 1.15;
    local_f4 = 0.4;
    local_34 = fVar1;
    local_f0 = local_24;
    local_cc = local_ec;
    local_c8 = local_e8;
    if (param_1 != '\0') {
      local_dc = *(float *)((int)this + 0x288) * 0.0;
      local_d8 = *(float *)((int)this + 0x288) * 0.95;
      local_ec = *(float *)((int)this + 0x288) * 0.0;
      local_34 = local_dc + local_ec;
      local_ec = local_dc + local_ec;
      local_e8 = local_d8 + *(float *)((int)this + 0x288) * -0.2;
      local_b0 = *(float *)((int)this + 0x288) * 0.0;
      local_a8 = *(float *)((int)this + 0x288) * 0.5;
      local_24 = local_b0 + local_dc;
      local_dc = local_dc + local_b0;
      local_d8 = local_d8 + local_a8;
      local_2c = local_e8 - 0.4;
      local_c8 = local_d8 + 0.4;
      local_bc = local_ec - 0.3;
      local_cc = local_dc - 0.3;
      local_f4 = 0.34;
      local_f0 = local_34;
      local_e0 = local_24;
      local_b8 = local_2c;
      local_ac = local_b0;
    }
  }
  local_14 = local_f4;
  local_20 = local_cc;
  local_30 = local_bc;
  local_1c = local_c8;
  FUN_00651a80();
  FUN_004265c0(&local_f0,&local_34);
  FUN_004265c0(&local_b0,&local_24);
  if (*(int *)((int)this + 0x28) == 0) {
    pvVar2 = TlsGetValue(DAT_02dad240);
    pvVar3 = (void *)FUN_00645ab0(pvVar2,0x40,0x28);
    *(undefined2 *)((int)pvVar3 + 4) = 0x40;
    iVar4 = FUN_0066b5c0(pvVar3,&local_f0,&local_b0,local_14);
    *(void **)(iVar4 + 8) = this;
    return iVar4;
  }
  pvVar2 = TlsGetValue(DAT_02dad240);
  pvVar3 = (void *)FUN_00645ab0(pvVar2,0x40,0x28);
  *(undefined2 *)((int)pvVar3 + 4) = 0x40;
  iVar4 = FUN_0066b5c0(pvVar3,&local_f0,&local_b0,local_14 * 0.75);
  *(void **)(iVar4 + 8) = this;
  return iVar4;
}

