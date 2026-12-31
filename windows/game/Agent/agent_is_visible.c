// Agent::agent_is_visible(int, rglBody_part*)  Windows 0x4b5d90

bool __thiscall FUN_004b5d90(int param_1,uint param_2,int param_3)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  undefined1 local_88 [136];
  
  iVar2 = (param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (param_2 >> 4) * 4);
  bVar3 = false;
  local_dc = *(float *)(iVar2 + 0x40) - *(float *)(param_1 + 0x40);
  local_d8 = *(float *)(iVar2 + 0x44) - *(float *)(param_1 + 0x44);
  local_d4 = *(float *)(iVar2 + 0x48) - *(float *)(param_1 + 0x48);
  fVar1 = local_d4 * local_d4 + local_d8 * local_d8 + local_dc * local_dc;
  if (((!NAN(fVar1) && fVar1 < 90000.0 != (fVar1 == 90000.0)) && (*(int *)(param_1 + 0x868) != 0))
     && (*(int *)(iVar2 + 0x868) != 0)) {
    FUN_004adb30(&local_a8,&local_98);
    FUN_0040f400((void *)(*(int *)(iVar2 + 0x868) + 0x58),&local_cc,
                 (float *)(*(int *)(*(int *)(*(int *)(iVar2 + 0x868) + 0x2d4) + 4) + 0x13b0));
    local_c4 = local_c4 + 0.2;
    local_dc = local_cc - local_a8;
    local_d8 = local_c8 - local_a4;
    local_d0 = local_ac;
    local_d4 = local_c4 - local_a0;
    local_b8 = local_dc;
    local_b4 = local_d8;
    local_b0 = local_d4;
    local_bc = FUN_0040f340(&local_dc);
    local_94 = local_94 * local_d8;
    local_98 = local_dc * local_98;
    local_90 = local_90 * local_d4;
    if (param_3 != 0) {
      FUN_00435660(0x3c23d70a,&local_a8,&local_cc);
      iVar2 = FUN_00414470(local_88,param_3,0,0);
      if (iVar2 != 0) {
        return false;
      }
    }
    if ((local_90 + local_98 + local_94 <= -0.3) && (2.0 <= local_bc)) {
      return false;
    }
    iVar2 = FUN_00436040(&local_a8,&local_cc,0x43c80000,&DAT_008b7fac);
    bVar3 = iVar2 != 0;
    iVar2 = FUN_004a1620(param_2);
    if (iVar2 != -1) {
      *(undefined4 *)(iVar2 * 0x30 + 0x5a94 + param_1) = DAT_008b7fac;
    }
  }
  return bVar3;
}

