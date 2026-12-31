// hkStackTracer::CallTree::CallTree(hkStackTracer::CallTree const&)  Linux 0x10fe820

/* hkStackTracer::CallTree::CallTree(hkStackTracer::CallTree const&) */

void __thiscall hkStackTracer::CallTree::CallTree(CallTree *this,CallTree *param_1)

{
  int iVar1;
  hkMemoryAllocator *phVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  phVar2 = *(hkMemoryAllocator **)(param_1 + 0x10);
  *(hkMemoryAllocator **)(this + 0x10) = phVar2;
  iVar1 = *(int *)(param_1 + 8);
  lVar3 = *(long *)param_1;
  if (iVar1 < 1) {
    hkMemUtil::memMove((void *)((long)iVar1 * 0x18),(void *)0x0,0);
  }
  else {
    hkArrayUtil::_reserve(phVar2,this,iVar1,0x18);
    hkMemUtil::memMove((void *)((long)*(void **)this + (long)iVar1 * 0x18),*(void **)this,0);
    lVar4 = *(long *)this;
    lVar5 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar5) = *(undefined8 *)(lVar3 + lVar5);
      *(undefined8 *)(lVar4 + 8 + lVar5) = *(undefined8 *)(lVar3 + 8 + lVar5);
      *(undefined8 *)(lVar4 + 0x10 + lVar5) = *(undefined8 *)(lVar3 + 0x10 + lVar5);
      lVar5 = lVar5 + 0x18;
    } while (lVar5 != ((ulong)(iVar1 - 1) * 3 + 3) * 8);
  }
  *(int *)(this + 8) = iVar1;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  return;
}

