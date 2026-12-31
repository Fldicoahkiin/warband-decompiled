// hkResourceHandle::tryToResolveLinks(hkResourceMap&)  Linux 0x137d790

/* hkResourceHandle::tryToResolveLinks(hkResourceMap&) */

void __thiscall hkResourceHandle::tryToResolveLinks(hkResourceHandle *this,hkResourceMap *param_1)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  hkOstream *phVar5;
  long lVar6;
  hkClassMember *this_00;
  hkClass *this_01;
  long *plVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  hkClassMemberAccessor *this_02;
  long in_FS_OFFSET;
  hkClass *local_288 [2];
  long local_278;
  int local_270;
  int local_26c;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_270 = 0;
  local_278 = 0;
  local_26c = -0x80000000;
  (**(code **)(*(long *)this + 0x68))(this,&local_278);
  uVar8 = local_270 - 1;
  if (-1 < (int)uVar8) {
    lVar9 = (long)(int)uVar8 << 5;
    lVar2 = ((long)(int)uVar8 - (ulong)uVar8) * 0x20 + -0x20;
LAB_0137d8b1:
    do {
      lVar10 = local_278 + lVar9;
      lVar6 = (*(code *)**(undefined8 **)param_1)(param_1,*(undefined8 *)(lVar10 + 8),local_288);
      if (lVar6 != 0) {
        this_02 = (hkClassMemberAccessor *)(lVar10 + 0x10);
        this_00 = (hkClassMember *)hkClassMemberAccessor::getClassMember(this_02);
        this_01 = (hkClass *)hkClassMember::getClass(this_00);
        cVar1 = hkClass::isSuperClass(this_01,local_288[0]);
        if ((cVar1 != '\0') || (local_288[0] == this_01)) {
          lVar10 = (**(code **)(*(long *)this + 0x40))(this);
          if (lVar6 == lVar10) {
            local_270 = 0;
            if (-1 < local_26c) {
              (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                        (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 5);
            }
            goto LAB_0137d962;
          }
          lVar9 = lVar9 + -0x20;
          plVar7 = (long *)hkClassMemberAccessor::asPointer(this_02,0);
          *plVar7 = lVar6;
          (**(code **)(*(long *)this + 0x60))(this,*(undefined8 *)this_00);
          if (lVar9 == lVar2) break;
          goto LAB_0137d8b1;
        }
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        pcVar3 = (char *)hkClass::getName(this_01);
        pcVar4 = (char *)hkClass::getName(local_288[0]);
        phVar5 = (hkOstream *)
                 hkOstream::operator<<
                           ((hkOstream *)local_268,"Class mismatch, cannot resolve link: ");
        phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,pcVar4);
        phVar5 = (hkOstream *)hkOstream::operator<<(phVar5," != ");
        hkOstream::operator<<(phVar5,pcVar3);
        hkErrorFwd::messageWarning
                  (-0xfcb12df,local_248,"ResourceDatabase/hkResourceHandle.cpp",0xb2);
        hkErrStream::~hkErrStream(local_268);
      }
      lVar9 = lVar9 + -0x20;
    } while (lVar9 != lVar2);
  }
  local_270 = 0;
  if (-1 < local_26c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_278,local_26c << 5);
  }
LAB_0137d962:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

