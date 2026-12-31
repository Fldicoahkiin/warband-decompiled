// Mission::add_particle_system_burst(int, rglMatrix_frame const&, int)  Linux 0xfea260

/* Mission::add_particle_system_burst(int, rglMatrix_frame const&, int) */

rglParticle_system *
Mission::add_particle_system_burst(int param_1,rglMatrix_frame *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  rglScene *this;
  undefined8 uVar5;
  undefined8 uVar6;
  rglParticle_system *prVar7;
  long lVar8;
  int in_ECX;
  undefined4 in_register_00000014;
  rglMatrix_frame *this_00;
  int iVar9;
  undefined4 in_register_0000003c;
  long in_FS_OFFSET;
  undefined8 uVar10;
  undefined8 uVar11;
  float in_XMM1_Da;
  undefined4 in_XMM1_Db;
  undefined8 local_88;
  ulong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  this_00 = (rglMatrix_frame *)CONCAT44(in_register_00000014,param_3);
  iVar9 = (int)param_2;
  this = *(rglScene **)CONCAT44(in_register_0000003c,param_1);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(byte *)(psys_manager + 0x9a + (long)iVar9 * 0x1e0) & 2) == 0) {
LAB_00fea2fd:
    prVar7 = (rglParticle_system *)rglScene::get_empty_burst_particle_system(this);
    local_88 = 0;
    local_80 = local_80 & 0xffffffff00000000;
    Particle_system_manager::fill_particle_system_instance
              ((Particle_system_manager *)&psys_manager,prVar7,iVar9,(rglVec3 *)&local_88);
  }
  else {
    in_XMM1_Db = 0;
    in_XMM1_Da = (*(float *)(this_00 + 0x34) - *(float *)(this + 0x3c4)) *
                 (*(float *)(this_00 + 0x34) - *(float *)(this + 0x3c4)) +
                 (*(float *)(this_00 + 0x30) - *(float *)(this + 0x3c0)) *
                 (*(float *)(this_00 + 0x30) - *(float *)(this + 0x3c0));
    if ((*(float *)(this_00 + 0x38) - *(float *)(this + 0x3c8)) *
        (*(float *)(this_00 + 0x38) - *(float *)(this + 0x3c8)) + in_XMM1_Da <= 625.0)
    goto LAB_00fea2fd;
    in_XMM1_Da = *(float *)(psys_manager + 0x32c + (long)iVar9 * 0x1e0);
    in_XMM1_Db = 0;
    prVar7 = (rglParticle_system *)0x0;
    if (in_XMM1_Da <= 0.0) goto LAB_00fea46c;
    prVar7 = (rglParticle_system *)rglScene::get_empty_burst_particle_system(this);
    local_88 = 0;
    local_80 = local_80 & 0xffffffff00000000;
    Particle_system_manager::fill_particle_system_instance
              ((Particle_system_manager *)&psys_manager,prVar7,iVar9 + 1,(rglVec3 *)&local_88);
    in_ECX = in_ECX / 2;
  }
  local_58 = rglMatrix_frame::transform_to_parent(this_00,(rglVec3 *)(prVar7 + 0x178));
  local_50 = CONCAT44(in_XMM1_Db,in_XMM1_Da);
  uVar10 = rglMat3::transform_to_parent((rglMat3 *)this_00,(rglVec3 *)(prVar7 + 0x168));
  uVar6 = CONCAT44(in_XMM1_Db,in_XMM1_Da);
  uVar11 = rglMat3::transform_to_parent((rglMat3 *)this_00,(rglVec3 *)(prVar7 + 0x158));
  uVar5 = CONCAT44(in_XMM1_Db,in_XMM1_Da);
  local_88 = rglMat3::transform_to_parent((rglMat3 *)this_00,(rglVec3 *)(prVar7 + 0x148));
  local_80 = CONCAT44(in_XMM1_Db,in_XMM1_Da);
  *(undefined8 *)(prVar7 + 0x108) = local_88;
  *(ulong *)(prVar7 + 0x110) = local_80;
  *(undefined8 *)(prVar7 + 0x118) = uVar11;
  *(undefined8 *)(prVar7 + 0x120) = uVar5;
  *(undefined8 *)(prVar7 + 0x128) = uVar10;
  *(undefined8 *)(prVar7 + 0x130) = uVar6;
  *(undefined8 *)(prVar7 + 0x138) = local_58;
  *(undefined8 *)(prVar7 + 0x140) = local_50;
  if ((*(long *)(prVar7 + 8) != 0) && ((*(byte *)(*(long *)(prVar7 + 8) + 0xb0) & 0x40) != 0)) {
    lVar8 = (long)*(int *)((long)CONCAT44(in_register_0000003c,param_1) + 0xd8d4) * 0x170 + skyboxes
    ;
    fVar1 = *(float *)(lVar8 + 0x144);
    fVar2 = *(float *)(lVar8 + 0x140);
    fVar3 = *(float *)(lVar8 + 0x154);
    fVar4 = *(float *)(lVar8 + 0x150);
    *(float *)(prVar7 + 0xf4) = *(float *)(lVar8 + 0x148) * 0.3 + *(float *)(lVar8 + 0x158);
    *(float *)(prVar7 + 0xf0) = fVar1 * 0.3 + fVar3;
    *(float *)(prVar7 + 0xec) = fVar2 * 0.3 + fVar4;
  }
  *(uint *)(prVar7 + 0xfc) = *(uint *)(prVar7 + 0xfc) & 0xfffffffe;
  *(int *)(prVar7 + 0x1b4) = in_ECX;
  *(int *)(prVar7 + 0x1b0) = in_ECX;
  *(undefined4 *)(prVar7 + 0x1b8) = 0;
  local_78 = uVar11;
  local_70 = uVar5;
  local_68 = uVar10;
  local_60 = uVar6;
LAB_00fea46c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return prVar7;
}

