// hkVersionPatchManager::getClassVersion(unsigned long) const  Linux 0x136c710

/* hkVersionPatchManager::getClassVersion(unsigned long) const */

undefined4 __thiscall
hkVersionPatchManager::getClassVersion(hkVersionPatchManager *this,ulong param_1)

{
  undefined4 uVar1;
  
  uVar1 = UidFromClassVersion::getVersion(*(UidFromClassVersion **)(this + 0x10),param_1);
  return uVar1;
}

