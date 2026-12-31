// hkpConstraintDataCloningUtil::deepClone(hkpConstraintData const*)  Linux 0x1285fe0

/* hkpConstraintDataCloningUtil::deepClone(hkpConstraintData const*) */

hkpMalleableConstraintData * hkpConstraintDataCloningUtil::deepClone(hkpConstraintData *param_1)

{
  uint uVar1;
  int iVar2;
  hkpMalleableConstraintData *phVar3;
  hkpBreakableConstraintData *this;
  hkpConstraintData *phVar4;
  undefined8 *in_FS_OFFSET;
  bool bVar5;
  
  iVar2 = (**(code **)(*(long *)param_1 + 0x28))();
  if (iVar2 == 0xc) {
    phVar4 = (hkpConstraintData *)(**(code **)(*(long *)param_1 + 0xd8))(param_1);
    phVar4 = (hkpConstraintData *)deepClone(phVar4);
    if (phVar4 != (hkpConstraintData *)0x0) {
      this = (hkpBreakableConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
      hkpBreakableConstraintData::hkpBreakableConstraintData(this,phVar4);
      if (*(short *)(phVar4 + 10) != 0) {
        do {
          uVar1 = *(uint *)(phVar4 + 8);
          LOCK();
          bVar5 = uVar1 == *(uint *)(phVar4 + 8);
          if (bVar5) {
            *(uint *)(phVar4 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
        }
      }
      *(undefined4 *)(this + 0x44) = *(undefined4 *)(param_1 + 0x44);
      this[0x48] = *(hkpBreakableConstraintData *)(param_1 + 0x48);
      this[0x49] = *(hkpBreakableConstraintData *)(param_1 + 0x49);
      *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
      return (hkpMalleableConstraintData *)this;
    }
  }
  else {
    if (iVar2 != 0xd) {
      phVar3 = (hkpMalleableConstraintData *)hkpConstraintDataUtils::deepClone(param_1);
      return phVar3;
    }
    phVar4 = (hkpConstraintData *)(**(code **)(*(long *)param_1 + 0xd8))(param_1);
    phVar4 = (hkpConstraintData *)deepClone(phVar4);
    if (phVar4 != (hkpConstraintData *)0x0) {
      phVar3 = (hkpMalleableConstraintData *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x50);
      hkpMalleableConstraintData::hkpMalleableConstraintData(phVar3,phVar4);
      if (*(short *)(phVar4 + 10) != 0) {
        do {
          uVar1 = *(uint *)(phVar4 + 8);
          LOCK();
          bVar5 = uVar1 == *(uint *)(phVar4 + 8);
          if (bVar5) {
            *(uint *)(phVar4 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
        }
      }
      *(undefined4 *)(phVar3 + 0x40) = *(undefined4 *)(param_1 + 0x40);
      *(undefined8 *)(phVar3 + 0x10) = *(undefined8 *)(param_1 + 0x10);
      return phVar3;
    }
  }
  return (hkpMalleableConstraintData *)0x0;
}

