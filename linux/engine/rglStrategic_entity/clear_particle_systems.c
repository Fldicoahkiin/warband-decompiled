// rglStrategic_entity::clear_particle_systems()  Linux 0xdf1ee0

/* rglStrategic_entity::clear_particle_systems() */

void __thiscall rglStrategic_entity::clear_particle_systems(rglStrategic_entity *this)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar3 = *(long *)(this + 800);
  lVar4 = *(long *)(this + 0x318);
  if (lVar3 - lVar4 >> 3 != 0) {
    uVar5 = 0;
    do {
      pvVar1 = *(void **)(lVar4 + uVar5 * 8);
      if (pvVar1 != (void *)0x0) {
        if (*(void **)((long)pvVar1 + 0x18) != (void *)0x0) {
          ::operator_delete(*(void **)((long)pvVar1 + 0x18));
        }
        ::operator_delete(pvVar1);
        lVar4 = *(long *)(this + 0x318);
        lVar3 = *(long *)(this + 800);
      }
      uVar5 = uVar5 + 1;
      uVar2 = lVar3 - lVar4 >> 3;
    } while (uVar5 < uVar2);
    if (uVar2 != 0) {
      *(long *)(this + 800) = lVar4;
    }
  }
  return;
}

