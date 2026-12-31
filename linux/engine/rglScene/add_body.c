// rglScene::add_body(rglBody_part*, rglMatrix_frame const&, bool)  Linux 0xe023d0

/* rglScene::add_body(rglBody_part*, rglMatrix_frame const&, bool) */

hkpRigidBody * __thiscall
rglScene::add_body(rglScene *this,rglBody_part *param_1,rglMatrix_frame *param_2,bool param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [12];
  int iVar6;
  int iVar7;
  long *plVar8;
  hkpRigidBody *this_00;
  long lVar9;
  long *in_FS_OFFSET;
  bool bVar10;
  undefined8 local_198;
  ulong uStack_190;
  rglBody_part *local_180;
  hkQuaternionf local_178 [16];
  hkRotationf local_168 [48];
  undefined8 local_138;
  ulong uStack_130;
  hkpRigidBodyCinfo local_128 [8];
  long *local_120;
  undefined4 local_98;
  undefined4 local_88;
  undefined4 local_80;
  undefined1 local_74;
  undefined1 local_5c;
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  iVar6 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
  if (iVar6 == 2) {
    iVar6 = rglManifold::add_extra_face
                      (*(rglManifold **)(this + 0x130),*(int *)(param_1 + 0x120),
                       (rglVec3 *)(param_1 + 0x50));
    lVar9 = *(long *)(this + 0x130);
    *(int *)(param_1 + 8) = iVar6;
    *(rglBody_part **)((long)iVar6 * 0x90 + *(long *)(lVar9 + 0x18) + 0x88) = param_1;
  }
  else {
    iVar6 = (**(code **)(*(long *)param_1 + 0x10))(param_1);
    if (iVar6 == 3) {
      lVar9 = 0;
      iVar6 = 0;
      if (0 < *(int *)(param_1 + 0x58)) {
        do {
          iVar7 = (**(code **)(**(long **)(*(long *)(param_1 + 0x50) + lVar9) + 0x10))();
          if (iVar7 == 2) {
            iVar7 = rglManifold::add_extra_face
                              (*(rglManifold **)(this + 0x130),
                               *(int *)(*(long *)(*(long *)(param_1 + 0x50) + lVar9) + 0x120),
                               (rglVec3 *)(*(long *)(*(long *)(param_1 + 0x50) + lVar9) + 0x50));
            lVar3 = *(long *)(this + 0x130);
            lVar4 = *(long *)(*(long *)(param_1 + 0x50) + lVar9);
            *(int *)(lVar4 + 8) = iVar7;
            *(long *)((long)iVar7 * 0x90 + *(long *)(lVar3 + 0x18) + 0x88) = lVar4;
          }
          iVar6 = iVar6 + 1;
          lVar9 = lVar9 + 8;
        } while (iVar6 < *(int *)(param_1 + 0x58));
      }
    }
    else {
      (**(code **)(*(long *)param_1 + 0x10))(param_1);
    }
  }
  puVar2 = *(undefined8 **)(this + 0x88);
  local_180 = param_1;
  if (puVar2 == *(undefined8 **)(this + 0x90)) {
    std::vector<rglBody_part*,std::allocator<rglBody_part*>>::
    _M_emplace_back_aux<rglBody_part*const&>
              ((vector<rglBody_part*,std::allocator<rglBody_part*>> *)(this + 0x80),&local_180);
  }
  else {
    if (puVar2 == (undefined8 *)0x0) {
      lVar9 = 0;
    }
    else {
      *puVar2 = param_1;
      lVar9 = *(long *)(this + 0x88);
    }
    *(long *)(this + 0x88) = lVar9 + 8;
  }
  rglScene_map::insert_body_aux((rglScene_map *)this,local_180);
  plVar8 = (long *)rglPhysicsManager::get_body_shape(param_1,param_2);
  hkpRigidBodyCinfo::hkpRigidBodyCinfo(local_128);
  local_80 = 0;
  if (((byte)param_1[0xe] & 2) == 0) {
    local_98 = 0;
    if (param_3) {
      local_74 = 4;
      local_5c = 1;
      local_88 = 0x40000000;
    }
    else {
      local_74 = 5;
      local_5c = 0;
      local_88 = 0x40000000;
    }
  }
  else {
    local_98 = 0x41f00000;
    local_74 = 1;
    local_5c = 4;
    local_88 = 0x3f666666;
    if ((rgl_give_performance_warnings != 0) && (*(char *)((long)plVar8 + 0xc) == '\t')) {
      rgl_post_warning_line
                (
                "Performance Warning: Using dynamic physics with triangular meshes can decrease performance!"
                );
    }
  }
  local_120 = plVar8;
  this_00 = (hkpRigidBody *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x2d0);
                    /* try { // try from 00e02505 to 00e02509 has its CatchHandler @ 00e026fb */
  hkpRigidBody::hkpRigidBody(this_00,local_128);
  rglPhysicsManager::add_entity
            ((rglPhysicsManager *)rgl_physics_manager,(hkpEntity *)this_00,param_1);
  if (*(short *)((long)plVar8 + 10) != 0) {
    do {
      uVar1 = *(uint *)(plVar8 + 1);
      LOCK();
      bVar10 = uVar1 == *(uint *)(plVar8 + 1);
      if (bVar10) {
        *(uint *)(plVar8 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar10);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*plVar8 + 0x20))(plVar8);
    }
  }
  if (*(short *)(this_00 + 10) != 0) {
    do {
      uVar1 = *(uint *)(this_00 + 8);
      LOCK();
      bVar10 = uVar1 == *(uint *)(this_00 + 8);
      if (bVar10) {
        *(uint *)(this_00 + 8) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar10);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)this_00 + 0x20))(this_00);
    }
  }
  rglPhysicsManager::set_entity_filter_with_body_flags
            ((rglPhysicsManager *)rgl_physics_manager,(hkpEntity *)this_00,*(int *)(param_1 + 0xc));
  auVar5 = *(undefined1 (*) [12])(param_2 + 0x30);
  getHkQuat(local_178);
  hkRotationf::set(local_168,local_178);
  local_198 = auVar5._0_8_;
  uStack_190 = (ulong)auVar5._8_4_;
  local_138 = local_198;
  uStack_130 = uStack_190;
  hkpRigidBody::setTransform((hkTransformf *)this_00);
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

