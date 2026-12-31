// hkTypeManager::makeArray(hkTypeManager::SubType)  Linux 0x136a5b0

/* hkTypeManager::makeArray(hkTypeManager::SubType) */

undefined8 __thiscall hkTypeManager::makeArray(hkTypeManager *this,int param_2)

{
  undefined8 uVar1;
  
  if (*(Type **)(this + (long)param_2 * 8 + 0x18) == (Type *)0x0) {
    return 0;
  }
  uVar1 = makeArray(this,*(Type **)(this + (long)param_2 * 8 + 0x18));
  return uVar1;
}

