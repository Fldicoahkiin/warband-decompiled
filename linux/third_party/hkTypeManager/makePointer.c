// hkTypeManager::makePointer(hkTypeManager::Type*)  Linux 0x136a070

/* hkTypeManager::makePointer(hkTypeManager::Type*) */

undefined8 __thiscall hkTypeManager::makePointer(hkTypeManager *this,Type *param_1)

{
  undefined8 uVar1;
  undefined4 local_28 [2];
  Type *local_20;
  undefined8 local_18;
  
  local_28[0] = 7;
  local_18 = 0;
  local_20 = param_1;
  uVar1 = _addType(this,(Type *)local_28);
  return uVar1;
}

