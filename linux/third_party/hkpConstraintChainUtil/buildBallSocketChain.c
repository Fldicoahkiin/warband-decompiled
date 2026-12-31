// hkpConstraintChainUtil::buildBallSocketChain(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Linux 0x13318b0

/* hkpConstraintChainUtil::buildBallSocketChain(hkArray<hkpConstraintInstance*,
   hkContainerHeapAllocator>&) */

hkpConstraintChainInstance * hkpConstraintChainUtil::buildBallSocketChain(hkArray *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  hkpBallSocketChainData *this;
  hkpConstraintChainInstance *this_00;
  short sVar8;
  long lVar9;
  hkpEntity *phVar10;
  int iVar11;
  undefined8 *in_FS_OFFSET;
  bool bVar12;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  hkErrStream local_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  plVar2 = (long *)*in_FS_OFFSET;
  plVar3 = *(long **)(*plVar2 + 0x58);
  this = (hkpBallSocketChainData *)(**(code **)(*plVar3 + 0x10))(plVar3,0x80);
  hkpBallSocketChainData::hkpBallSocketChainData(this);
  plVar2 = *(long **)(*plVar2 + 0x58);
  this_00 = (hkpConstraintChainInstance *)(**(code **)(*plVar2 + 0x10))(plVar2,0x90);
  hkpConstraintChainInstance::hkpConstraintChainInstance(this_00,(hkpConstraintChainData *)this);
  lVar9 = **(long **)param_1;
  phVar10 = *(hkpEntity **)(lVar9 + 0x28);
  if ((1 < *(int *)(param_1 + 8)) &&
     ((lVar4 = (*(long **)param_1)[1], phVar10 == *(hkpEntity **)(lVar4 + 0x28) ||
      (phVar10 == *(hkpEntity **)(lVar4 + 0x30))))) {
    phVar10 = *(hkpEntity **)(lVar9 + 0x30);
  }
  hkpConstraintChainInstance::addEntity(this_00,phVar10);
  if (0 < *(int *)(param_1 + 8)) {
    lVar9 = 0;
    iVar11 = 0;
LAB_0133198b:
    do {
      iVar7 = hkpConstraintDataUtils::getConstraintPivots
                        (*(hkpConstraintData **)(*(long *)(*(long *)param_1 + lVar9) + 0x18),
                         (hkVector4f *)&local_278,(hkVector4f *)&local_268);
      uVar6 = uStack_260;
      uVar5 = local_268;
      if (iVar7 == 1) {
        hkErrStream::hkErrStream(local_258,local_238,0x200);
        hkOstream::operator<<
                  ((hkOstream *)local_258,
                   "Not supported types of constraints used to build a chain!");
        hkErrorFwd::messageWarning
                  (-0x54452773,local_238,"Constraint/Chain/hkpConstraintChainUtil.cpp",0x10d);
        hkErrStream::~hkErrStream(local_258);
        if (*(short *)(this + 10) != 0) {
          do {
            uVar1 = *(uint *)(this + 8);
            LOCK();
            bVar12 = uVar1 == *(uint *)(this + 8);
            if (bVar12) {
              *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar12);
          if ((short)(uVar1 - 1) == 0) {
            (**(code **)(*(long *)this + 0x20))(this);
          }
        }
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar1 = *(uint *)(this_00 + 8);
            LOCK();
            bVar12 = uVar1 == *(uint *)(this_00 + 8);
            if (bVar12) {
              *(uint *)(this_00 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar12);
          sVar8 = (short)(uVar1 - 1);
joined_r0x01331b5c:
          if (sVar8 == 0) {
            (**(code **)(*(long *)this_00 + 0x20))(this_00);
            this_00 = (hkpConstraintChainInstance *)0x0;
            goto LAB_01331a80;
          }
        }
LAB_01331b62:
        this_00 = (hkpConstraintChainInstance *)0x0;
        goto LAB_01331a80;
      }
      plVar2 = (long *)(*(long *)(this_00 + 0x70) + -8 + (long)*(int *)(this_00 + 0x78) * 8);
      if (*(long *)(*(long *)(*(long *)param_1 + lVar9) + 0x28) != *plVar2) {
        local_268 = local_278;
        uStack_260 = uStack_270;
        local_278 = uVar5;
        uStack_270 = uVar6;
        if (*(long *)(*(long *)(*(long *)param_1 + lVar9) + 0x30) != *plVar2) {
          hkErrStream::hkErrStream(local_258,local_238,0x200);
          hkOstream::operator<<
                    ((hkOstream *)local_258,
                     "Constraints are not ordered properly ! Two consecutive constraint share no common hkpEntity."
                    );
          hkErrorFwd::messageWarning
                    (-0x54452773,local_238,"Constraint/Chain/hkpConstraintChainUtil.cpp",0x118);
          hkErrStream::~hkErrStream(local_258);
          if (*(short *)(this + 10) != 0) {
            do {
              uVar1 = *(uint *)(this + 8);
              LOCK();
              bVar12 = uVar1 == *(uint *)(this + 8);
              if (bVar12) {
                *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar12);
            if ((short)(uVar1 - 1) == 0) {
              (**(code **)(*(long *)this + 0x20))(this);
            }
          }
          if (*(short *)(this_00 + 10) != 0) {
            do {
              uVar1 = *(uint *)(this_00 + 8);
              LOCK();
              bVar12 = uVar1 == *(uint *)(this_00 + 8);
              if (bVar12) {
                *(uint *)(this_00 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar12);
            sVar8 = (short)(uVar1 - 1);
            goto joined_r0x01331b5c;
          }
          goto LAB_01331b62;
        }
      }
      hkpBallSocketChainData::addConstraintInfoInBodySpace
                (this,(hkVector4f *)&local_278,(hkVector4f *)&local_268,-1);
      plVar2 = (long *)(*(long *)param_1 + lVar9);
      phVar10 = *(hkpEntity **)(*plVar2 + 0x28);
      if (phVar10 ==
          *(hkpEntity **)(*(long *)(this_00 + 0x70) + -8 + (long)*(int *)(this_00 + 0x78) * 8)) {
        iVar11 = iVar11 + 1;
        lVar9 = lVar9 + 8;
        hkpConstraintChainInstance::addEntity(this_00,*(hkpEntity **)(*plVar2 + 0x30));
        if (*(int *)(param_1 + 8) <= iVar11) break;
        goto LAB_0133198b;
      }
      iVar11 = iVar11 + 1;
      lVar9 = lVar9 + 8;
      hkpConstraintChainInstance::addEntity(this_00,phVar10);
    } while (iVar11 < *(int *)(param_1 + 8));
  }
  if (*(short *)(this + 10) != 0) {
    do {
      uVar1 = *(uint *)(this + 8);
      LOCK();
      bVar12 = uVar1 == *(uint *)(this + 8);
      if (bVar12) {
        *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar12);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
  }
LAB_01331a80:
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

