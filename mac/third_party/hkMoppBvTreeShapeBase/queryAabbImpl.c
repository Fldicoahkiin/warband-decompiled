// hkMoppBvTreeShapeBase::queryAabbImpl(hkAabb const&, unsigned int*, int) const  macOS 0x100895d30

undefined4 FUN_100895d30(long param_1,float *param_2,undefined8 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 local_e8;
  undefined4 local_e0;
  uint local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined1 local_c8 [16];
  long local_b8 [10];
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  long local_18;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_18 = *(long *)PTR____stack_chk_guard_100c10798;
  local_48 = *(undefined8 *)(param_1 + 0x28);
  local_40 = *(undefined4 *)(param_1 + 0x30);
  local_58 = *(undefined8 *)(param_1 + 0x40);
  uStack_50 = *(undefined8 *)(param_1 + 0x48);
  local_38 = 2;
  local_cc = *(float *)(param_1 + 0x4c);
  fVar3 = 16777216.0 / local_cc;
  local_d8 = *(float *)(param_1 + 0x40);
  local_d0 = *(float *)(param_1 + 0x48);
  auVar4._0_4_ = local_d8 + fVar3;
  auVar4._4_4_ = (float)((ulong)*(undefined8 *)(param_1 + 0x40) >> 0x20) + fVar3;
  auVar4._8_4_ = local_d0 + fVar3;
  auVar4._12_4_ = local_cc + fVar3;
  if (local_d8 <= *param_2) {
    local_d8 = *param_2;
  }
  local_d4 = *(float *)(param_1 + 0x44);
  if (*(float *)(param_1 + 0x44) <= param_2[1]) {
    local_d4 = param_2[1];
  }
  if (local_d0 <= param_2[2]) {
    local_d0 = param_2[2];
  }
  if (local_cc <= param_2[3]) {
    local_cc = param_2[3];
  }
  local_c8 = minps(auVar4,*(undefined1 (*) [16])(param_2 + 4));
  local_e0 = 0;
  local_dc = param_4 | 0x80000000;
  local_e8 = param_3;
  local_3c = local_40;
  FUN_100743f80(local_b8,local_68,&local_d8,&local_e8);
  uVar1 = *(undefined4 *)(local_b8[0] + 8);
  local_e0 = 0;
  if (-1 < (int)local_dc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_e8,local_dc << 2);
  }
  if (*(long *)puVar2 != local_18) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar1;
}

