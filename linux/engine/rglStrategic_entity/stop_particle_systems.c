// rglStrategic_entity::stop_particle_systems()  Linux 0xdf1ae0

/* rglStrategic_entity::stop_particle_systems() */

void __thiscall rglStrategic_entity::stop_particle_systems(rglStrategic_entity *this)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = *(long **)(this + 800);
  plVar3 = *(long **)(this + 0x318);
  if ((long)plVar1 - (long)plVar3 >> 3 != 0) {
    do {
      lVar2 = *plVar3;
      plVar3 = plVar3 + 1;
      *(uint *)(lVar2 + 0xfc) = *(uint *)(lVar2 + 0xfc) & 0xfffffffe;
      *(undefined4 *)(lVar2 + 0x1b4) = 0;
      *(undefined4 *)(lVar2 + 0x1b0) = 0;
      *(undefined4 *)(lVar2 + 0x1b8) = 0;
    } while (plVar3 != plVar1);
  }
  return;
}

