// hkTypeManager::makeTuple(hkTypeManager::Type*, int)  Linux 0x136a0c0

/* hkTypeManager::makeTuple(hkTypeManager::Type*, int) */

void __thiscall hkTypeManager::makeTuple(hkTypeManager *this,Type *param_1,int param_2)

{
  undefined4 local_28 [2];
  Type *local_20;
  int local_18;
  
  local_28[0] = 9;
  local_20 = param_1;
  local_18 = param_2;
  _addType(this,(Type *)local_28);
  return;
}

