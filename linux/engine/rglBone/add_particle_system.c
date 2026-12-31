// rglBone::add_particle_system(rglParticle_system*)  Linux 0xdf9b40

/* rglBone::add_particle_system(rglParticle_system*) */

void __thiscall rglBone::add_particle_system(rglBone *this,rglParticle_system *param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  rglParticle_system *local_10 [2];
  
  local_10[0] = param_1;
  if (*(long *)(this + 0x1f8) - (long)*(long **)(this + 0x1f0) >> 3 == 0) {
    if ((*(long *)(this + 0x210) - (long)*(long **)(this + 0x208) >> 3 != 0) &&
       (lVar1 = **(long **)(this + 0x208), plVar2 = *(long **)(lVar1 + 0x48),
       *(long *)(lVar1 + 0x50) - (long)plVar2 >> 3 != 0)) {
      lVar1 = *plVar2;
      puVar3 = *(undefined8 **)(lVar1 + 0x240);
      if (puVar3 == *(undefined8 **)(lVar1 + 0x248)) {
        std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
        _M_emplace_back_aux<rglParticle_system*const&>
                  ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)
                   (lVar1 + 0x238),local_10);
      }
      else {
        lVar4 = 0;
        if (puVar3 != (undefined8 *)0x0) {
          *puVar3 = param_1;
          lVar4 = *(long *)(lVar1 + 0x240);
        }
        *(long *)(lVar1 + 0x240) = lVar4 + 8;
      }
    }
  }
  else {
    lVar1 = **(long **)(this + 0x1f0);
    puVar3 = *(undefined8 **)(lVar1 + 0x240);
    if (puVar3 != *(undefined8 **)(lVar1 + 0x248)) {
      lVar4 = 0;
      if (puVar3 != (undefined8 *)0x0) {
        *puVar3 = param_1;
        lVar4 = *(long *)(lVar1 + 0x240);
      }
      *(long *)(lVar1 + 0x240) = lVar4 + 8;
      return;
    }
    std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
    _M_emplace_back_aux<rglParticle_system*const&>
              ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(lVar1 + 0x238),
               local_10);
  }
  return;
}

