// hkStackTracer::CallTree::getFreeNode()  Linux 0x10feb90

/* hkStackTracer::CallTree::getFreeNode() */

uint __thiscall hkStackTracer::CallTree::getFreeNode(CallTree *this)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  
  uVar1 = *(uint *)(this + 0x1c);
  if (uVar1 == 0xffffffff) {
    uVar1 = *(uint *)(this + 8);
    uVar2 = uVar1;
    if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)(this + 0x10),this,0x18);
      uVar2 = *(uint *)(this + 8);
    }
    *(uint *)(this + 8) = uVar2 + 1;
    lVar3 = (long)(int)uVar1 * 0x18;
    *(undefined8 *)(*(long *)this + lVar3) = 0;
  }
  else {
    lVar3 = (long)(int)uVar1 * 0x18;
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined8 *)(*(long *)this + lVar3) + 2);
    *(undefined8 *)(*(long *)this + lVar3) = 0;
  }
  *(undefined4 *)(*(long *)this + 8 + lVar3) = 0xffffffff;
  *(undefined4 *)(*(long *)this + 0xc + lVar3) = 0xffffffff;
  *(undefined4 *)(*(long *)this + 0x10 + lVar3) = 0xffffffff;
  *(undefined4 *)(*(long *)this + 0x14 + lVar3) = 0;
  return uVar1;
}

