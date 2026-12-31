// hkpSimulationIsland::internalRemoveEntity(hkpEntity*)  macOS 0x1007ba690

void FUN_1007ba690(long param_1,long param_2)

{
  *(undefined8 *)(*(long *)(param_1 + 0x60) + (ulong)*(ushort *)(param_2 + 0xf4) * 8) =
       *(undefined8 *)(*(long *)(param_1 + 0x60) + (long)(*(int *)(param_1 + 0x68) + -1) * 8);
  *(ushort *)(*(long *)(*(long *)(param_1 + 0x60) + (ulong)*(ushort *)(param_2 + 0xf4) * 8) + 0xf4)
       = *(ushort *)(param_2 + 0xf4);
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + -1;
  *(undefined8 *)(param_2 + 0x128) = 0;
  *(undefined2 *)(param_2 + 0xf4) = 0xffff;
  *(ushort *)(param_1 + 0x31) = *(ushort *)(param_1 + 0x31) & 0xfffc | 1;
  return;
}

