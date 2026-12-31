// hkpConstrainedSystemFilter::isCollisionEnabled(hkpCollidable const&, hkpCollidable const&) const  Linux 0x1324990

/* hkpConstrainedSystemFilter::isCollisionEnabled(hkpCollidable const&, hkpCollidable const&) const
    */

undefined8 __thiscall
hkpConstrainedSystemFilter::isCollisionEnabled
          (hkpConstrainedSystemFilter *this,hkpCollidable *param_1,hkpCollidable *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  hkpEntity *this_00;
  hkpEntity *this_01;
  hkpEntity *this_02;
  
  this_02 = (hkpEntity *)0x0;
  if (param_1[0x28] == (hkpCollidable)0x1) {
    this_02 = (hkpEntity *)(param_1 + (char)param_1[0x20]);
  }
  this_01 = (hkpEntity *)0x0;
  if (param_2[0x28] == (hkpCollidable)0x1) {
    this_01 = (hkpEntity *)(param_2 + (char)param_2[0x20]);
  }
  if ((*(long **)(this + 0x50) != (long *)0x0) &&
     (uVar4 = (**(code **)(**(long **)(this + 0x50) + 0x30))(), (char)uVar4 == '\0')) {
    return uVar4;
  }
  if ((this_01 != (hkpEntity *)0x0) && (this_02 != (hkpEntity *)0x0)) {
    iVar1 = hkpEntity::getNumConstraints(this_02);
    iVar2 = hkpEntity::getNumConstraints(this_01);
    this_00 = this_01;
    if (iVar1 <= iVar2) {
      this_00 = this_02;
      this_02 = this_01;
    }
    iVar1 = hkpEntity::getNumConstraints(this_00);
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        lVar5 = hkpEntity::getConstraint(this_00,iVar2);
        if (((lVar5 != 0) &&
            (iVar3 = (**(code **)(**(long **)(lVar5 + 0x18) + 0x28))(), iVar3 != 0xb)) &&
           ((this_02 == *(hkpEntity **)(lVar5 + 0x28) || (this_02 == *(hkpEntity **)(lVar5 + 0x30)))
           )) {
          return 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar1);
    }
  }
  return 1;
}

