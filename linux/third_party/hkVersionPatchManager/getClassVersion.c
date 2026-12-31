// hkVersionPatchManager::getClassVersion(unsigned long) const  Linux 0x136c710

/* hkVersionPatchManager::getClassVersion(unsigned long) const */

void __thiscall hkVersionPatchManager::getClassVersion(hkVersionPatchManager *this,ulong param_1)

{
  UidFromClassVersion::getVersion(*(UidFromClassVersion **)(this + 0x10),param_1);
  return;
}

