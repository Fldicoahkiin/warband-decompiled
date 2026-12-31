// hkTypeManager::getClassPointer(char const*)  Linux 0x136a5d0

/* hkTypeManager::getClassPointer(char const*) */

void __thiscall hkTypeManager::getClassPointer(hkTypeManager *this,char *param_1)

{
  Type *pTVar1;
  
  pTVar1 = (Type *)addClass(this,param_1);
  makePointer(this,pTVar1);
  return;
}

