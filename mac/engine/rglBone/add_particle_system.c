// rglBone::add_particle_system(rglParticle_system*)  macOS 0x1008e0c88

void FUN_1008e0c88(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 local_10;
  
  plVar2 = *(long **)(param_1 + 0x1f0);
  if (*(long **)(param_1 + 0x1f8) == plVar2) {
    if (*(long **)(param_1 + 0x210) == *(long **)(param_1 + 0x208)) {
      return;
    }
    lVar1 = **(long **)(param_1 + 0x208);
    plVar2 = *(long **)(lVar1 + 0x48);
    if (*(long **)(lVar1 + 0x50) == plVar2) {
      return;
    }
  }
  lVar1 = *plVar2;
  if (*(undefined8 **)(lVar1 + 0x240) == *(undefined8 **)(lVar1 + 0x248)) {
    local_10 = param_2;
    FUN_1008e0e18(lVar1 + 0x238,&local_10);
  }
  else {
    **(undefined8 **)(lVar1 + 0x240) = param_2;
    *(long *)(lVar1 + 0x240) = *(long *)(lVar1 + 0x240) + 8;
  }
  return;
}

