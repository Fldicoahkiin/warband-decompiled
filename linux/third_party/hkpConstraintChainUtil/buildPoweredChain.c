// hkpConstraintChainUtil::buildPoweredChain(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&, hkBool)  Linux 0x1331c80

/* hkpConstraintChainUtil::buildPoweredChain(hkArray<hkpConstraintInstance*,
   hkContainerHeapAllocator>&, hkBool) */

hkpConstraintChainInstance * hkpConstraintChainUtil::buildPoweredChain(long *param_1,char param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int iVar14;
  hkpPoweredChainData *this;
  hkpConstraintChainInstance *this_00;
  long lVar15;
  short sVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  hkpEntity *phVar20;
  int iVar21;
  undefined8 *in_FS_OFFSET;
  bool bVar22;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  hkpConstraintMotor *local_288;
  hkpConstraintMotor *local_280;
  hkpConstraintMotor *local_278 [2];
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  plVar2 = (long *)*in_FS_OFFSET;
  plVar18 = *(long **)(*plVar2 + 0x58);
  this = (hkpPoweredChainData *)(**(code **)(*plVar18 + 0x10))(plVar18,0x70);
  hkpPoweredChainData::hkpPoweredChainData(this);
  plVar2 = *(long **)(*plVar2 + 0x58);
  this_00 = (hkpConstraintChainInstance *)(**(code **)(*plVar2 + 0x10))(plVar2,0x90);
  hkpConstraintChainInstance::hkpConstraintChainInstance(this_00,(hkpConstraintChainData *)this);
  lVar19 = *(long *)*param_1;
  phVar20 = *(hkpEntity **)(lVar19 + 0x28);
  if ((1 < (int)param_1[1]) &&
     ((lVar15 = ((long *)*param_1)[1], phVar20 == *(hkpEntity **)(lVar15 + 0x28) ||
      (phVar20 == *(hkpEntity **)(lVar15 + 0x30))))) {
    phVar20 = *(hkpEntity **)(lVar19 + 0x30);
  }
  hkpConstraintChainInstance::addEntity(this_00,phVar20);
  if (0 < (int)param_1[1]) {
    lVar19 = 0;
    iVar21 = 0;
LAB_01331de0:
    do {
      iVar14 = hkpConstraintDataUtils::getConstraintPivots
                         (*(hkpConstraintData **)(*(long *)(*param_1 + lVar19) + 0x18),
                          (hkVector4f *)&local_2b8,(hkVector4f *)&local_2a8);
      uVar13 = uStack_2a0;
      uVar12 = local_2a8;
      if (iVar14 == 1) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)local_268,
                   "Not supported types of constraints used to build a chain!");
        hkErrorFwd::messageWarning
                  (-0x54452773,local_248,"Constraint/Chain/hkpConstraintChainUtil.cpp",0xb3);
        hkErrStream::~hkErrStream(local_268);
        if (*(short *)(this + 10) != 0) {
          do {
            uVar1 = *(uint *)(this + 8);
            LOCK();
            bVar22 = uVar1 == *(uint *)(this + 8);
            if (bVar22) {
              *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar22);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)this + 0x20))(this);
          }
        }
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar1 = *(uint *)(this_00 + 8);
            uVar17 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            LOCK();
            bVar22 = uVar1 == *(uint *)(this_00 + 8);
            if (bVar22) {
              *(uint *)(this_00 + 8) = uVar17;
            }
            UNLOCK();
          } while (!bVar22);
LAB_01332199:
          sVar16 = (short)uVar17;
          goto joined_r0x0133231c;
        }
