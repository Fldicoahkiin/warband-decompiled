// rglStrategic_entity::add_particle_system(rglParticle_system*)  macOS 0x100a68ea4

void FUN_100a68ea4(long param_1,undefined8 param_2)

{
  undefined8 local_10;
  
  if (*(undefined8 **)(param_1 + 800) == *(undefined8 **)(param_1 + 0x328)) {
    local_10 = param_2;
    FUN_1008e0e18(param_1 + 0x318,&local_10);
  }
  else {
    **(undefined8 **)(param_1 + 800) = param_2;
    *(long *)(param_1 + 800) = *(long *)(param_1 + 800) + 8;
  }
  return;
}

