// hkTypeManager::Type::getTypeName() const  Linux 0x1369550

/* hkTypeManager::Type::getTypeName() const */

undefined8 __thiscall hkTypeManager::Type::getTypeName(Type *this)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (*(int *)this == 6) {
    uVar1 = *(undefined8 *)(this + 0x10);
  }
  return uVar1;
}

