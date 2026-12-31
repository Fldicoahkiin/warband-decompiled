// hkMemoryResourceContainer::findResourceByName(char const*, hkClass const*, hkResourceHandle const*) const  Linux 0x137d560

/* hkMemoryResourceContainer::findResourceByName(char const*, hkClass const*, hkResourceHandle
   const*) const */

long * __thiscall
hkMemoryResourceContainer::findResourceByName
          (hkMemoryResourceContainer *this,char *param_1,hkClass *param_2,hkResourceHandle *param_3)

{
  hkResourceHandle *phVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  hkClass *this_00;
  char *pcVar5;
  hkOstream *phVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  long in_FS_OFFSET;
  hkErrStream local_268 [32];
  undefined1 *local_248;
  undefined4 local_240;
  uint local_23c;
  undefined1 local_238 [504];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = *(int *)(this + 0x28);
  if (param_3 == (hkResourceHandle *)0x0) {
    iVar7 = 0;
  }
  else {
    if (iVar3 < 1) goto LAB_0137d750;
    plVar9 = *(long **)(this + 0x20);
    iVar7 = 1;
    phVar1 = (hkResourceHandle *)*plVar9;
    while (param_3 != phVar1) {
      if (iVar7 == iVar3) goto LAB_0137d750;
      plVar9 = plVar9 + 1;
      iVar7 = iVar7 + 1;
      phVar1 = (hkResourceHandle *)*plVar9;
    }
  }
  if (iVar7 < iVar3) {
    lVar8 = (long)iVar7 << 3;
    do {
      plVar9 = *(long **)(*(long *)(this + 0x20) + lVar8);
      if (param_1 == (char *)0x0) {
LAB_0137d682:
        if (((param_2 == (hkClass *)0x0) ||
            (this_00 = (hkClass *)(**(code **)(*plVar9 + 0x48))(plVar9), param_2 == this_00)) ||
           (cVar2 = hkClass::isSuperClass(param_2,this_00), cVar2 != '\0')) goto LAB_0137d753;
        if (param_1 != (char *)0x0) {
          hkErrStream::hkErrStream(local_268,&local_248,0x200);
          pcVar4 = (char *)hkClass::getName(this_00);
          pcVar5 = (char *)hkClass::getName(param_2);
          phVar6 = (hkOstream *)
                   hkOstream::operator<<
                             ((hkOstream *)local_268,"Class mismatch, cannot resolve link: ");
          phVar6 = (hkOstream *)hkOstream::operator<<(phVar6,pcVar5);
          phVar6 = (hkOstream *)hkOstream::operator<<(phVar6," != ");
          hkOstream::operator<<(phVar6,pcVar4);
          hkErrorFwd::messageWarning
                    (-0xfcb12de,(char *)&local_248,"ResourceDatabase/hkResourceHandle.cpp",0x13d);
          hkErrStream::~hkErrStream(local_268);
          break;
        }
      }
      else {
        local_23c = 0x80000080;
        local_240 = 1;
        local_238[0] = 0;
        local_248 = local_238;
        pcVar4 = (char *)(**(code **)(*plVar9 + 0x30))(plVar9,&local_248);
        iVar3 = hkString::strCmp(param_1,pcVar4);
        local_240 = 0;
        if (iVar3 == 0) {
          if (-1 < (int)local_23c) {
            (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                      (&hkContainerTempAllocator::s_alloc,local_248,local_23c & 0x3fffffff);
          }
          goto LAB_0137d682;
        }
        if (-1 < (int)local_23c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_248,local_23c & 0x3fffffff);
        }
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 8;
    } while (iVar7 < *(int *)(this + 0x28));
  }
LAB_0137d750:
  plVar9 = (long *)0x0;
LAB_0137d753:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar9;
}