LAB_013321a2:
        this_00 = (hkpConstraintChainInstance *)0x0;
        goto LAB_01332098;
      }
      plVar18 = (long *)(*param_1 + lVar19);
      plVar2 = (long *)(*(long *)(this_00 + 0x70) + -8 + (long)*(int *)(this_00 + 0x78) * 8);
      lVar15 = *plVar18;
      if (*(long *)(lVar15 + 0x28) != *plVar2) {
        local_2a8 = local_2b8;
        uStack_2a0 = uStack_2b0;
        local_2b8 = uVar12;
        uStack_2b0 = uVar13;
        lVar15 = *plVar18;
        if (*(long *)(lVar15 + 0x30) == *plVar2) goto LAB_01331e48;
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)local_268,
                   "Constraints are not ordered properly ! Two consecutive constraint share no common hkpEntity."
                  );
        hkErrorFwd::messageWarning
                  (-0x54452773,local_248,"Constraint/Chain/hkpConstraintChainUtil.cpp",0xbe);
        hkErrStream::~hkErrStream(local_268);
        if (*(short *)(this + 10) != 0) {
          do {
            uVar1 = *(uint *)(this + 8);
            LOCK();
            bVar22 = uVar1 == *(uint *)(this + 8);
            if (bVar22) {
              *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar22);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)this + 0x20))(this);
          }
        }
        if (*(short *)(this_00 + 10) == 0) goto LAB_013321a2;
        do {
          uVar1 = *(uint *)(this_00 + 8);
          LOCK();
          bVar22 = uVar1 == *(uint *)(this_00 + 8);
          if (bVar22) {
            *(uint *)(this_00 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar22);
        sVar16 = (short)(uVar1 - 1);
joined_r0x0133231c:
        if (sVar16 == 0) {
          (**(code **)(*(long *)this_00 + 0x20))(this_00);
          this_00 = (hkpConstraintChainInstance *)0x0;
          goto LAB_01332098;
        }
        goto LAB_013321a2;
      }
LAB_01331e48:
      lVar3 = *(long *)(lVar15 + 0x28);
      lVar15 = *(long *)(lVar15 + 0x30);
      fVar4 = *(float *)(lVar3 + 0x1e0);
      fVar5 = *(float *)(lVar3 + 0x1e4);
      fVar6 = *(float *)(lVar3 + 0x1e8);
      fVar7 = *(float *)(lVar3 + 0x1ec);
      fVar8 = *(float *)(lVar15 + 0x1e0);
      fVar9 = *(float *)(lVar15 + 0x1e4);
      fVar10 = *(float *)(lVar15 + 0x1e8);
      fVar11 = *(float *)(lVar15 + 0x1ec);
      local_298 = ((fVar6 * fVar9 - fVar10 * fVar5) + fVar7 * fVar8) - fVar11 * fVar4;
      fStack_294 = ((fVar4 * fVar10 - fVar8 * fVar6) + fVar7 * fVar9) - fVar11 * fVar5;
      fStack_290 = ((fVar5 * fVar8 - fVar9 * fVar4) + fVar7 * fVar10) - fVar11 * fVar6;
      fStack_28c = fVar8 * fVar4 + fVar10 * fVar6 + fVar9 * fVar5 + fVar11 * fVar7;
      hkpConstraintDataUtils::getConstraintMotors
                (*(hkpConstraintData **)(*plVar18 + 0x18),&local_288,&local_280,local_278);
      if (local_288 == (hkpConstraintMotor *)0x0) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)local_268,"No motors extracted from the original constraint.");
        hkErrorFwd::messageWarning
                  (-0x5445772d,local_248,"Constraint/Chain/hkpConstraintChainUtil.cpp",0xcb);
        hkErrStream::~hkErrStream(local_268);
        if (*(short *)(this + 10) != 0) {
          do {
            uVar1 = *(uint *)(this + 8);
            LOCK();
            bVar22 = uVar1 == *(uint *)(this + 8);
            if (bVar22) {
              *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar22);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)this + 0x20))(this);
          }
        }
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar1 = *(uint *)(this_00 + 8);
            uVar17 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            LOCK();
            bVar22 = uVar1 == *(uint *)(this_00 + 8);
            if (bVar22) {
              *(uint *)(this_00 + 8) = uVar17;
            }
            UNLOCK();
          } while (!bVar22);
          goto LAB_01332199;
        }
        goto LAB_013321a2;
      }
      if (local_280 == (hkpConstraintMotor *)0x0) {
        local_280 = local_288;
      }
      if (local_278[0] == (hkpConstraintMotor *)0x0) {
        local_278[0] = local_288;
      }
      if (param_2 == '\0') {
        hkpPoweredChainData::addConstraintInfoInBodySpace
                  (this,(hkVector4f *)&local_2b8,(hkVector4f *)&local_2a8,
                   (hkQuaternionf *)&local_298,local_288,local_280,local_278[0]);
      }
      else {
        local_288 = (hkpConstraintMotor *)(**(code **)(*(long *)local_288 + 0x28))(local_288);
        local_280 = (hkpConstraintMotor *)(**(code **)(*(long *)local_280 + 0x28))();
        local_278[0] = (hkpConstraintMotor *)(**(code **)(*(long *)local_278[0] + 0x28))();
        hkpPoweredChainData::addConstraintInfoInBodySpace
                  (this,(hkVector4f *)&local_2b8,(hkVector4f *)&local_2a8,
                   (hkQuaternionf *)&local_298,local_288,local_280,local_278[0]);
        if (*(short *)(local_288 + 10) != 0) {
          do {
            uVar1 = *(uint *)(local_288 + 8);
            LOCK();
            bVar22 = uVar1 == *(uint *)(local_288 + 8);
            if (bVar22) {
              *(uint *)(local_288 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar22);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)local_288 + 0x20))();
          }
        }
        if (*(short *)(local_280 + 10) != 0) {
          do {
            uVar1 = *(uint *)(local_280 + 8);
            LOCK();
            bVar22 = uVar1 == *(uint *)(local_280 + 8);
            if (bVar22) {
              *(uint *)(local_280 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar22);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)local_280 + 0x20))();
          }
        }
        if (*(short *)(local_278[0] + 10) != 0) {
          do {
            uVar1 = *(uint *)(local_278[0] + 8);
            LOCK();
            bVar22 = uVar1 == *(uint *)(local_278[0] + 8);
            if (bVar22) {
              *(uint *)(local_278[0] + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar22);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)local_278[0] + 0x20))();
          }
        }
      }
      plVar2 = (long *)(*param_1 + lVar19);
      if (*(long *)(*plVar2 + 0x28) ==
          *(long *)(*(long *)(this_00 + 0x70) + -8 + (long)*(int *)(this_00 + 0x78) * 8)) {
        iVar21 = iVar21 + 1;
        lVar19 = lVar19 + 8;
        hkpConstraintChainInstance::addEntity(this_00,*(hkpEntity **)(*plVar2 + 0x30));
        if ((int)param_1[1] <= iVar21) break;
        goto LAB_01331de0;
      }
      iVar21 = iVar21 + 1;
      *(undefined1 *)(((long)*(int *)(this + 0x48) * 3 + -3) * 0x20 + *(long *)(this + 0x40) + 0x58)
           = 1;
      plVar2 = (long *)(*param_1 + lVar19);
      lVar19 = lVar19 + 8;
      hkpConstraintChainInstance::addEntity(this_00,*(hkpEntity **)(*plVar2 + 0x28));
    } while (iVar21 < (int)param_1[1]);
  }
  if (*(short *)(this + 10) != 0) {
    do {
      uVar1 = *(uint *)(this + 8);
      LOCK();
      bVar22 = uVar1 == *(uint *)(this + 8);
      if (bVar22) {
        *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar22);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
  }
LAB_01332098:
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

