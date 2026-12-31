// hkTypeManager::Type::isEqual(hkTypeManager::Type const*) const  Linux 0x1369920

/* hkTypeManager::Type::isEqual(hkTypeManager::Type const*) const */

undefined8 hkTypeManager::Type::isEqual(Type *param_1)

{
  undefined8 uVar1;
  Type *in_RDX;
  Type *in_RSI;
  
  if (in_RSI == param_1) {
    return 1;
  }
  uVar1 = _isEqual(param_1,in_RSI,in_RDX);
  return uVar1;
}

