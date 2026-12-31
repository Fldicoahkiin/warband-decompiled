// rglParticle_system::render(rglRender_context*)  Linux 0xe67a40

/* rglParticle_system::render(rglRender_context*) */

void __thiscall rglParticle_system::render(rglParticle_system *this,rglRender_context *param_1)

{
  rglScene *this_00;
  undefined8 uVar1;
  undefined8 uVar2;
  rglMesh *prVar3;
  rglParticle *prVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_78;
  float local_74;
  float local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_30;
  
  this_00 = *(rglScene **)(param_1 + 0x270);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (((this_00 != (rglScene *)0x0) &&
      ((*(long *)(this + 0x20) - *(long *)(this + 0x18) >> 2) * -0x70a3d70a3d70a3d7 != 0)) &&
     ((rgl_config._40_4_ != 0 || (module_ini_options._432_4_ != 0)))) {
    if (*(long *)this == 0) {
      uVar2 = rglScene::get_particle_mesh_with_material(this_00,*(rglMaterial **)(this + 8));
      *(undefined8 *)this = uVar2;
    }
    uVar2 = *(undefined8 *)(this + 200);
    local_50 = *(undefined8 *)(this + 0xd0);
    uVar1 = *(undefined8 *)(this_00 + 0x3b0);
    local_58._0_4_ = (float)uVar2;
    local_58._4_4_ = (float)((ulong)uVar2 >> 0x20);
    local_60 = *(undefined8 *)(this_00 + 0x3b8);
    local_68._0_4_ = (float)uVar1;
    local_68._4_4_ = (float)((ulong)uVar1 >> 0x20);
    local_70 = (float)local_68 * local_58._4_4_ - local_68._4_4_ * (float)local_58;
    local_78 = local_68._4_4_ * (float)local_50 - (float)local_60 * local_58._4_4_;
    local_74 = (float)local_60 * (float)local_58 - (float)local_68 * (float)local_50;
    fVar5 = local_78 * local_78 + local_74 * local_74 + local_70 * local_70;
    fVar6 = SQRT(fVar5);
    fVar7 = local_58._4_4_;
    if (NAN(fVar6)) {
      local_68 = uVar1;
      local_58 = uVar2;
      fVar6 = sqrtf(fVar5);
      fVar7 = local_58._4_4_;
      uVar2 = local_58;
    }
    local_58 = uVar2;
    if (1e-10 < fVar6) {
      fVar6 = 1.0 / fVar6;
      local_78 = local_78 * fVar6;
      local_74 = local_74 * fVar6;
      local_70 = fVar6 * local_70;
    }
    else {
      local_74 = 1.0;
      local_78 = 0.0;
      local_70 = 0.0;
    }
    fVar6 = local_70 * (float)local_58;
    fVar5 = (float)local_58 * local_74;
    local_68 = CONCAT44((float)local_50 * local_78 - fVar6,
                        fVar7 * local_70 - (float)local_50 * local_74);
    local_60 = CONCAT44(local_60._4_4_,fVar5 - fVar7 * local_78);
    if ((*(rglParticle **)(this + 0x18) != *(rglParticle **)(this + 0x20)) &&
       (prVar3 = *(rglMesh **)this,
       (ulong)((*(long *)(prVar3 + 0x1f0) - *(long *)(prVar3 + 0x1e8) >> 3) * -0x5555555555555555) <
       16000)) {
      prVar4 = *(rglParticle **)(this + 0x18);
      do {
        add_particle_to_mesh
                  (this,prVar4,(rglMatrix_frame *)&local_78,prVar3,(rglVec3 *)(this_00 + 0x3c0));
        if (*(rglParticle **)(this + 0x20) == prVar4 + 100) break;
        prVar3 = *(rglMesh **)this;
        prVar4 = prVar4 + 100;
      } while ((ulong)((*(long *)(prVar3 + 0x1f0) - *(long *)(prVar3 + 0x1e8) >> 3) *
                      -0x5555555555555555) < 16000);
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

