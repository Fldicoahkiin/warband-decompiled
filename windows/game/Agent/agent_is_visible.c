// Agent::agent_is_visible(int, rglBody_part*)  Windows 0x4b5d90

bool __thiscall FUN_004b5d90(int param_1,uint param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  float10 fVar6;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  undefined1 local_88 [136];
  
  iVar4 = (param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (param_2 >> 4) * 4);
  bVar5 = false;
  fVar1 = *(float *)(iVar4 + 0x40) - *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(iVar4 + 0x44) - *(float *)(param_1 + 0x44);
  fVar3 = *(float *)(iVar4 + 0x48) - *(float *)(param_1 + 0x48);
  fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1;
  if (((!NAN(fVar1) && fVar1 < 90000.0 != (fVar1 == 90000.0)) && (*(int *)(param_1 + 0x868) != 0))
     && (*(int *)(iVar4 + 0x868) != 0)) {
    FUN_004adb30(&local_a8,&local_98);
    FUN_0040f400(&local_cc,*(int *)(*(int *)(*(int *)(iVar4 + 0x868) + 0x2d4) + 4) + 0x13b0);
    local_c4 = local_c4 + 0.2;
    fVar1 = local_c4 - local_a0;
    local_b8 = local_cc - local_a8;
    local_b4 = local_c8 - local_a4;
    local_b0 = fVar1;
    fVar6 = (float10)FUN_0040f340();
    local_bc = (float)fVar6;
    if (param_3 != 0) {
      FUN_00435660(0x3c23d70a,&local_a8,&local_cc);
      iVar4 = FUN_00414470(local_88,param_3,0,0);
      if (iVar4 != 0) {
        return false;
      }
    }
    if ((local_90 * fVar1 + (local_cc - local_a8) * local_98 + local_94 * (local_c8 - local_a4) <=
         -0.3) && (2.0 <= local_bc)) {
      return false;
    }
    iVar4 = FUN_00436040(&local_a8,&local_cc,0x43c80000,&DAT_008b7fac);
    bVar5 = iVar4 != 0;
    iVar4 = FUN_004a1620(param_2);
    if (iVar4 != -1) {
      *(undefined4 *)(iVar4 * 0x30 + 0x5a94 + param_1) = DAT_008b7fac;
    }
  }
  return bVar5;
}

