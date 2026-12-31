// hkpSimulationIsland::internalRemoveEntity(hkpEntity*)  Linux 0x1299510

/* hkpSimulationIsland::internalRemoveEntity(hkpEntity*) */

void __thiscall
hkpSimulationIsland::internalRemoveEntity(hkpSimulationIsland *this,hkpEntity *param_1)

{
  *(undefined8 *)(*(long *)(this + 0x60) + (ulong)*(ushort *)(param_1 + 0xf4) * 8) =
       *(undefined8 *)(*(long *)(this + 0x60) + (long)(*(int *)(this + 0x68) + -1) * 8);
  *(ushort *)(*(long *)(*(long *)(this + 0x60) + (ulong)*(ushort *)(param_1 + 0xf4) * 8) + 0xf4) =
       *(ushort *)(param_1 + 0xf4);
  *(int *)(this + 0x68) = *(int *)(this + 0x68) + -1;
  *(undefined8 *)(param_1 + 0x128) = 0;
  *(undefined2 *)(param_1 + 0xf4) = 0xffff;
  this[0x31] = (hkpSimulationIsland)((byte)this[0x31] & 0xfc | 1);
  return;
}

