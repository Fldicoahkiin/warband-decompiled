// rglStrategic_entity::stop_particle_systems()  macOS 0x100a68f66

void FUN_100a68f66(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  lVar1 = *(long *)(param_1 + 0x318);
  lVar3 = *(long *)(param_1 + 800) - lVar1;
  if (lVar3 != 0) {
    uVar4 = 0;
    do {
      lVar2 = *(long *)(lVar1 + uVar4 * 8);
      *(uint *)(lVar2 + 0xfc) = *(uint *)(lVar2 + 0xfc) & 0xfffffffe;
      *(undefined8 *)(lVar2 + 0x1b0) = 0;
      *(undefined4 *)(lVar2 + 0x1b8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (ulong)(lVar3 >> 3));
  }
  return;
}

