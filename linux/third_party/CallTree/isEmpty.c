// hkStackTracer::CallTree::isEmpty() const  Linux 0x10fed90

/* hkStackTracer::CallTree::isEmpty() const */

bool __thiscall hkStackTracer::CallTree::isEmpty(CallTree *this)

{
  return *(int *)(this + 0x18) == -1;
}

