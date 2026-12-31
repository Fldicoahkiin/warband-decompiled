// hkTypeManager::_addBuiltIn(hkTypeManager::SubType)  Linux 0x1369af0

/* hkTypeManager::_addBuiltIn(hkTypeManager::SubType) */

void __thiscall hkTypeManager::_addBuiltIn(hkTypeManager *this,int param_2)

{
  undefined8 uVar1;
  int local_38 [2];
  undefined8 local_30;
  undefined8 local_28;
  
  local_30 = 0;
  local_28 = 0;
  local_38[0] = param_2;
  uVar1 = _addType(this,(Type *)local_38);
  *(undefined8 *)(this + (long)param_2 * 8 + 0x18) = uVar1;
  return;
}

