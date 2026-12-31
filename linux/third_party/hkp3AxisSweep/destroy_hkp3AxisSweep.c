// hkp3AxisSweep::~hkp3AxisSweep()  Linux 0x11de7a0

/* hkp3AxisSweep::~hkp3AxisSweep() */

void __thiscall hkp3AxisSweep::~hkp3AxisSweep(hkp3AxisSweep *this)

{
  long lVar1;
  hkp3AxisSweep *phVar3;
  hkp3AxisSweep *phVar2;
  int iVar4;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  
  lVar5 = 0;
  iVar4 = 0;
  *(undefined ***)this = &PTR__hkp3AxisSweep_019bd6b0;
  if (0 < *(int *)(this + 0xf0)) {
    do {
      lVar1 = *(long *)(this + 0xf8) + lVar5;
      *(undefined4 *)(lVar1 + 0x10) = 0;
      if (-1 < (int)*(uint *)(lVar1 + 0x14)) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(lVar1 + 8),
                   (*(uint *)(lVar1 + 0x14) & 0x3fffffff) * 2);
      }
      *(undefined8 *)(lVar1 + 8) = 0;
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x18;
      *(undefined4 *)(lVar1 + 0x14) = 0x80000000;
    } while (iVar4 < *(int *)(this + 0xf0));
  }
  hkMemoryRouter::easyFree
            (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),*(void **)(this + 0xf8));
  phVar3 = this + 0xf0;
  do {
    phVar2 = phVar3 + -0x10;
    *(undefined4 *)(phVar3 + -8) = 0;
    if (-1 < *(int *)(phVar3 + -4)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)phVar2,*(int *)(phVar3 + -4) << 2
                );
    }
    *(undefined8 *)phVar2 = 0;
    *(undefined4 *)(phVar3 + -4) = 0x80000000;
    phVar3 = phVar2;
  } while (this + 0xc0 != phVar2);
  *(undefined4 *)(this + 0xb8) = 0;
  if (-1 < *(int *)(this + 0xbc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0xb0),
               *(int *)(this + 0xbc) * 0x18);
  }
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xbc) = 0x80000000;
  hkpBroadPhase::~hkpBroadPhase((hkpBroadPhase *)this);
  return;
}

