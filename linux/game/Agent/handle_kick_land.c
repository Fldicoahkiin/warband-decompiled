// Agent::handle_kick_land()  Linux 0x10cb2f0

/* Agent::handle_kick_land() */

void __thiscall Agent::handle_kick_land(Agent *this)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  Agent *pAVar5;
  Mission *this_00;
  int iVar6;
  rglEntity *prVar7;
  char cVar8;
  hkpEntity *this_01;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  long lVar12;
  rglBody_part *prVar13;
  uint uVar14;
  uint uVar15;
  long in_FS_OFFSET;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  float extraout_XMM0_Da;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  rglBody_part *local_118;
  rglEntity *local_110;
  rglVec3 local_108 [16];
  rglVec3 local_f8 [16];
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined4 local_44;
  long local_40;
  
  fVar18 = *(float *)(this + 0x1c) * 0.1;
  fVar21 = *(float *)(this + 0x18) * 0.1;
  local_118 = (rglBody_part *)0x0;
  local_110 = (rglEntity *)0x0;
  fVar28 = *(float *)(this + 0x1c) * 0.6;
  local_d4 = *(float *)(this + 0x18) * 0.6;
  local_d8 = *(float *)(this + 0x14) * 0.6;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  fVar1 = *(float *)(this + 0x4c);
  fVar19 = -*(float *)(this + 0x14) * 0.1;
  local_e0 = fVar1 + 0.5;
  fVar26 = *(float *)(this + 0x48) + fVar19 + local_d4;
  fVar27 = *(float *)(this + 0x44) + fVar21 + local_d8;
  local_e4 = *(float *)(this + 0x48) + 0.0;
  local_e8 = *(float *)(this + 0x44) + 0.0;
  local_d4 = local_e4 + fVar19 + local_d4;
  local_d8 = local_e8 + fVar21 + local_d8;
  local_d0 = local_e0 + fVar18 + fVar28;
  fVar21 = (float)world_raycast_closest
                            ((rglVec3 *)&local_e8,(rglVec3 *)&local_d8,&local_118,&local_110);
  prVar7 = local_110;
  iVar6 = DAT_044de7e8;
  this_00 = cur_mission;
  bVar16 = local_110 == (rglEntity *)0x0;
  bVar17 = local_118 == (rglBody_part *)0x0;
  fVar19 = *(float *)(cur_mission + 0x59d18);
  uVar2 = *(uint *)(cur_mission + 0x59d30);
  uVar3 = *(uint *)(cur_mission + 0x59d34);
  fVar24 = (fVar26 - 0.4) / fVar19;
  if (fVar24 <= 0.0) {
    fVar24 = fVar24 - 0.9999999;
  }
  fVar22 = (fVar27 - 0.4) / fVar19;
  uVar15 = (int)fVar24 & uVar3;
  if (fVar22 <= 0.0) {
    fVar22 = fVar22 - 0.9999999;
  }
  fVar24 = (fVar26 + 0.4) / fVar19;
  uVar14 = (int)fVar22 & uVar2;
  if (fVar24 <= 0.0) {
    fVar24 = fVar24 - 0.9999999;
  }
  fVar19 = (fVar27 + 0.4) / fVar19;
  uVar9 = (int)fVar24 & uVar3;
  if (fVar19 <= 0.0) {
    fVar19 = fVar19 - 0.9999999;
  }
  lVar4 = *(long *)(cur_mission + 0x59d28);
  lVar12 = (long)(int)uVar15;
  uVar10 = uVar14;
  while (puVar11 = *(undefined8 **)(*(long *)(lVar4 + (long)(int)uVar10 * 8) + lVar12 * 8),
        puVar11 == (undefined8 *)0x0) {
    if (uVar10 == ((int)fVar19 & uVar2)) {
      if (uVar9 == uVar15) {
        uVar15 = uVar9;
        break;
      }
      uVar15 = uVar15 + 1 & uVar3;
      lVar12 = (long)(int)uVar15;
      uVar10 = uVar14;
    }
    else {
      uVar10 = uVar10 + 1 & uVar2;
    }
  }
  fVar29 = 1.0;
  fVar22 = 2.0;
  fVar24 = 1.05;
  fVar32 = 0.16000001;
  fVar33 = 0.05;
  fVar31 = 0.25;
  fVar30 = 0.55;
  while (puVar11 != (undefined8 *)0x0) {
    pAVar5 = (Agent *)puVar11[1];
    if (((((this != pAVar5) && (*(int *)(pAVar5 + 0x2c) == 0)) && (((byte)pAVar5[0x134] & 1) != 0))
        && ((((this_00[0xcd91] != (Mission)0x0 && (iVar6 != 0)) && (this_00[0xdbcc] == (Mission)0x0)
             ) || (cVar8 = is_enemy(this,pAVar5), fVar21 = extraout_XMM0_Da, cVar8 != '\0')))) &&
       (*(int *)(pAVar5 + 0x120) == -1)) {
      fVar25 = *(float *)(pAVar5 + 0x4c) - (fVar1 + fVar18 + fVar28);
      fVar20 = fVar29 / *(float *)(*(long *)(this + 0x370) + 0xd8);
      fVar23 = fVar24;
      if (fVar22 <= fVar20) {
        fVar23 = fVar20 * fVar31 + fVar30;
      }
      if (((fVar25 < fVar23) && (-1.3 < fVar25)) &&
         ((fVar23 = (*(float *)(pAVar5 + 0x48) - fVar26) * (*(float *)(pAVar5 + 0x48) - fVar26) +
                    (*(float *)(pAVar5 + 0x44) - fVar27) * (*(float *)(pAVar5 + 0x44) - fVar27),
          fVar23 < fVar32 && (((bVar16 && bVar17 || (fVar23 < fVar33)) || (fVar23 < fVar21 - 0.75)))
          ))) {
        local_c8 = 0.0;
        local_90 = 0;
        local_a8 = *(undefined8 *)(this + 0x1c);
        local_78 = 0xffffffff;
        local_70 = 0;
        local_84 = 0;
        local_80 = 0;
        local_68 = 0;
        local_8c = 1;
        local_7c = 2;
        local_b0 = *(undefined8 *)(this + 0x14);
        local_c4 = *(float *)(this + 0xc);
        local_88 = *(float *)(this + 0x91e8) * 0.35 *
                   (float)(*(int *)((long)*(int *)(this + 0x2d0) * 0x1070 +
                                    *(long *)(cur_game + 0x141a8) + 0x290) + 10);
        local_b8 = *(float *)(this + 0x1c) * 0.2 + *(float *)(this + 0x4c);
        local_bc = *(float *)(this + 0x18) * 0.2 + *(float *)(this + 0x48);
        local_c0 = *(float *)(this + 0x14) * 0.2 + *(float *)(this + 0x44);
        local_67 = 1;
        local_66 = 1;
        local_44 = 2;
        local_a0 = local_b0;
        local_98 = local_a8;
        Mission::register_blow_to_agent
                  (this_00,(int *)(this + 0xc),(int *)(pAVar5 + 0xc),(Blow *)&local_c8);
        *(undefined4 *)(this + 0x90dc) = 0;
        goto LAB_010cb83d;
      }
    }
    puVar11 = (undefined8 *)*puVar11;
    while (puVar11 == (undefined8 *)0x0) {
      if (((int)fVar19 & uVar2) == uVar10) {
        if (uVar15 == uVar9) goto LAB_010cb8d0;
        uVar15 = uVar15 + 1 & uVar3;
        uVar10 = uVar14;
      }
      else {
        uVar10 = uVar10 + 1 & uVar2;
      }
      puVar11 = *(undefined8 **)(*(long *)(lVar4 + (long)(int)uVar10 * 8) + (long)(int)uVar15 * 8);
    }
  }
