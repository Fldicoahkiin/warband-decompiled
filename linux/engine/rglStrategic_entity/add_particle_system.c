// rglStrategic_entity::add_particle_system(rglParticle_system*)  Linux 0xdf9ae0

/* rglStrategic_entity::add_particle_system(rglParticle_system*) */

void __thiscall
rglStrategic_entity::add_particle_system(rglStrategic_entity *this,rglParticle_system *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  rglParticle_system *local_10 [2];
  
  puVar1 = *(undefined8 **)(this + 800);
  if (puVar1 == *(undefined8 **)(this + 0x328)) {
    local_10[0] = param_1;
    std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
    _M_emplace_back_aux<rglParticle_system*const&>
              ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(this + 0x318),
               local_10);
  }
  else {
    lVar2 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = param_1;
      lVar2 = *(long *)(this + 800);
    }
    *(long *)(this + 800) = lVar2 + 8;
  }
  return;
}

