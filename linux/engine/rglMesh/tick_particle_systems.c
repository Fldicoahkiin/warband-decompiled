// rglMesh::tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&)  Linux 0xe0bbf0

/* rglMesh::tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&) */

void __thiscall
rglMesh::tick_particle_systems
          (rglMesh *this,rglEntity *param_1,float *param_2,rglMatrix_frame *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  rglEntity *prVar19;
  ulong unaff_RBX;
  ulong unaff_RBP;
  ulong unaff_R12;
  ulong unaff_R13;
  long *plVar20;
  long in_FS_OFFSET;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  ulong local_50;
  long local_40;
  
  plVar20 = *(long **)(this + 0x238);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (plVar20 != *(long **)(this + 0x240)) {
    do {
      while( true ) {
        fVar1 = *(float *)(param_3 + 8);
        unaff_RBP = unaff_RBP & 0xffffffff00000000;
        unaff_R12 = unaff_R12 & 0xffffffff00000000;
        fVar2 = *(float *)(param_3 + 0x18);
        unaff_R13 = unaff_R13 & 0xffffffff00000000;
        fVar3 = *(float *)(this + 0x2a8);
        fVar4 = *(float *)(this + 0x2ac);
        fVar5 = *(float *)(param_3 + 0x28);
        fVar6 = *(float *)(param_3 + 4);
        fVar7 = *(float *)(param_3 + 0x14);
        fVar8 = *(float *)(this + 0x2b0);
        fVar9 = *(float *)param_3;
        fVar10 = *(float *)(param_3 + 0x10);
        fVar11 = *(float *)(param_3 + 0x24);
        fVar12 = *(float *)(this + 0x298);
        fVar13 = *(float *)(param_3 + 0x20);
        fVar14 = *(float *)(this + 0x2a0);
        fVar15 = *(float *)(this + 0x29c);
        local_58 = CONCAT44(fVar4 * fVar7 + fVar3 * fVar6 + fVar8 * fVar11 +
                            *(float *)(param_3 + 0x34),
                            fVar3 * fVar9 + fVar4 * fVar10 + fVar8 * fVar13 +
                            *(float *)(param_3 + 0x30));
        unaff_RBX = unaff_RBX & 0xffffffff00000000 |
                    (ulong)(uint)(fVar1 * fVar3 + fVar2 * fVar4 + fVar5 * fVar8 +
                                 *(float *)(param_3 + 0x38));
        fVar3 = *(float *)(this + 0x290);
        fVar4 = *(float *)(this + 0x28c);
        fVar8 = *(float *)(this + 0x288);
        fVar16 = *(float *)(this + 0x280);
        fVar17 = *(float *)(this + 0x278);
        fVar18 = *(float *)(this + 0x27c);
        local_88 = CONCAT44(fVar11 * fVar16 + fVar7 * fVar18 + fVar6 * fVar17,
                            fVar16 * fVar13 + fVar18 * fVar10 + fVar17 * fVar9);
        local_b0 = CONCAT44((int)(unaff_R13 >> 0x20),
                            fVar1 * fVar17 + fVar2 * fVar18 + fVar5 * fVar16);
        local_a0 = CONCAT44((int)(unaff_R12 >> 0x20),fVar1 * fVar8 + fVar2 * fVar4 + fVar5 * fVar3);
        local_90 = CONCAT44((int)(unaff_RBP >> 0x20),
                            fVar1 * fVar12 + fVar2 * fVar15 + fVar5 * fVar14);
        local_80 = local_b0;
        local_78 = CONCAT44(fVar6 * fVar8 + fVar7 * fVar4 + fVar11 * fVar3,
                            fVar8 * fVar9 + fVar4 * fVar10 + fVar3 * fVar13);
        local_70 = local_a0;
        local_68 = CONCAT44(fVar7 * fVar15 + fVar6 * fVar12 + fVar11 * fVar14,
                            fVar15 * fVar10 + fVar12 * fVar9 + fVar14 * fVar13);
        local_60 = local_90;
        local_50 = unaff_RBX;
        rglParticle_system::tick
                  ((rglParticle_system *)*plVar20,param_2,(rglMatrix_frame *)&local_88);
        if (*(code **)(*(long *)param_1 + 0x30) == rglEntity::radius) {
          prVar19 = param_1 + 0x104;
        }
        else {
          prVar19 = (rglEntity *)(**(code **)(*(long *)param_1 + 0x30))(param_1);
        }
        fVar1 = *(float *)(*plVar20 + 0x1c0);
        if (*(float *)prVar19 <= fVar1 && fVar1 != *(float *)prVar19) break;
LAB_00e0bc40:
        plVar20 = plVar20 + 1;
        if (*(long **)(this + 0x240) == plVar20) goto LAB_00e0c034;
      }
      if (*(code **)(*(long *)param_1 + 0x38) != rglEntity::set_radius) {
        (**(code **)(*(long *)param_1 + 0x38))(param_1,*plVar20 + 0x1c0,1);
        goto LAB_00e0bc40;
      }
      plVar20 = plVar20 + 1;
      *(float *)(param_1 + 0x104) = fVar1;
      *(float *)(param_1 + 0xe4) = fVar1 + *(float *)(param_1 + 0xf4);
      *(float *)(param_1 + 0xd4) = *(float *)(param_1 + 0xf4) - fVar1;
      *(float *)(param_1 + 0xe8) = fVar1 + *(float *)(param_1 + 0xf8);
      *(float *)(param_1 + 0xd8) = *(float *)(param_1 + 0xf8) - fVar1;
      *(float *)(param_1 + 0xec) = fVar1 + *(float *)(param_1 + 0xfc);
      *(float *)(param_1 + 0xdc) = *(float *)(param_1 + 0xfc) - fVar1;
    } while (*(long **)(this + 0x240) != plVar20);
  }
LAB_00e0c034:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

