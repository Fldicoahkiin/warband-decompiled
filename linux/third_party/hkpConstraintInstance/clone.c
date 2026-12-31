// hkpConstraintInstance::clone(hkpEntity*, hkpEntity*, hkpConstraintInstance::CloningMode) const  Linux 0x124bbe0

/* hkpConstraintInstance::clone(hkpEntity*, hkpEntity*, hkpConstraintInstance::CloningMode) const */

hkpConstraintInstance * __thiscall
hkpConstraintInstance::clone
          (hkpConstraintInstance *this,undefined8 param_1,undefined8 param_2,int param_4)

{
  hkpConstraintInstance hVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  hkpConstraintInstance *phVar5;
  long *plVar6;
  uint uVar7;
  undefined8 *in_FS_OFFSET;
  bool bVar8;
  
  if (param_4 == 0) {
    cVar4 = isConstrainedToWorld(this);
    if (cVar4 != '\0') {
      plVar6 = (long *)hkpConstraintDataCloningUtil::deepClone(*(hkpConstraintData **)(this + 0x18))
      ;
      hVar1 = this[0x38];
      phVar5 = (hkpConstraintInstance *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
      hkpConstraintInstance(phVar5,param_1,0,plVar6,hVar1);
      if (*(short *)((long)plVar6 + 10) == 0) goto LAB_0124bc5e;
      do {
        uVar2 = *(uint *)(plVar6 + 1);
        uVar7 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        LOCK();
        bVar8 = uVar2 == *(uint *)(plVar6 + 1);
        if (bVar8) {
          *(uint *)(plVar6 + 1) = uVar7;
        }
        UNLOCK();
      } while (!bVar8);
      goto LAB_0124bd1e;
    }
  }
  else if (param_4 == 1) {
    plVar6 = (long *)hkpConstraintDataUtils::cloneIfCanHaveMotors
                               (*(hkpConstraintData **)(this + 0x18));
    if ((plVar6 == (long *)0x0) &&
       (plVar6 = *(long **)(this + 0x18), *(short *)((long)plVar6 + 10) != 0)) {
      do {
        uVar2 = *(uint *)(plVar6 + 1);
        LOCK();
        bVar8 = uVar2 == *(uint *)(plVar6 + 1);
        if (bVar8) {
          *(uint *)(plVar6 + 1) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar8);
    }
    hVar1 = this[0x38];
    phVar5 = (hkpConstraintInstance *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
    hkpConstraintInstance(phVar5,param_1,param_2,plVar6,hVar1);
    if (*(short *)((long)plVar6 + 10) == 0) goto LAB_0124bc5e;
    do {
      uVar2 = *(uint *)(plVar6 + 1);
      uVar7 = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      LOCK();
      bVar8 = uVar2 == *(uint *)(plVar6 + 1);
      if (bVar8) {
        *(uint *)(plVar6 + 1) = uVar7;
      }
      UNLOCK();
    } while (!bVar8);
LAB_0124bd1e:
    if ((short)uVar7 == 0) {
      (**(code **)(*plVar6 + 0x20))(plVar6);
    }
    goto LAB_0124bc5e;
  }
  uVar3 = *(undefined8 *)(this + 0x18);
  hVar1 = this[0x38];
  phVar5 = (hkpConstraintInstance *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
  hkpConstraintInstance(phVar5,param_1,param_2,uVar3,hVar1);
LAB_0124bc5e:
  hkStringPtr::operator=
            ((hkStringPtr *)(phVar5 + 0x50),(char *)(*(ulong *)(this + 0x50) & 0xfffffffffffffffe));
  return phVar5;
}

