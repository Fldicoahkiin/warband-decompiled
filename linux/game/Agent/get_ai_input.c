// Agent::get_ai_input(float, Control_rec&)  Linux 0x109cdf0

/* Agent::get_ai_input(float, Control_rec&) */

void __thiscall Agent::get_ai_input(Agent *this,float param_1,Control_rec *param_2)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  long in_FS_OFFSET;
  float fVar8;
  float __x;
  float fVar9;
  float local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  fVar8 = *(float *)(this + 0x8be8);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(this + 0x8bf8);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(this + 0x8bfc);
  if (fVar8 < -0.999) {
    uVar5 = 0xbf7fbe77;
  }
  else {
    uVar5 = (uint)fVar8 & -(uint)(fVar8 < 0.999) | ~-(uint)(fVar8 < 0.999) & 0x3f7fbe77;
  }
  *(uint *)(this + 0x9480) = uVar5;
  fVar8 = *(float *)(this + 0x9478) * *(float *)(this + 0x9478) +
          *(float *)(this + 0x947c) * *(float *)(this + 0x947c);
  fVar9 = SQRT(fVar8);
  if (NAN(fVar9)) {
    fVar9 = sqrtf(fVar8);
  }
  __x = 1.0 - *(float *)(this + 0x9480) * *(float *)(this + 0x9480);
  fVar8 = SQRT(__x);
  if (NAN(fVar8)) {
    fVar8 = sqrtf(__x);
  }
  if ((fVar9 < fVar8 - 1e-07) || (fVar8 + 1e-07 < fVar9)) {
    if (1e-09 < fVar9) {
      *(float *)(this + 0x9478) = *(float *)(this + 0x9478) * (fVar8 / fVar9);
      *(float *)(this + 0x947c) = (fVar8 / fVar9) * *(float *)(this + 0x947c);
    }
    else {
      *(float *)(this + 0x947c) = fVar8;
      *(undefined4 *)(this + 0x9478) = 0;
    }
  }
  local_24 = atan2f(-(float)*(undefined8 *)(this + 0x8be0),
                    (float)((ulong)*(undefined8 *)(this + 0x8be0) >> 0x20));
  set_look_dirf_server(this,&local_24);
  lVar3 = DAT_040ff1b0;
  lVar6 = *(long *)(this + 0x8c18);
  bVar2 = false;
  if (lVar6 == *(long *)(this + 0x8c38)) {
LAB_0109cf56:
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | *(uint *)(this + 0x8c78);
LAB_0109cf5f:
    iVar7 = *(int *)(this + 0x9070);
    if (-1 < iVar7) goto LAB_0109cf70;
LAB_0109d074:
    if (*(int *)(this + 0x9078) < 0) goto LAB_0109d0cd;
    iVar1 = *(int *)(this + 0x90a0);
    uVar5 = *(uint *)(param_2 + 0x20) & 0xfffc01ff;
    *(uint *)(param_2 + 0x20) = uVar5;
    if (1 < iVar1 - 1U) {
      uVar4 = 0xffffffff;
      if (*(uint *)(this + 0x9078) < 4) {
        uVar4 = uVar5 | *(uint *)(&DAT_0143f070 + (ulong)*(uint *)(this + 0x9078) * 4);
      }
      *(uint *)(param_2 + 0x20) = uVar4;
      *(undefined8 *)(this + 37000) = (&rgl_cur_msec)[*(int *)(this + 0x9080)];
      goto LAB_0109d0cd;
    }
    if ((float)((&rgl_cur_msec)[*(int *)(this + 0x9080)] - *(long *)(this + 37000)) / 100000.0 <
        *(float *)(this + 0x907c)) {
      uVar4 = 0xffffffff;
      if (*(uint *)(this + 0x9078) < 4) {
        uVar4 = uVar5 | *(uint *)(&DAT_0143f070 + (ulong)*(uint *)(this + 0x9078) * 4);
      }
      *(uint *)(param_2 + 0x20) = uVar4;
      goto LAB_0109d0cd;
    }
    *(undefined4 *)(this + 0x9078) = 0xffffffff;
    if (iVar7 != -2) goto LAB_0109cfc9;
LAB_0109d0d6:
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xffffe1ff;
LAB_0109d0dd:
    *(undefined4 *)(this + 0x9070) = 0xffffffff;
  }
  else {
    do {
      if (lVar3 <= *(long *)(lVar6 + 0x28)) {
        if (bVar2) goto LAB_0109cf5f;
        goto LAB_0109cf56;
      }
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | *(uint *)(lVar6 + 0x20);
      *(undefined8 *)(this + 0x8c58) = *(undefined8 *)param_2;
      *(undefined8 *)(this + 0x8c60) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(this + 0x8c68) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(this + 0x8c70) = *(undefined8 *)(param_2 + 0x18);
      *(undefined4 *)(this + 0x8c78) = *(undefined4 *)(param_2 + 0x20);
      *(Control_rec *)(this + 0x8c7c) = param_2[0x24];
      if (lVar6 == *(long *)(this + 0x8c28) + -0x30) {
        ::operator_delete(*(void **)(this + 0x8c20));
        lVar6 = *(long *)(this + 0x8c30);
        *(long *)(this + 0x8c30) = lVar6 + 8;
        lVar6 = *(long *)(lVar6 + 8);
        *(long *)(this + 0x8c20) = lVar6;
        *(long *)(this + 0x8c18) = lVar6;
        *(long *)(this + 0x8c28) = lVar6 + 0x1e0;
      }
      else {
        lVar6 = lVar6 + 0x30;
        *(long *)(this + 0x8c18) = lVar6;
      }
      bVar2 = true;
    } while (*(long *)(this + 0x8c38) != lVar6);
    iVar7 = *(int *)(this + 0x9070);
    if (iVar7 < 0) goto LAB_0109d074;
LAB_0109cf70:
    uVar5 = *(uint *)(param_2 + 0x20);
    iVar1 = *(int *)(this + 0x909c);
    *(uint *)(param_2 + 0x20) = uVar5 & 0xfffc01ff;
    if (iVar1 == 2) goto LAB_0109d0dd;
    if ((iVar1 == 1) && (*(int *)(this + 0x9074) == 0)) {
LAB_0109d0cd:
      if (iVar7 == -2) goto LAB_0109d0d6;
    }
    else {
      uVar4 = 0xffffffff;
      if (*(uint *)(this + 0x9070) < 4) {
        uVar4 = uVar5 & 0xfffc01ff | *(uint *)(&DAT_0143f080 + (ulong)*(uint *)(this + 0x9070) * 4);
      }
      *(uint *)(param_2 + 0x20) = uVar4;
    }
  }
  if (*(int *)(this + 0x9078) == -2) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffc1fff;
    *(undefined4 *)(this + 0x9078) = 0xffffffff;
  }
LAB_0109cfc9:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

