// hkStackTracer::CallTree::~CallTree()  Linux 0x10fe6a0

/* hkStackTracer::CallTree::~CallTree() */

void __thiscall hkStackTracer::CallTree::~CallTree(CallTree *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x10);
  if (plVar1 != (long *)0x0) {
    *(undefined4 *)(this + 8) = 0;
    if (-1 < *(int *)(this + 0xc)) {
      (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined8 *)this,*(int *)(this + 0xc) * 0x18);
    }
    *(undefined8 *)this = 0;
    *(undefined4 *)(this + 0xc) = 0x80000000;
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x18) = 0xffffffff;
    *(undefined4 *)(this + 0x1c) = 0xffffffff;
  }
  return;
}

