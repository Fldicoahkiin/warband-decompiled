// rglStrategic_entity::get_particle_system_by_tag(int)  macOS 0x100a68fae

ulong FUN_100a68fae(long param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar1 = 0xffffffff;
  lVar2 = *(long *)(param_1 + 800) - *(long *)(param_1 + 0x318);
  if (lVar2 != 0) {
    uVar1 = 0xffffffff;
    uVar3 = 0;
    do {
      if (*(int *)(*(long *)(*(long *)(param_1 + 0x318) + uVar3 * 8) + 0x1bc) == param_2) {
        uVar1 = uVar3 & 0xffffffff;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (ulong)(lVar2 >> 3));
  }
  return uVar1;
}

