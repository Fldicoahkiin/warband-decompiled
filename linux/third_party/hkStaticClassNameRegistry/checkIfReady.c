// hkStaticClassNameRegistry::checkIfReady() const  Linux 0x1368c20

/* hkStaticClassNameRegistry::checkIfReady() const */

void __thiscall hkStaticClassNameRegistry::checkIfReady(hkStaticClassNameRegistry *this)

{
  if (*(int *)(this + 0x24) == 0) {
    hkVersionUtil::recomputeClassMemberOffsets(*(hkClass ***)(this + 0x18),*(int *)(this + 0x20));
    *(undefined4 *)(this + 0x24) = 1;
    return;
  }
  return;
}

