// Terrain_generator::transfer_to_havok()  Linux 0xeef6b0

/* Terrain_generator::transfer_to_havok() */

void __thiscall Terrain_generator::transfer_to_havok(Terrain_generator *this)

{
  uint uVar1;
  hkpEntity *phVar2;
  long *plVar3;
  hkpRigidBody *this_00;
  long *in_FS_OFFSET;
  bool bVar4;
  hkpRigidBodyCinfo ahStack_118 [8];
  long *local_110;
  undefined4 local_78;
  undefined4 local_70;
  undefined1 local_64;
  undefined1 local_4c;
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  if ((rgl_physics_manager._48_8_ != 0) &&
     (*(rglBody_part **)(this + 0xfb8860) != (rglBody_part *)0x0)) {
    phVar2 = (hkpEntity *)
             rglPhysicsManager::find_entity_with_data
                       ((rglPhysicsManager *)rgl_physics_manager,*(rglBody_part **)(this + 0xfb8860)
                       );
    if (phVar2 != (hkpEntity *)0x0) {
      rglPhysicsManager::remove_entity((rglPhysicsManager *)rgl_physics_manager,phVar2);
    }
    plVar3 = (long *)loadMOPP((vector *)(this + 0xfb8868),(vector *)(this + 0xfb8880),true);
    hkpRigidBodyCinfo::hkpRigidBodyCinfo(ahStack_118);
    local_64 = 5;
    local_4c = 0;
    local_70 = 0;
    local_78 = 0x40000000;
    local_110 = plVar3;
    this_00 = (hkpRigidBody *)
              (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*in_FS_OFFSET + 0x58),0x2d0);
                    /* try { // try from 00eef781 to 00eef785 has its CatchHandler @ 00eef82c */
    hkpRigidBody::hkpRigidBody(this_00,ahStack_118);
    if (*(short *)((long)plVar3 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar4 = uVar1 == *(uint *)(plVar3 + 1);
        if (bVar4) {
          *(uint *)(plVar3 + 1) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))(plVar3);
      }
    }
    rglPhysicsManager::set_collidable_filter
              ((rglPhysicsManager *)rgl_physics_manager,this_00 + 0x20,5);
    rglPhysicsManager::add_entity
              ((rglPhysicsManager *)rgl_physics_manager,(hkpEntity *)this_00,
               *(rglBody_part **)(this + 0xfb8860));
    if (*(short *)(this_00 + 10) != 0) {
      do {
        uVar1 = *(uint *)(this_00 + 8);
        LOCK();
        bVar4 = uVar1 == *(uint *)(this_00 + 8);
        if (bVar4) {
          *(uint *)(this_00 + 8) = uVar1 & 0xffff0000 | uVar1 - 1 & 0xffff;
        }
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)this_00 + 0x20))(this_00);
      }
    }
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

