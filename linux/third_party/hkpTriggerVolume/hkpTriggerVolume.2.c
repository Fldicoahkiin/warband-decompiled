// hkpTriggerVolume::hkpTriggerVolume(hkpRigidBody*)  Linux 0x132ed30

/* hkpTriggerVolume::hkpTriggerVolume(hkpRigidBody*) */

ulong __thiscall hkpTriggerVolume::hkpTriggerVolume(hkpTriggerVolume *this,hkpRigidBody *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0x80000000;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__hkpTriggerVolume_019d1c50;
  *(undefined ***)(this + 0x10) = &PTR_contactPointCallback_019d1cd8;
  *(undefined ***)(this + 0x20) = &PTR__hkpTriggerVolume_019d1d58;
  *(undefined ***)(this + 0x18) = &PTR__hkpTriggerVolume_019d1d28;
  *(undefined4 *)(this + 0x44) = 0x80000000;
  *(hkpRigidBody **)(this + 0x48) = param_1;
  *(undefined4 *)(this + 0x50) = 0;
  this[0x54] = (hkpTriggerVolume)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0x80000000;
  hkpEntity::addContactListener((hkpEntity *)param_1,(hkpContactListener *)(this + 0x10));
  hkpEntity::addEntityListener((hkpEntity *)param_1,(hkpEntityListener *)(this + 0x20));
  hkpWorldObject::addProperty((hkpWorldObject *)param_1,0x1310,this);
  uVar3 = hkpWorldObject::addProperty((hkpWorldObject *)param_1,0x1130,(long)DAT_0488b114);
  if (*(hkpWorld **)(param_1 + 0x10) != (hkpWorld *)0x0) {
    uVar3 = triggerBodyEnteredWorld(this,*(hkpWorld **)(param_1 + 0x10));
  }
  if (*(short *)(this + 10) != 0) {
    do {
      uVar2 = *(uint *)(this + 8);
      LOCK();
      uVar1 = *(uint *)(this + 8);
      bVar4 = uVar2 == uVar1;
      if (bVar4) {
        *(uint *)(this + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar4);
  }
  return uVar3;
}

