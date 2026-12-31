// hkMemoryResourceContainer::parentTo(hkResourceContainer*)  Linux 0x137d150

/* hkMemoryResourceContainer::parentTo(hkResourceContainer*) */

undefined8 __thiscall
hkMemoryResourceContainer::parentTo(hkMemoryResourceContainer *this,hkResourceContainer *param_1)

{
  hkMemoryResourceContainer *phVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  hkResourceContainer *phVar5;
  long lVar6;
  hkOstream *phVar7;
  undefined8 uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long in_FS_OFFSET;
  bool bVar16;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  for (phVar5 = param_1; phVar5 != (hkResourceContainer *)0x0;
      phVar5 = (hkResourceContainer *)(**(code **)(*(long *)phVar5 + 0x58))(phVar5)) {
    if (phVar5 == (hkResourceContainer *)this) {
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      phVar7 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_268,"Cannot parent \'");
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,(hkStringPtr *)(this + 0x10));
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,"\' to \'");
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,(hkStringPtr *)(param_1 + 0x10));
      hkOstream::operator<<(phVar7,"\' as this would create a circular dependency ");
      hkErrorFwd::messageWarning
                (-0x5445baac,local_248,"ResourceDatabase/hkResourceHandle.cpp",0x19d);
      hkErrStream::~hkErrStream(local_268);
      uVar8 = 1;
      goto LAB_0137d3fa;
    }
  }
  phVar1 = this + 8;
  if (*(short *)(this + 10) != 0) {
    do {
      uVar3 = *(uint *)(this + 8);
      LOCK();
      uVar2 = *(uint *)phVar1;
      if (uVar3 == uVar2) {
        *(uint *)phVar1 = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (uVar3 != uVar2);
    if (*(short *)(this + 10) != 0) {
      do {
        uVar3 = *(uint *)(this + 8);
        LOCK();
        uVar2 = *(uint *)phVar1;
        if (uVar3 == uVar2) {
          *(uint *)phVar1 = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
        }
        UNLOCK();
      } while (uVar3 != uVar2);
      sVar9 = *(short *)(this + 10);
      goto LAB_0137d205;
    }
  }
  sVar9 = 0;
LAB_0137d205:
  lVar6 = *(long *)(this + 0x18);
  if (*(int *)(lVar6 + 0x38) < 1) {
LAB_0137d24f:
    lVar12 = 0;
    lVar14 = -8;
    iVar11 = -1;
  }
  else if (this == (hkMemoryResourceContainer *)**(long **)(lVar6 + 0x30)) {
    lVar12 = 8;
    lVar14 = 0;
    iVar11 = 0;
  }
  else {
    lVar13 = 1;
    do {
      iVar11 = (int)lVar13;
      if (*(int *)(lVar6 + 0x38) <= iVar11) goto LAB_0137d24f;
      lVar14 = lVar13 * 8;
      lVar12 = lVar13 + 1;
      plVar4 = *(long **)(lVar6 + 0x30) + lVar13;
      lVar13 = lVar12;
    } while (this != (hkMemoryResourceContainer *)*plVar4);
    lVar12 = lVar12 * 8;
  }
  if (sVar9 != 0) {
    do {
      uVar2 = *(uint *)(this + 8);
      LOCK();
      bVar16 = uVar2 == *(uint *)(this + 8);
      if (bVar16) {
        *(uint *)(this + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar16);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
      lVar6 = *(long *)(this + 0x18);
    }
    else {
      lVar6 = *(long *)(this + 0x18);
    }
  }
  plVar15 = (long *)(*(long *)(lVar6 + 0x30) + lVar14);
  plVar4 = (long *)*plVar15;
  if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
    do {
      uVar2 = *(uint *)(plVar4 + 1);
      LOCK();
      bVar16 = uVar2 == *(uint *)(plVar4 + 1);
      if (bVar16) {
        *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar16);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*plVar4 + 0x20))();
    }
  }
  *plVar15 = 0;
  lVar13 = *(long *)(lVar6 + 0x30);
  iVar10 = *(int *)(lVar6 + 0x38) + -1;
  *(int *)(lVar6 + 0x38) = iVar10;
  iVar11 = (iVar10 - iVar11) * 8;
  lVar6 = 0;
  if (0 < iVar11) {
    do {
      *(undefined8 *)(lVar14 + lVar13 + lVar6) = *(undefined8 *)(lVar12 + lVar13 + lVar6);
      lVar6 = lVar6 + 8;
    } while ((int)lVar6 < iVar11);
  }
  if (*(short *)(this + 10) != 0) {
    do {
      uVar2 = *(uint *)(this + 8);
      LOCK();
      bVar16 = uVar2 == *(uint *)(this + 8);
      if (bVar16) {
        *(uint *)(this + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar16);
  }
  uVar2 = *(uint *)(param_1 + 0x38);
  if (uVar2 == (*(uint *)(param_1 + 0x3c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 0x30,8);
    uVar2 = *(uint *)(param_1 + 0x38);
  }
  lVar6 = *(long *)(param_1 + 0x30);
  if (*(short *)(this + 10) != 0) {
    do {
      uVar3 = *(uint *)(this + 8);
      LOCK();
      bVar16 = uVar3 == *(uint *)(this + 8);
      if (bVar16) {
        *(uint *)(this + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar16);
  }
  *(hkMemoryResourceContainer **)(lVar6 + (long)(int)uVar2 * 8) = this;
  phVar1 = this + 8;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  if (*(short *)(this + 10) == 0) {
    *(hkResourceContainer **)(this + 0x18) = param_1;
  }
  else {
    do {
      uVar3 = *(uint *)(this + 8);
      LOCK();
      uVar2 = *(uint *)phVar1;
      if (uVar3 == uVar2) {
        *(uint *)phVar1 = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (uVar3 != uVar2);
    if ((short)(uVar3 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
    *(hkResourceContainer **)(this + 0x18) = param_1;
    if (*(short *)(this + 10) != 0) {
      do {
        uVar3 = *(uint *)(this + 8);
        LOCK();
        uVar2 = *(uint *)phVar1;
        if (uVar3 == uVar2) {
          *(uint *)phVar1 = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        }
        UNLOCK();
      } while (uVar3 != uVar2);
      if ((short)(uVar3 - 1) == 0) {
        (**(code **)(*(long *)this + 0x20))(this);
      }
    }
  }
  uVar8 = 0;
LAB_0137d3fa:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

