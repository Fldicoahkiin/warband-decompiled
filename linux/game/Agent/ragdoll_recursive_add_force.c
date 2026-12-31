// Agent::ragdoll_recursive_add_force(rglVec3 const&, int const&, int const&)  Linux 0x10cdba0

/* Agent::ragdoll_recursive_add_force(rglVec3 const&, int const&, int const&) */

void Agent::ragdoll_recursive_add_force(rglVec3 *param_1,int *param_2,int *param_3)

{
  long lVar1;
  hkpEntity *this;
  int *piVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  float fVar7;
  undefined1 local_68 [16];
  float local_58;
  float local_54;
  float local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 8) + (long)*param_3 * 0x248;
  if (*(long *)(lVar1 + 0x240) != 0) {
    local_58 = 10.0;
    fVar7 = *(float *)((long)*param_3 * 0x1c0 +
                       *(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0x10) +
                                0xb8) + 0x128) * 0.5;
    if (fVar7 < 10.0) {
      auVar6 = ZEXT812(0x3f800000);
      if (auVar6._0_4_ <= fVar7) {
        auVar6._4_8_ = auVar6._4_8_;
        auVar6._0_4_ = fVar7;
      }
      local_58 = auVar6._0_4_;
    }
    local_50 = (float)param_2[2] * local_58;
    local_54 = (float)param_2[1] * local_58;
    local_58 = local_58 * (float)*param_2;
    get_hk_vec(local_68,(rglVec3 *)&local_58);
    auVar5 = ZEXT812(0x3ccccccd);
    if (auVar5._0_4_ <= DAT_019dcd18) {
      auVar5._4_8_ = auVar5._4_8_;
      auVar5._0_4_ = DAT_019dcd18;
    }
    this = *(hkpEntity **)(lVar1 + 0x240);
    hkpEntity::activate(this);
    hkpKeyframedRigidMotion::applyForce(auVar5._0_4_,(hkVector4f *)(this + 0x150));
  }
  if (0 < *(int *)(lVar1 + 0x224)) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      piVar2 = (int *)(lVar4 + *(long *)(lVar1 + 0x228));
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      local_58 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.3 + 0.4;
      local_50 = (float)param_2[2] * local_58;
      local_54 = (float)param_2[1] * local_58;
      local_58 = local_58 * (float)*param_2;
      if (*piVar2 != *param_3) {
        ragdoll_recursive_add_force(param_1,(int *)&local_58,piVar2);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 4;
    } while (iVar3 < *(int *)(lVar1 + 0x224));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

