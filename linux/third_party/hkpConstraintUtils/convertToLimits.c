// hkpConstraintUtils::convertToLimits(hkpConstraintInstance*)  Linux 0x13324a0

/* hkpConstraintUtils::convertToLimits(hkpConstraintInstance*) */

hkpConstraintInstance * hkpConstraintUtils::convertToLimits(hkpConstraintInstance *param_1)

{
  hkpConstraintInstance hVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  hkpConstraintInstance *phVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  plVar5 = (long *)hkpConstraintDataUtils::createLimited(*(hkpConstraintData **)(param_1 + 0x18));
  if (plVar5 == (long *)0x0) {
    phVar6 = (hkpConstraintInstance *)0x0;
  }
  else {
    uVar3 = *(undefined8 *)(param_1 + 0x28);
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    hVar1 = param_1[0x38];
    phVar6 = (hkpConstraintInstance *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
    hkpConstraintInstance::hkpConstraintInstance(phVar6,uVar3,uVar4,plVar5,hVar1);
    if (*(short *)((long)plVar5 + 10) != 0) {
      do {
        uVar2 = *(uint *)(plVar5 + 1);
        LOCK();
        bVar7 = uVar2 == *(uint *)(plVar5 + 1);
        if (bVar7) {
          *(uint *)(plVar5 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
      if ((short)(uVar2 - 1) == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar5);
      }
    }
  }
  return phVar6;
}

