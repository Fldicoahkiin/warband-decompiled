// hkpConstraintChainInstance::hkpConstraintChainInstance(hkpConstraintChainData*)  Linux 0x1285400

/* hkpConstraintChainInstance::hkpConstraintChainInstance(hkpConstraintChainData*) */

void __thiscall
hkpConstraintChainInstance::hkpConstraintChainInstance
          (hkpConstraintChainInstance *this,hkpConstraintChainData *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *in_FS_OFFSET;
  bool bVar3;
  
  hkpConstraintInstance::hkpConstraintInstance((hkpConstraintInstance *)this,1);
  *(hkpConstraintChainData **)(this + 0x18) = param_1;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpConstraintChainInstance_019cc790;
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar3 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar3) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar3);
  }
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  puVar2 = (undefined8 *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x38);
  *(undefined4 *)(puVar2 + 1) = 0xffff0001;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  *puVar2 = &PTR__hkpAction_019c8970;
  hkStringPtr::hkStringPtr((hkStringPtr *)(puVar2 + 5));
  puVar2[6] = this;
  *puVar2 = &PTR__hkpConstraintChainInstanceAction_019cc810;
  *(undefined8 **)(this + 0x80) = puVar2;
  *(undefined8 *)(this + 0x88) = 0;
  return;
}

