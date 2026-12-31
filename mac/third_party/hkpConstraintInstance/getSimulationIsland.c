// hkpConstraintInstance::getSimulationIsland()  macOS 0x1007b9b20

undefined8 FUN_1007b9b20(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x28);
  if (*(char *)(lVar1 + 0x15c) == '\x05') {
    lVar1 = *(long *)(param_1 + 0x30);
  }
  return *(undefined8 *)(lVar1 + 0x128);
}

