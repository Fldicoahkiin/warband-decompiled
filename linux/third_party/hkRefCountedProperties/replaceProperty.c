// hkRefCountedProperties::replaceProperty(unsigned short, hkReferencedObject*)  Linux 0x111fa60

/* hkRefCountedProperties::replaceProperty(unsigned short, hkReferencedObject*) */

void __thiscall
hkRefCountedProperties::replaceProperty
          (hkRefCountedProperties *this,ushort param_1,hkReferencedObject *param_2)

{
  uint uVar1;
  long *plVar2;
  hkOstream *phVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long in_FS_OFFSET;
  bool bVar7;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar4 = *(int *)(this + 8) + -1;
  lVar5 = (long)iVar4 << 4;
  if (-1 < iVar4) {
    do {
      while (plVar6 = (long *)(*(long *)this + lVar5), *(ushort *)(plVar6 + 1) != param_1) {
        iVar4 = iVar4 + -1;
        lVar5 = lVar5 + -0x10;
        if (iVar4 == -1) goto LAB_0111fb50;
      }
      if ((param_2 != (hkReferencedObject *)0x0) && (*(short *)(param_2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(param_2 + 8);
          LOCK();
          bVar7 = uVar1 == *(uint *)(param_2 + 8);
          if (bVar7) {
            *(uint *)(param_2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
      }
      plVar2 = (long *)*plVar6;
      if ((plVar2 == (long *)0x0) || (*(short *)((long)plVar2 + 10) == 0)) {
LAB_0111fb36:
        *plVar6 = (long)param_2;
      }
      else {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar7 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar7) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar1 - 1) != 0) goto LAB_0111fb36;
        (**(code **)(*plVar2 + 0x20))();
        *plVar6 = (long)param_2;
      }
      iVar4 = iVar4 + -1;
      lVar5 = lVar5 + -0x10;
    } while (iVar4 != -1);
  }
LAB_0111fb50:
  hkErrStream::hkErrStream(local_268,local_248,0x200);
  phVar3 = (hkOstream *)hkOstream::operator<<((hkOstream *)local_268,"Failed to locate key ");
  phVar3 = (hkOstream *)hkOstream::operator<<(phVar3,param_1);
  hkOstream::operator<<(phVar3," among the existing properties!");
  hkErrorFwd::messageWarning
            (0x1d11daed,local_248,"Types/Properties/hkRefCountedProperties.cpp",0x70);
  hkErrStream::~hkErrStream(local_268);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

