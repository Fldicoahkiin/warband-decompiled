// hkStackTracer::CallTree::operator=(hkStackTracer::CallTree const&)  Linux 0x10fe900

/* hkStackTracer::CallTree::TEMPNAMEPLACEHOLDERVALUE(hkStackTracer::CallTree const&) */

void __thiscall hkStackTracer::CallTree::operator=(CallTree *this,CallTree *param_1)

{
  int iVar1;
  hkMemoryAllocator *phVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  
  *(undefined4 *)(this + 8) = 0;
  if (*(int *)(this + 0xc) < 0) {
    iVar8 = 0;
    iVar7 = 0;
  }
  else {
    (**(code **)(**(long **)(this + 0x10) + 0x28))
              (*(long **)(this + 0x10),*(undefined8 *)this,*(int *)(this + 0xc) * 0x18);
    iVar7 = *(int *)(this + 8);
    iVar8 = iVar7 * 0x18;
  }
  *(undefined8 *)this = 0;
  pvVar6 = (void *)0x0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  phVar2 = *(hkMemoryAllocator **)(param_1 + 0x10);
  *(hkMemoryAllocator **)(this + 0x10) = phVar2;
  iVar1 = *(int *)(param_1 + 8);
  lVar3 = *(long *)param_1;
  iVar7 = iVar7 + iVar1;
  if (0 < iVar7) {
    hkArrayUtil::_reserve(phVar2,this,iVar7,0x18);
    pvVar6 = *(void **)this;
  }
  hkMemUtil::memMove((void *)((long)pvVar6 + (long)iVar1 * 0x18),pvVar6,iVar8);
  lVar4 = *(long *)this;
  if (0 < iVar1) {
    lVar5 = 0;
    do {
      *(undefined8 *)(lVar4 + lVar5) = *(undefined8 *)(lVar3 + lVar5);
      *(undefined8 *)(lVar4 + 8 + lVar5) = *(undefined8 *)(lVar3 + 8 + lVar5);
      *(undefined8 *)(lVar4 + 0x10 + lVar5) = *(undefined8 *)(lVar3 + 0x10 + lVar5);
      lVar5 = lVar5 + 0x18;
    } while (lVar5 != ((ulong)(iVar1 - 1) * 3 + 3) * 8);
  }
  *(int *)(this + 8) = iVar7;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  return;
}

