// rglStrategic_entity::get_particle_system_by_tag(int)  Linux 0xdf1b40

/* rglStrategic_entity::get_particle_system_by_tag(int) */

ulong __thiscall
rglStrategic_entity::get_particle_system_by_tag(rglStrategic_entity *this,int param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = 0xffffffff;
  uVar3 = *(long *)(this + 800) - *(long *)(this + 0x318) >> 3;
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(this + 0x318) + uVar2 * 8) + 0x1bc) == param_1) {
        uVar1 = uVar2 & 0xffffffff;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != uVar3);
  }
  return uVar1;
}

