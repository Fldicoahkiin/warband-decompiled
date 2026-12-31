// Agent::set_position_client(rglVec3 const&)  Linux 0x109bf60

/* Agent::set_position_client(rglVec3 const&) */

void __thiscall Agent::set_position_client(Agent *this,rglVec3 *param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  rglPhysicsManager *prVar9;
  ulong uVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*(int *)(this + 0xc) != *(int *)(cur_mission + 0xd0)) &&
      ((*(int *)(cur_mission + 0xd0) != *(int *)(this + 0x124) || (*(int *)(this + 0x124) < 0)))) ||
     (*(char *)(cur_mission + 0x59cf8) == '\0')) {
    fVar1 = *(float *)(this + 0x4c);
    fVar13 = (float)*(int *)(this + 0x70) * 20.0 + *(float *)(param_1 + 8);
    fVar12 = (float)*(int *)(this + 0x6c) * 20.0 + *(float *)(param_1 + 4);
    fVar11 = (float)*(int *)(this + 0x68) * 20.0 + *(float *)param_1;
    uVar10 = (ulong)(uint)fVar13;
    *(ulong *)(this + 0x4c) = uVar10;
    prVar9 = (rglPhysicsManager *)CONCAT44(fVar12,fVar11);
    fVar2 = *(float *)(this + 0x44);
    *(rglPhysicsManager **)(this + 0x44) = prVar9;
    *(float *)(this + 0x5c) = (fVar1 - fVar13) + *(float *)(this + 0x5c);
    *(float *)(this + 0x58) = (*(float *)(this + 0x48) - fVar12) + *(float *)(this + 0x58);
    *(float *)(this + 0x54) = *(float *)(this + 0x54) + (fVar2 - fVar11);
    if ((*(long *)(this + 0x7f0) != 0) && (rgl_physics_manager._48_8_ != 0)) {
      rglPhysicsManager::set_character_position
                (prVar9,uVar10,rgl_physics_manager,*(long *)(this + 0x7f0),1);
    }
    lVar7 = cur_mission;
    if (((*(int *)(this + 0x2c) == 1) && (uVar3 = *(uint *)(this + 0x124), -1 < (int)uVar3)) &&
       ((int)uVar3 < *(int *)(cur_mission + 0xc))) {
      lVar8 = (ulong)(uVar3 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8);
      if (*(int *)(lVar8 + 8) != 0) {
        uVar5 = *(undefined8 *)(this + 0x44);
        uVar6 = *(undefined8 *)(this + 0x4c);
        *(undefined4 *)(lVar8 + 0x54) = 0;
        *(undefined4 *)(lVar8 + 0x58) = 0;
        *(undefined4 *)(lVar8 + 0x5c) = 0;
        lVar7 = *(long *)(lVar7 + 0x28);
        *(undefined8 *)(lVar8 + 0x44) = uVar5;
        *(undefined8 *)(lVar8 + 0x4c) = uVar6;
        *(undefined4 *)
         ((ulong)(*(uint *)(this + 0x124) & 0xf) * 0x94c0 +
          *(long *)(lVar7 + (ulong)(*(uint *)(this + 0x124) >> 4) * 8) + 100) = 0;
      }
    }
    *(rglPhysicsManager **)(this + 0x9100) = prVar9;
    *(ulong *)(this + 0x9108) = uVar10;
    *(undefined8 *)(this + 0x9118) = (&rgl_cur_msec)[*(int *)(this + 0x9110)];
  }
  if (lVar4 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

