// hkJobQueue::registerJobWithCpuThread(hkJobType, unsigned char, int)  Linux 0x1382e10

/* hkJobQueue::registerJobWithCpuThread(hkJobType, unsigned char, int) */

void __thiscall
hkJobQueue::registerJobWithCpuThread(hkJobQueue *this,int param_2,char param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(this + 0x340);
  if (0 < (int)uVar3) {
    piVar2 = *(int **)(this + 0x338);
    piVar1 = piVar2 + (ulong)(uVar3 - 1) * 3 + 3;
    do {
      if (((*piVar2 == param_2) && ((char)piVar2[1] == param_3)) && (piVar2[2] == param_4)) {
        return;
      }
      piVar2 = piVar2 + 3;
    } while (piVar2 != piVar1);
  }
  if (uVar3 == (*(uint *)(this + 0x344) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x338,0xc);
    uVar3 = *(uint *)(this + 0x340);
  }
  *(uint *)(this + 0x340) = uVar3 + 1;
  piVar1 = (int *)(*(long *)(this + 0x338) + (long)(int)uVar3 * 0xc);
  *piVar1 = param_2;
  *(char *)(piVar1 + 1) = param_3;
  piVar1[2] = param_4;
  updateJobQueryRules(this);
  return;
}

