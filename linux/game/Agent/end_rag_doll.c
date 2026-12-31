// Agent::end_rag_doll(bool)  Linux 0x10b7680

/* Agent::end_rag_doll(bool) */

void __thiscall Agent::end_rag_doll(Agent *this,bool param_1)

{
  rglSkeleton *this_00;
  long lVar1;
  rglMesh *prVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  undefined8 *puVar9;
  
  rglPhysicsManager::end_world((rglPhysicsManager *)rgl_physics_manager,*(int *)(this + 0x93f8));
  *(undefined8 *)(this + 0x9390) = 0;
  *(undefined4 *)(this + 0x93c0) = 0;
  if (*(int *)(this + 0x34) != 1) {
    if (*(int *)(this + 0x2c) == 0) {
      make_hands_parallel_to_ground(this);
    }
    this_00 = *(rglSkeleton **)(*(long *)(this + 0xa38) + 0x338);
    if (this_00[0x98] == (rglSkeleton)0x0) {
      uVar6 = 0;
      rglSkeleton::setup_frames(this_00);
      lVar5 = *(long *)(this_00 + 0x40);
      if (*(long *)(this_00 + 0x48) - lVar5 >> 3 != 0) {
        do {
          lVar4 = uVar6 * 8;
          uVar6 = uVar6 + 1;
          rglSkeleton::deform_mesh(this_00,*(rglMesh **)(lVar5 + lVar4),true);
          lVar5 = *(long *)(this_00 + 0x40);
        } while (uVar6 < (ulong)(*(long *)(this_00 + 0x48) - lVar5 >> 3));
      }
      lVar4 = *(long *)(this_00 + 0x60);
      lVar5 = *(long *)(this_00 + 0x58);
      uVar6 = 0;
      if (lVar4 - lVar5 >> 3 != 0) {
        do {
          lVar1 = *(long *)(lVar5 + uVar6 * 8);
          iVar8 = 0;
          puVar7 = (ulong *)(lVar1 + 0x50);
          if (0 < *(int *)(lVar1 + 0xc0)) {
            do {
              puVar9 = (undefined8 *)puVar7[-1];
              if (puVar9 < (undefined8 *)*puVar7) {
                do {
                  prVar2 = (rglMesh *)*puVar9;
                  puVar9 = puVar9 + 1;
                  rglSkeleton::deform_mesh(this_00,prVar2,true);
                } while (puVar9 < (undefined8 *)*puVar7);
              }
              iVar8 = iVar8 + 1;
              puVar7 = puVar7 + 3;
            } while (iVar8 < *(int *)(lVar1 + 0xc0));
            lVar5 = *(long *)(this_00 + 0x58);
            lVar4 = *(long *)(this_00 + 0x60);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ulong)(lVar4 - lVar5 >> 3));
      }
    }
    uVar3 = basic_game._32304_4_;
    this_00[0x98] = (rglSkeleton)0x1;
    if (((uVar3 != 1) &&
        (((uVar3 != 0 || (*(int *)(this + 0xc) != *(int *)(cur_mission + 0xd0))) &&
         (lVar5 = *(long *)(this + 0xa38), -1.0 <= *(float *)(lVar5 + 0x98))))) &&
       ((-1.0 <= *(float *)(lVar5 + 0x9c) && (-1.0 <= *(float *)(lVar5 + 0xa0))))) {
      leave_items_to_ground(this);
    }
  }
  if ((byte)this[0x9388] <= param_1) {
    Mission::add_corpse_to_fade(cur_mission,this,true,param_1);
    *(undefined4 *)(this + 0x9384) = 4;
    this[0x9388] = (Agent)0x1;
    *(undefined8 *)(this + 0x92f8) = (&rgl_cur_msec)[*(int *)(this + 0x92f0)];
  }
  return;
}

