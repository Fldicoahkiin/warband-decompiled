// rglRender_context::update_sun_visibility()  Linux 0xe271a0

/* rglRender_context::update_sun_visibility() */

void __thiscall rglRender_context::update_sun_visibility(rglRender_context *this)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  float *pfVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_48;
  undefined8 local_40;
  float local_38 [10];
  long local_10;
  
  local_40 = *(undefined8 *)(this + 0x1b8);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(undefined8 *)(this + 0x1b0);
  if (*(long *)(this + 0x230) - (long)*(long **)(this + 0x228) >> 3 == 0) {
    fVar7 = 1.0;
    fVar9 = 0.0;
    fVar5 = 0.0;
  }
  else {
    lVar2 = **(long **)(this + 0x228);
    fVar5 = *(float *)(lVar2 + 0x44);
    fVar7 = *(float *)(lVar2 + 0x48);
    fVar9 = *(float *)(lVar2 + 0x4c);
  }
  fVar6 = 0.0;
  local_38[0] = 1.0;
  local_38[1] = 0.9;
  local_38[2] = 0.9;
  local_38[3] = 0.9;
  local_38[4] = 0.9;
  local_38[5] = 0.7;
  local_38[6] = 0.7;
  local_38[7] = 0.7;
  local_38[8] = 0.7;
  local_48._0_4_ = (float)uVar1;
  local_48._4_4_ = (float)((ulong)uVar1 >> 0x20);
  local_48 = uVar1;
  if (((DAT_040ff520 == 0) || (rgl_HLSL_mode == 0)) || (DAT_040ff1f0 == 0)) {
    if (*(rglScene **)(this + 0x270) != (rglScene *)0x0) {
      local_38[2] = (float)local_40 - fVar9 * 500.0;
      local_38[1] = local_48._4_4_ - fVar7 * 500.0;
      local_38[0] = (float)local_48 - fVar5 * 500.0;
      iVar3 = rglScene::check_point_can_see_point
                        (*(rglScene **)(this + 0x270),(rglVec3 *)&local_48,(rglVec3 *)local_38,500.0
                         ,(rglBody_part **)0x0);
      if (iVar3 == 0) {
        fVar5 = *(float *)(this + 0x290) - DAT_019dcd18 * 3.5;
      }
      else {
        fVar5 = DAT_019dcd18 * 3.5 + *(float *)(this + 0x290);
      }
      goto joined_r0x00e2749b;
    }
LAB_00e27470:
    fVar5 = 2.0;
  }
  else {
    fVar9 = local_48._4_4_ - *(float *)(DAT_040ff520 + 0x2a4);
    fVar5 = (float)local_48 - *(float *)(DAT_040ff520 + 0x2a0);
    fVar7 = (float)local_40 - *(float *)(DAT_040ff520 + 0x2a8);
    fVar11 = *(float *)(DAT_040ff520 + 0x290) * fVar5 + *(float *)(DAT_040ff520 + 0x294) * fVar9 +
             *(float *)(DAT_040ff520 + 0x298) * fVar7;
    fVar10 = *(float *)(DAT_040ff520 + 0x284) * fVar9 + *(float *)(DAT_040ff520 + 0x280) * fVar5 +
             *(float *)(DAT_040ff520 + 0x288) * fVar7;
    fVar5 = fVar5 * *(float *)(DAT_040ff520 + 0x270) + fVar9 * *(float *)(DAT_040ff520 + 0x274) +
            fVar7 * *(float *)(DAT_040ff520 + 0x278);
    if (*(char *)(DAT_040ff520 + 0x1a8) == '\0') {
      fVar5 = (fVar5 - *(float *)(DAT_040ff520 + 0x2b0)) /
              (*(float *)(DAT_040ff520 + 0x2b4) - *(float *)(DAT_040ff520 + 0x2b0));
      fVar10 = (fVar10 - *(float *)(DAT_040ff520 + 700)) /
               (*(float *)(DAT_040ff520 + 0x2b8) - *(float *)(DAT_040ff520 + 700));
      fVar11 = (-fVar11 - *(float *)(DAT_040ff520 + 0x2c0)) /
               (*(float *)(DAT_040ff520 + 0x2c4) - *(float *)(DAT_040ff520 + 0x2c0));
    }
    if (((fVar5 < 0.0) || (1.0 <= fVar5)) || ((fVar10 < 0.0 || (1.0 <= fVar10)))) goto LAB_00e27470;
    pfVar4 = local_38;
    do {
      if (fVar11 - 0.001 <= 0.0) {
        fVar6 = fVar6 + *pfVar4;
      }
      pfVar4 = pfVar4 + 1;
    } while (local_38 + 9 != pfVar4);
    fVar5 = fVar6 * 0.13513514 + fVar6 * 0.13513514;
  }
  fVar5 = (fVar5 - *(float *)(this + 0x290)) * 10.0 * DAT_019dcd18 + *(float *)(this + 0x290);
joined_r0x00e2749b:
  if (0.0 <= fVar5) {
    uVar8 = (uint)fVar5 & -(uint)(fVar5 < 1.0) | ~-(uint)(fVar5 < 1.0) & 0x3f800000;
  }
  else {
    uVar8 = 0;
  }
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(uint *)(this + 0x290) = uVar8;
  if (local_10 != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

