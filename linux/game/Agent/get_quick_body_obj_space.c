// Agent::get_quick_body_obj_space(rglCapsule&)  Linux 0x1082ac0

/* Agent::get_quick_body_obj_space(rglCapsule&) */

void Agent::get_quick_body_obj_space(rglCapsule *param_1)

{
  long lVar1;
  long lVar2;
  ulong in_RCX;
  long *in_RSI;
  ulong in_R9;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0x2c) == 0) {
    fVar3 = *(float *)(param_1 + 0x2c0);
    if (*(int *)(param_1 + 0x120) == -1) {
      fVar4 = fVar3 * 0.95;
    }
    else {
      fVar4 = fVar3 * 1.5;
    }
    fVar6 = fVar3 * 0.0;
    fVar5 = fVar3 * -0.2 + (fVar4 - *(float *)(param_1 + 0x2ec));
    fVar8 = (fVar6 - *(float *)(param_1 + 0x2e8)) + fVar6;
    fVar6 = fVar6 + (fVar6 - *(float *)(param_1 + 0x2e4));
    in_RCX = 0;
    fVar3 = fVar3 * 0.5 + (fVar4 - *(float *)(param_1 + 0x2ec));
    in_R9 = 0;
    if ((*(long *)(param_1 + 0xa38) == 0) || (((byte)param_1[0x80e] & 0x80) == 0)) {
      fVar7 = fVar6;
      fVar4 = fVar8;
    }
    else {
      lVar2 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8);
      in_R9 = *(ulong *)(lVar2 + 0x1548);
      fVar3 = *(float *)(lVar2 + 0x1548);
      fVar8 = *(float *)(lVar2 + 0x1544);
      fVar5 = (*(float *)(lVar2 + 0x550) + *(float *)(lVar2 + 0xc28)) * 0.5;
      fVar6 = (*(float *)(lVar2 + 0x548) + *(float *)(lVar2 + 0xc20)) * 0.5;
      fVar7 = *(float *)(lVar2 + 0x1540);
      fVar4 = (*(float *)(lVar2 + 0x54c) + *(float *)(lVar2 + 0xc24)) * 0.5;
    }
    uVar9 = 0x3e800000;
    if (param_1[0x92e8] == (rglCapsule)0x0) {
      uVar9 = 0x3ebd70a4;
    }
    if (*(int *)(param_1 + 0x9384) == 2) goto LAB_01082c16;
  }
  else {
    fVar8 = *(float *)(param_1 + 0x2c0);
    fVar5 = fVar8 * 1.05;
    fVar4 = fVar8 * -0.3;
    fVar3 = fVar8 * 1.15;
    uVar9 = 0x3e800000;
    fVar6 = fVar8 * 0.0;
    fVar8 = fVar8 * 0.67;
    if (param_1[0x92e8] == (rglCapsule)0x0) {
      uVar9 = 0x3ecccccd;
    }
    fVar7 = fVar6;
    if ((*(int *)(param_1 + 0x2c) != 1) || (*(int *)(param_1 + 0x34) == 1)) goto LAB_01082c16;
  }
  uVar9 = 0;
  fVar3 = -1000.1;
  fVar5 = -1000.0;
LAB_01082c16:
  *(undefined4 *)(in_RSI + 0x12) = uVar9;
  in_RSI[0xe] = CONCAT44(fVar4,fVar6);
  in_RSI[0xf] = in_RCX & 0xffffffff00000000 | (ulong)(uint)fVar5;
  in_RSI[0x10] = CONCAT44(fVar8,fVar7);
  in_RSI[0x11] = in_R9 & 0xffffffff00000000 | (ulong)(uint)fVar3;
  if (*(code **)(*in_RSI + 0x78) == rglCapsule::refresh_min_max) {
    if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Could not recover jumptable at 0x01082d5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*in_RSI + 0x78))();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

