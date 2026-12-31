// Party::add_particle_system(int)  Linux 0x1061de0

/* Party::add_particle_system(int) */

void __thiscall Party::add_particle_system(Party *this,int param_1)

{
  long *plVar1;
  ulong *puVar2;
  int *piVar3;
  rglParticle_system *prVar4;
  long lVar5;
  long in_FS_OFFSET;
  int local_3c [3];
  rglParticle_system *local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_3c[0] = param_1;
  if (*(long *)(this + 0x53b8) != 0) {
    local_30 = (rglParticle_system *)((ulong)local_30 & 0xffffffff00000000);
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    prVar4 = (rglParticle_system *)
             Particle_system_manager::create_particle_system_instance
                       ((Particle_system_manager *)&psys_manager,local_3c,(rglVec3 *)&local_28,
                        (int *)&local_30);
    if (prVar4 != (rglParticle_system *)0x0) {
      plVar1 = *(long **)(this + 0x53b8);
      if (*(code **)(*plVar1 + 0xe8) == rglStrategic_entity::add_particle_system) {
        puVar2 = (ulong *)plVar1[100];
        local_30 = prVar4;
        if (puVar2 == (ulong *)plVar1[0x65]) {
          std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
          _M_emplace_back_aux<rglParticle_system*const&>
                    ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)
                     (plVar1 + 99),&local_30);
        }
        else {
          lVar5 = 0;
          if (puVar2 != (ulong *)0x0) {
            *puVar2 = (ulong)prVar4;
            lVar5 = plVar1[100];
          }
          plVar1[100] = lVar5 + 8;
        }
      }
      else {
        (**(code **)(*plVar1 + 0xe8))(plVar1,prVar4);
      }
      piVar3 = *(int **)(this + 0x5418);
      if (piVar3 == *(int **)(this + 0x5420)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0x5410),local_3c);
      }
      else {
        if (piVar3 != (int *)0x0) {
          *piVar3 = local_3c[0];
        }
        *(int **)(this + 0x5418) = piVar3 + 1;
      }
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

