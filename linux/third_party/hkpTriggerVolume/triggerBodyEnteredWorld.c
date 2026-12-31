// hkpTriggerVolume::triggerBodyEnteredWorld(hkpWorld*)  Linux 0x132ec30

/* hkpTriggerVolume::triggerBodyEnteredWorld(hkpWorld*) */

hkpWorldExtension * __thiscall
hkpTriggerVolume::triggerBodyEnteredWorld(hkpTriggerVolume *this,hkpWorld *param_1)

{
  uint uVar1;
  uint uVar2;
  hkpWorldExtension *phVar3;
  hkpWorldExtension *this_00;
  undefined8 *in_FS_OFFSET;
  bool bVar4;
  
  hkpWorld::addWorldPostSimulationListener(param_1,(hkpWorldPostSimulationListener *)(this + 0x18));
  phVar3 = (hkpWorldExtension *)hkpWorld::findWorldExtension(param_1,0x3e9);
  this_00 = phVar3;
  if (phVar3 == (hkpWorldExtension *)0x0) {
    this_00 = (hkpWorldExtension *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x78);
    hkpWorldExtension::hkpWorldExtension(this_00,0x3e9);
    *(undefined ***)this_00 = &PTR__hkpCollisionCallbackUtil_019cc6b0;
    *(undefined ***)(this_00 + 0x20) = &PTR__hkpCollisionCallbackUtil_019cc708;
    hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil((hkpEndOfStepCallbackUtil *)(this_00 + 0x28))
    ;
    phVar3 = (hkpWorldExtension *)hkpWorld::addWorldExtension(param_1,this_00);
    if (*(short *)(this_00 + 10) != 0) {
      do {
        uVar2 = *(uint *)(this_00 + 8);
        LOCK();
        uVar1 = *(uint *)(this_00 + 8);
        bVar4 = uVar2 == uVar1;
        if (bVar4) {
          *(uint *)(this_00 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          uVar1 = uVar2;
        }
        phVar3 = (hkpWorldExtension *)(ulong)uVar1;
        UNLOCK();
      } while (!bVar4);
      if ((short)(uVar2 - 1) == 0) {
        phVar3 = (hkpWorldExtension *)(**(code **)(*(long *)this_00 + 0x20))(this_00);
      }
    }
  }
  *(short *)(this_00 + 0x1c) = *(short *)(this_00 + 0x1c) + 1;
  return phVar3;
}

