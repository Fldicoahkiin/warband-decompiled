// hkpCollisionDispatcher::debugPrintTable()  Linux 0x11ff820

/* hkpCollisionDispatcher::debugPrintTable() */

void __thiscall hkpCollisionDispatcher::debugPrintTable(hkpCollisionDispatcher *this)

{
  char *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  long in_FS_OFFSET;
  int local_3fc;
  hkErrStream local_3f8 [32];
  undefined8 local_3d8;
  undefined4 uStack_3d0;
  uint uStack_3cc;
  char acStack_348 [256];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*hkSingleton<hkError>::s_instance + 0x58))
            (hkSingleton<hkError>::s_instance,0x5e4345e4,"hkpCollisionDispatcher::debugPrintTable");
  if ((*(long *)(this + 0x2938) != 0) && (*(long *)(this + 0x2940) != 0)) {
    local_3fc = 0;
    do {
      pcVar1 = (char *)hkGetShapeTypeName(local_3fc);
      hkStringBuf::hkStringBuf
                ((hkStringBuf *)&local_3d8,"\nEntries for (continuous)",pcVar1,(char *)0x0,
                 (char *)0x0,(char *)0x0,(char *)0x0);
      hkErrStream::hkErrStream(local_3f8,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_3f8,(hkStringBuf *)&local_3d8);
      hkErrorFwd::messageReport(-1,local_248,"Dispatch/hkpCollisionDispatcher.cpp",0x259);
      hkErrStream::~hkErrStream(local_3f8);
      iVar6 = 0;
      do {
        while( true ) {
          pcVar1 = (char *)((long)iVar6 * 3 + (long)local_3fc * 0x69 + *(long *)(this + 0x2940));
          if ('c' < pcVar1[2]) break;
          iVar5 = iVar6 + 1;
          uVar2 = hkGetShapeTypeName(iVar6);
          uVar3 = hkGetShapeTypeName((int)*pcVar1);
          uVar4 = hkGetShapeTypeName((int)pcVar1[1]);
          hkString::snprintf(acStack_348,0xff,"vs %30s <%i:%s-%s>",uVar2,(ulong)(uint)(int)pcVar1[2]
                             ,uVar3,uVar4);
          hkErrStream::hkErrStream(local_3f8,local_248,0x200);
          hkOstream::operator<<((hkOstream *)local_3f8,acStack_348);
          hkErrorFwd::messageReport(-1,local_248,"Dispatch/hkpCollisionDispatcher.cpp",0x268);
          hkErrStream::~hkErrStream(local_3f8);
          iVar6 = iVar5;
          if (iVar5 == 0x23) goto LAB_011ff9e9;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x23);
LAB_011ff9e9:
      uStack_3d0 = 0;
      if (-1 < (int)uStack_3cc) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_3d8,uStack_3cc & 0x3fffffff);
      }
      local_3fc = local_3fc + 1;
    } while (local_3fc != 0x23);
    local_3fc = 0;
    do {
      pcVar1 = (char *)hkGetShapeTypeName(local_3fc);
      hkStringBuf::hkStringBuf
                ((hkStringBuf *)&local_3d8,"\nEntries for (discrete)",pcVar1,(char *)0x0,(char *)0x0
                 ,(char *)0x0,(char *)0x0);
      hkErrStream::hkErrStream(local_3f8,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_3f8,(hkStringBuf *)&local_3d8);
      hkErrorFwd::messageReport(-1,local_248,"Dispatch/hkpCollisionDispatcher.cpp",0x270);
      hkErrStream::~hkErrStream(local_3f8);
      iVar6 = 0;
      do {
        while( true ) {
          pcVar1 = (char *)((long)iVar6 * 3 + (long)local_3fc * 0x69 + *(long *)(this + 0x2938));
          if ('c' < pcVar1[2]) break;
          iVar5 = iVar6 + 1;
          uVar2 = hkGetShapeTypeName(iVar6);
          uVar3 = hkGetShapeTypeName((int)*pcVar1);
          uVar4 = hkGetShapeTypeName((int)pcVar1[1]);
          hkString::snprintf(acStack_348,0xff,"vs %30s <%i:%s-%s>",uVar2,(ulong)(uint)(int)pcVar1[2]
                             ,uVar3,uVar4);
          hkErrStream::hkErrStream(local_3f8,local_248,0x200);
          hkOstream::operator<<((hkOstream *)local_3f8,acStack_348);
          hkErrorFwd::messageReport(-1,local_248,"Dispatch/hkpCollisionDispatcher.cpp",0x27f);
          hkErrStream::~hkErrStream(local_3f8);
          iVar6 = iVar5;
          if (iVar5 == 0x23) goto LAB_011ffb89;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 0x23);
LAB_011ffb89:
      uStack_3d0 = 0;
      if (-1 < (int)uStack_3cc) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_3d8,uStack_3cc & 0x3fffffff);
      }
      local_3fc = local_3fc + 1;
    } while (local_3fc != 0x23);
    (**(code **)(*hkSingleton<hkError>::s_instance + 0x60))();
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

