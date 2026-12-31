// get_dir_from_orienation_look_dir(rglVec3 const&, float const&, rglVec3 const&)  Linux 0x1085530

/* get_dir_from_orienation_look_dir(rglVec3 const&, float const&, rglVec3 const&) */

undefined1  [16] get_dir_from_orienation_look_dir(rglVec3 *param_1,float *param_2,rglVec3 *param_3)

{
  ulong uVar1;
  long in_FS_OFFSET;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float local_30;
  float local_2c [3];
  long local_20;
  
  fVar2 = *(float *)param_1;
  fVar6 = *(float *)(param_1 + 4);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(ulong *)(param_1 + 8);
  sincosf(*param_2,local_2c,&local_30);
  fVar5 = fVar2 * local_30 - local_2c[0] * fVar6;
  fVar3 = local_2c[0] * fVar2 + fVar6 * local_30;
  fVar2 = fVar3 * fVar3 + fVar5 * fVar5 + 0.0;
  fVar6 = SQRT(fVar2);
  if (NAN(fVar6)) {
    fVar6 = sqrtf(fVar2);
  }
  fVar2 = 0.0;
  if (1e-10 < fVar6) {
    fVar2 = fVar5 * (1.0 / fVar6);
    auVar4 = ZEXT416((uint)(fVar3 * (1.0 / fVar6)));
  }
  else {
    auVar4 = ZEXT816(0x3f800000);
  }
  fVar3 = *(float *)(param_3 + 4) * *(float *)(param_3 + 4) + *(float *)param_3 * *(float *)param_3;
  fVar6 = SQRT(fVar3);
  if (NAN(fVar6)) {
    fVar6 = sqrtf(fVar3);
    auVar4 = ZEXT416(auVar4._0_4_);
  }
  auVar4._0_4_ = auVar4._0_4_ * fVar6;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar7._8_8_ = uVar1 & 0xffffffff00000000 | (ulong)*(uint *)(param_3 + 8);
  auVar7._0_8_ = (ulong)(uint)(fVar2 * fVar6) | auVar4._0_8_ << 0x20;
  return auVar7;
}

