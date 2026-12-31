// hkVersionPatchManager::getUid(char const*, int) const  Linux 0x136c3f0

/* hkVersionPatchManager::getUid(char const*, int) const */

undefined8 __thiscall
hkVersionPatchManager::getUid(hkVersionPatchManager *this,char *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = UidFromClassVersion::get(*(UidFromClassVersion **)(this + 0x10),param_1,param_2);
  return uVar1;
}

