// hkpConstraintDataUtils::deepClone(hkpConstraintData const*)  Linux 0x1409400

/* hkpConstraintDataUtils::deepClone(hkpConstraintData const*) */

hkp6DofConstraintData * hkpConstraintDataUtils::deepClone(hkpConstraintData *param_1)

{
  uint uVar1;
  hkpParametricCurve *phVar2;
  undefined4 uVar3;
  hkp6DofConstraintData *phVar4;
  long lVar5;
  long *plVar6;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  uVar3 = (**(code **)(*(long *)param_1 + 0x28))();
  switch(uVar3) {
  case 0:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
    hkpBallAndSocketConstraintData::hkpBallAndSocketConstraintData
              ((hkpBallAndSocketConstraintData *)phVar4);
    hkString::memCpy((hkpBallAndSocketConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x50);
    break;
  case 1:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xe0);
    hkpHingeConstraintData::hkpHingeConstraintData((hkpHingeConstraintData *)phVar4);
    hkString::memCpy((hkpHingeConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0xc0);
    break;
  case 2:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
    hkpLimitedHingeConstraintData::hkpLimitedHingeConstraintData
              ((hkpLimitedHingeConstraintData *)phVar4);
    hkString::memCpy((hkpLimitedHingeConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x110);
    lVar5 = *(long *)(phVar4 + 200);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    break;
  case 3:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xd0);
    hkpPointToPathConstraintData::hkpPointToPathConstraintData
              ((hkpPointToPathConstraintData *)phVar4);
    hkString::memCpy((hkpPointToPathConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x20);
    phVar2 = *(hkpParametricCurve **)(param_1 + 0x40);
    plVar6 = (long *)(**(code **)(*(long *)phVar2 + 0x78))(phVar2);
    hkpPointToPathConstraintData::setPath((hkpPointToPathConstraintData *)phVar4,phVar2);
    if (*(short *)((long)plVar6 + 10) != 0) {
      do {
        uVar1 = *(uint *)(plVar6 + 1);
        LOCK();
        bVar7 = uVar1 == *(uint *)(plVar6 + 1);
        if (bVar7) {
          *(uint *)(plVar6 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*plVar6 + 0x20))(plVar6);
      }
    }
    break;
  default:
    phVar4 = (hkp6DofConstraintData *)0x0;
    break;
  case 6:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x120);
    hkpPrismaticConstraintData::hkpPrismaticConstraintData((hkpPrismaticConstraintData *)phVar4);
    hkString::memCpy((hkpPrismaticConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x100);
    lVar5 = *(long *)(phVar4 + 0xb8);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    break;
  case 7:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1a0);
    hkpRagdollConstraintData::hkpRagdollConstraintData((hkpRagdollConstraintData *)phVar4);
    hkString::memCpy((hkpRagdollConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x180);
    lVar5 = hkpRagdollConstraintData::getTwistMotor((hkpRagdollConstraintData *)phVar4);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    lVar5 = hkpRagdollConstraintData::getConeMotor((hkpRagdollConstraintData *)phVar4);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    lVar5 = hkpRagdollConstraintData::getPlaneMotor((hkpRagdollConstraintData *)phVar4);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    break;
  case 8:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x80);
    hkpStiffSpringConstraintData::hkpStiffSpringConstraintData
              ((hkpStiffSpringConstraintData *)phVar4);
    hkString::memCpy((hkpStiffSpringConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x60);
    break;
  case 9:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),400);
    hkpWheelConstraintData::hkpWheelConstraintData((hkpWheelConstraintData *)phVar4);
    hkString::memCpy((hkpWheelConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x150);
    break;
  case 0xc:
  case 0xd:
                    /* WARNING: Could not recover jumptable at 0x0140994a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    phVar4 = (hkp6DofConstraintData *)(**(code **)(*(long *)param_1 + 0xe8))(param_1);
    return phVar4;
  case 0xe:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xc0);
    hkpPointToPlaneConstraintData::hkpPointToPlaneConstraintData
              ((hkpPointToPlaneConstraintData *)phVar4);
    hkString::memCpy((hkpPointToPlaneConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0xa0);
    break;
  case 0xf:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x90);
    hkpPulleyConstraintData::hkpPulleyConstraintData((hkpPulleyConstraintData *)phVar4);
    hkString::memCpy((hkpPulleyConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x70);
    break;
  case 0x10:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xa0);
    hkpRotationalConstraintData::hkpRotationalConstraintData((hkpRotationalConstraintData *)phVar4);
    hkString::memCpy((hkpRotationalConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x80);
    break;
  case 0x12:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xc0);
    hkpHingeLimitsData::hkpHingeLimitsData((hkpHingeLimitsData *)phVar4);
    hkString::memCpy((hkpHingeLimitsData *)(phVar4 + 0x20),param_1 + 0x20,0xa0);
    break;
  case 0x13:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xf0);
    hkpRagdollLimitsData::hkpRagdollLimitsData((hkpRagdollLimitsData *)phVar4);
    hkString::memCpy((hkpRagdollLimitsData *)(phVar4 + 0x20),param_1 + 0x20,0xd0);
    break;
  case 0x15:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xc0);
    hkpRackAndPinionConstraintData::hkpRackAndPinionConstraintData
              ((hkpRackAndPinionConstraintData *)phVar4);
    hkString::memCpy((hkpRackAndPinionConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0xa0);
    break;
  case 0x16:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xc0);
    hkpCogWheelConstraintData::hkpCogWheelConstraintData((hkpCogWheelConstraintData *)phVar4);
    hkString::memCpy((hkpCogWheelConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0xa0);
    break;
  case 0x17:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xe0);
    hkpFixedConstraintData::hkpFixedConstraintData((hkpFixedConstraintData *)phVar4);
    hkString::memCpy((hkpFixedConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0xc0);
    break;
  case 0x18:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x170);
    hkpDeformableFixedConstraintData::hkpDeformableFixedConstraintData
              ((hkpDeformableFixedConstraintData *)phVar4);
    hkString::memCpy((hkpDeformableFixedConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x150);
    break;
  case 0x19:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x140);
    hkpLinearClearanceConstraintData::hkpLinearClearanceConstraintData
              ((hkpLinearClearanceConstraintData *)phVar4);
    hkString::memCpy((hkpLinearClearanceConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0x120);
    lVar5 = *(long *)(phVar4 + 0xb8);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    break;
  case 0x1a:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xc0);
    hkpAngularFrictionConstraintData::hkpAngularFrictionConstraintData
              ((hkpAngularFrictionConstraintData *)phVar4);
    hkString::memCpy((hkpAngularFrictionConstraintData *)(phVar4 + 0x20),param_1 + 0x20,0xa0);
    break;
  case 0x1b:
    phVar4 = (hkp6DofConstraintData *)
             (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                       (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x2b0);
    hkp6DofConstraintData::hkp6DofConstraintData(phVar4);
    hkString::memCpy(phVar4 + 0x20,param_1 + 0x20,0x200);
    lVar5 = hkp6DofConstraintData::getAngularMotor(phVar4,1);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    lVar5 = hkp6DofConstraintData::getAngularMotor(phVar4,2);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    lVar5 = hkp6DofConstraintData::getAngularMotor(phVar4,0);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    lVar5 = *(long *)(phVar4 + 0x1b8);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    lVar5 = *(long *)(phVar4 + 0x1d8);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    lVar5 = *(long *)(phVar4 + 0x1f8);
    if ((lVar5 != 0) && (*(short *)(lVar5 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(lVar5 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar5 + 8);
        if (bVar7) {
          *(uint *)(lVar5 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
  }
  return phVar4;
}

