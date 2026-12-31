// void hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(hkpWorld*)  Linux 0x12718c0

/* void hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(hkpWorld*) */

void hkpWorldExtension::requireExtension<hkpCollisionCallbackUtil>(hkpWorld *param_1)

{
  uint uVar1;
  hkpWorldExtension *this;
  undefined8 *in_FS_OFFSET;
  bool bVar2;
  
  this = (hkpWorldExtension *)hkpWorld::findWorldExtension(param_1,0x3e9);
  if (this == (hkpWorldExtension *)0x0) {
    this = (hkpWorldExtension *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x78);
    hkpWorldExtension(this,0x3e9);
    *(undefined ***)this = &PTR__hkpCollisionCallbackUtil_019cc6b0;
    *(undefined ***)(this + 0x20) = &PTR__hkpCollisionCallbackUtil_019cc708;
    hkpEndOfStepCallbackUtil::hkpEndOfStepCallbackUtil((hkpEndOfStepCallbackUtil *)(this + 0x28));
    hkpWorld::addWorldExtension(param_1,this);
    if (*(short *)(this + 10) != 0) {
      do {
        uVar1 = *(uint *)(this + 8);
        LOCK();
        bVar2 = uVar1 == *(uint *)(this + 8);
        if (bVar2) {
          *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar2);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)this + 0x20))(this);
      }
    }
  }
  *(short *)(this + 0x1c) = *(short *)(this + 0x1c) + 1;
  return;
}

