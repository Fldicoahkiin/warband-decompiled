// hkpBroadPhaseBorder::worldDeletedCallback(hkpWorld*)  Linux 0x1282980

/* hkpBroadPhaseBorder::worldDeletedCallback(hkpWorld*) */

ulong hkpBroadPhaseBorder::worldDeletedCallback(hkpWorld *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  
  hkpWorld::removeWorldDeletionListener
            (*(hkpWorld **)(param_1 + 0x28),(hkpWorldDeletionListener *)(param_1 + 0x10));
  uVar3 = hkpWorld::removeWorldPostSimulationListener
                    (*(hkpWorld **)(param_1 + 0x28),
                     (hkpWorldPostSimulationListener *)(param_1 + 0x20));
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar4 = uVar2 == uVar1;
      if (bVar4) {
        *(uint *)(param_1 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar4);
    if ((short)(uVar2 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x012829db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      return uVar3;
    }
  }
  return uVar3;
}

