// hkTypeManager::Type::isEqual(hkTypeManager::Type const*) const  Linux 0x1369920

/* hkTypeManager::Type::isEqual(hkTypeManager::Type const*) const */

undefined8 hkTypeManager::Type::isEqual(void *result,Type *this,Type *param_3)

{
  undefined8 uVar1;
  
  if (this == result) {
    return 1;
  }
  uVar1 = _isEqual(result,this,param_3);
  return uVar1;
}

