// hkpConstraintCollisionFilter::updateFromWorld(hkpWorld*)  Linux 0x1285d00

/* hkpConstraintCollisionFilter::updateFromWorld(hkpWorld*) */

void __thiscall
hkpConstraintCollisionFilter::updateFromWorld(hkpConstraintCollisionFilter *this,hkpWorld *param_1)

{
  long lVar1;
  hkpEntity *this_00;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  long local_58;
  hkpWorld *local_50;
  int local_44;
  
  hkpPairCollisionFilter::clearAll((hkpPairCollisionFilter *)this);
  local_44 = 2;
  local_50 = param_1 + 0x40;
  do {
    local_58 = 0;
    if (0 < *(int *)(local_50 + 8)) {
      do {
        lVar6 = 0;
        lVar1 = *(long *)(*(long *)local_50 + local_58 * 8);
        if (0 < *(int *)(lVar1 + 0x68)) {
          do {
            iVar4 = 0;
            this_00 = *(hkpEntity **)(*(long *)(lVar1 + 0x60) + lVar6 * 8);
            iVar3 = hkpEntity::getNumConstraints(this_00);
            if (0 < iVar3) {
              do {
                iVar7 = iVar4 + 1;
                pcVar2 = *(code **)(*(long *)this + 0x60);
                uVar5 = hkpEntity::getConstraint(this_00,iVar4);
                (*pcVar2)(this,uVar5);
                iVar4 = iVar7;
              } while (iVar7 != iVar3);
            }
            iVar4 = (int)lVar6;
            lVar6 = lVar6 + 1;
          } while (iVar4 + 1 < *(int *)(lVar1 + 0x68));
        }
        iVar4 = (int)local_58 + 1;
        local_58 = local_58 + 1;
      } while (iVar4 < *(int *)(local_50 + 8));
    }
    local_44 = local_44 + -1;
    local_50 = param_1 + 0x50;
  } while (local_44 != 0);
  return;
}

