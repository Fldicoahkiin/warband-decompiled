// hkVersionPatchManager::getClassName(unsigned long) const  Linux 0x136c700

/* hkVersionPatchManager::getClassName(unsigned long) const */

void __thiscall hkVersionPatchManager::getClassName(hkVersionPatchManager *this,ulong param_1)

{
  UidFromClassVersion::getName(*(UidFromClassVersion **)(this + 0x10),param_1);
  return;
}

