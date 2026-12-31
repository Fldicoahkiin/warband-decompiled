// Mission::add_particle_systems(Agent&)  Linux 0x100b4c0

/* Mission::add_particle_systems(Agent&) */

void __thiscall Mission::add_particle_systems(Mission *this,Agent *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  long *plVar5;
  long *plVar6;
  code *pcVar7;
  ulong *puVar8;
  long lVar9;
  rglParticle_system *prVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  int local_6c;
  rglParticle_system *local_68;
  rglParticle_system *local_60;
  rglParticle_system *local_58;
  rglParticle_system *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x3dcccccd;
  lVar9 = (long)*(int *)(this + 0xd8d4) * 0x170 + skyboxes;
  fVar1 = *(float *)(lVar9 + 0x140);
  fVar2 = *(float *)(lVar9 + 0x144);
  fVar3 = *(float *)(lVar9 + 0x148);
  fVar13 = *(float *)(lVar9 + 0x150);
  fVar12 = *(float *)(lVar9 + 0x154);
  fVar11 = *(float *)(lVar9 + 0x158);
  if (rgl_config._40_4_ == 0) {
    if (module_ini_options._432_4_ == 0) goto LAB_0100b90e;
    bVar4 = *(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158
                     );
  }
  else {
    bVar4 = *(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158
                     );
  }
  if ((bVar4 & 1) == 0) {
    if (*(int *)(this + 0xd8d0) == 4) {
      lVar9 = 5;
LAB_0100b5ac:
      local_58 = (rglParticle_system *)CONCAT44(local_58._4_4_,(&DAT_0215a64c)[lVar9]);
      if (-1 < (int)(&DAT_0215a64c)[lVar9]) {
        local_50 = (rglParticle_system *)((ulong)local_50 & 0xffffffff00000000);
        prVar10 = (rglParticle_system *)
                  Particle_system_manager::create_particle_system_instance
                            ((Particle_system_manager *)&psys_manager,(int *)&local_58,
                             (rglVec3 *)&local_48,(int *)&local_50);
        if (prVar10 != (rglParticle_system *)0x0) {
          plVar5 = *(long **)(param_1 + 0xa38);
          if (*(code **)(*plVar5 + 0xe8) == rglStrategic_entity::add_particle_system) {
            plVar6 = (long *)plVar5[100];
            local_68 = prVar10;
            if (plVar6 == (long *)plVar5[0x65]) {
              std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
              _M_emplace_back_aux<rglParticle_system*const&>
                        ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)
                         (plVar5 + 99),&local_68);
            }
            else {
              lVar9 = 0;
              if (plVar6 != (long *)0x0) {
                *plVar6 = (long)prVar10;
                lVar9 = plVar5[100];
              }
              plVar5[100] = lVar9 + 8;
            }
          }
          else {
            (**(code **)(*plVar5 + 0xe8))(plVar5,prVar10);
          }
          *(rglParticle_system **)(param_1 + 0x958) = prVar10;
          fVar13 = fVar13 + fVar1 * 0.4;
          fVar12 = fVar12 + fVar2 * 0.4;
          fVar11 = fVar11 + fVar3 * 0.4;
          *(float *)(prVar10 + 0x50) = *(float *)(prVar10 + 0x50) * fVar13;
          *(float *)(prVar10 + 0x58) = fVar13 * *(float *)(prVar10 + 0x58);
          *(float *)(prVar10 + 0x60) = *(float *)(prVar10 + 0x60) * fVar12;
          *(float *)(prVar10 + 0x68) = fVar12 * *(float *)(prVar10 + 0x68);
          *(float *)(prVar10 + 0x70) = *(float *)(prVar10 + 0x70) * fVar11;
          *(float *)(prVar10 + 0x78) = fVar11 * *(float *)(prVar10 + 0x78);
        }
      }
    }
    else {
      if (*(int *)(this + 0xd8cc) == 0) {
        local_40 = 0x3ecccccd;
        lVar9 = 4;
        goto LAB_0100b5ac;
      }
      if (*(int *)(this + 0xd8cc) == 1) {
        lVar9 = 6;
        goto LAB_0100b5ac;
      }
    }
    if ((rgl_config._40_4_ == 0) && (module_ini_options._432_4_ == 0)) goto LAB_0100b90e;
  }
  local_38 = 0;
  local_30 = 0;
  local_34 = 0.15;
  if (*(int *)(param_1 + 0x2c) == 1) {
    local_34 = 0.65;
  }
  local_50 = (rglParticle_system *)((ulong)local_50 & 0xffffffff00000000);
  local_58 = (rglParticle_system *)CONCAT44(local_58._4_4_,DAT_0215a668);
  prVar10 = (rglParticle_system *)
            Particle_system_manager::create_particle_system_instance
                      ((Particle_system_manager *)&psys_manager,(int *)&local_58,
                       (rglVec3 *)&local_38,(int *)&local_50);
  if (prVar10 != (rglParticle_system *)0x0) {
    plVar5 = *(long **)(param_1 + 0xa38);
    *(undefined4 *)(prVar10 + 0x100) = *(undefined4 *)(this + 0xd7a0);
    if (*(code **)(*plVar5 + 0xe8) == rglStrategic_entity::add_particle_system) {
      plVar6 = (long *)plVar5[100];
      local_60 = prVar10;
      if (plVar6 == (long *)plVar5[0x65]) {
        std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
        _M_emplace_back_aux<rglParticle_system*const&>
                  ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(plVar5 + 99),
                   &local_60);
      }
      else {
        lVar9 = 0;
        if (plVar6 != (long *)0x0) {
          *plVar6 = (long)prVar10;
          lVar9 = plVar5[100];
        }
        plVar5[100] = lVar9 + 8;
      }
    }
    else {
      (**(code **)(*plVar5 + 0xe8))(plVar5,prVar10);
    }
    *(rglParticle_system **)(param_1 + 0x960) = prVar10;
  }
  local_50 = (rglParticle_system *)((ulong)local_50 & 0xffffffff00000000);
  local_58 = (rglParticle_system *)CONCAT44(local_58._4_4_,DAT_0215a66c);
  prVar10 = (rglParticle_system *)
            Particle_system_manager::create_particle_system_instance
                      ((Particle_system_manager *)&psys_manager,(int *)&local_58,
                       (rglVec3 *)&local_38,(int *)&local_50);
  if (prVar10 != (rglParticle_system *)0x0) {
    plVar5 = *(long **)(param_1 + 0xa38);
    pcVar7 = *(code **)(*plVar5 + 0xe8);
    *(float *)(prVar10 + 0x100) = *(float *)(this + 0xd7a0) + 0.05;
    if (pcVar7 == rglStrategic_entity::add_particle_system) {
      plVar6 = (long *)plVar5[100];
      local_58 = prVar10;
      if (plVar6 == (long *)plVar5[0x65]) {
        std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
        _M_emplace_back_aux<rglParticle_system*const&>
                  ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(plVar5 + 99),
                   &local_58);
      }
      else {
        lVar9 = 0;
        if (plVar6 != (long *)0x0) {
          *plVar6 = (long)prVar10;
          lVar9 = plVar5[100];
        }
        plVar5[100] = lVar9 + 8;
      }
    }
    else {
      (*pcVar7)(plVar5,prVar10);
    }
    *(rglParticle_system **)(param_1 + 0x968) = prVar10;
  }
  local_34 = local_34 + 0.6;
  local_50 = (rglParticle_system *)((ulong)local_50 & 0xffffffff00000000);
  local_6c = DAT_0215a670;
  prVar10 = (rglParticle_system *)
            Particle_system_manager::create_particle_system_instance
                      ((Particle_system_manager *)&psys_manager,&local_6c,(rglVec3 *)&local_38,
                       (int *)&local_50);
  if (prVar10 != (rglParticle_system *)0x0) {
    plVar5 = *(long **)(param_1 + 0xa38);
    pcVar7 = *(code **)(*plVar5 + 0xe8);
    *(float *)(prVar10 + 0x100) = *(float *)(this + 0xd7a0) + 0.06;
    if (pcVar7 == rglStrategic_entity::add_particle_system) {
      puVar8 = (ulong *)plVar5[100];
      local_50 = prVar10;
      if (puVar8 == (ulong *)plVar5[0x65]) {
        std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
        _M_emplace_back_aux<rglParticle_system*const&>
                  ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(plVar5 + 99),
                   &local_50);
      }
      else {
        lVar9 = 0;
        if (puVar8 != (ulong *)0x0) {
          *puVar8 = (ulong)prVar10;
          lVar9 = plVar5[100];
        }
        plVar5[100] = lVar9 + 8;
      }
    }
    else {
      (*pcVar7)(plVar5,prVar10);
    }
    *(rglParticle_system **)(param_1 + 0x970) = prVar10;
  }
LAB_0100b90e:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