LAB_010cb8d0:
  if ((bVar16 && bVar17) || (basic_game._32304_4_ != 0)) goto LAB_010cb83d;
  if ((prVar7 == (rglEntity *)0x0) || (prVar7[0x159] == (rglEntity)0x0)) {
    if ((local_118 == (rglBody_part *)0x0) || (((byte)local_118[0xe] & 2) == 0)) goto LAB_010cb83d;
    if (prVar7 != (rglEntity *)0x0) goto LAB_010cb904;
    prVar13 = *(rglBody_part **)(local_118 + 0x28);
    if (*(rglBody_part **)(local_118 + 0x28) == (rglBody_part *)0x0) {
      prVar13 = local_118;
    }
    this_01 = (hkpEntity *)
              rglPhysicsManager::find_entity_with_data
                        ((rglPhysicsManager *)rgl_physics_manager,prVar13);
  }
  else {
LAB_010cb904:
    this_01 = *(hkpEntity **)(prVar7 + 0x150);
  }
  if ((this_01 != (hkpEntity *)0x0) && (rgl_physics_manager._48_8_ != 0)) {
    local_c0 = *(float *)(this + 0x1c) * 40.0;
    local_c4 = *(float *)(this + 0x18) * 40.0;
    local_c8 = *(float *)(this + 0x14) * 40.0;
    get_hk_vec(local_108);
    local_c4 = *(float *)(this + 0x18) * 0.2 + local_e4;
    local_c0 = *(float *)(this + 0x1c) * 0.2 + local_e0;
    local_c8 = *(float *)(this + 0x14) * 0.2 + local_e8;
    get_hk_vec(local_f8);
    hkpEntity::activate(this_01);
    hkpKeyframedRigidMotion::applyPointImpulse
              ((hkVector4f *)(this_01 + 0x150),(hkVector4f *)local_108);
  }
LAB_010cb83d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

