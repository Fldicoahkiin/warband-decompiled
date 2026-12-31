// hkTypeManager::Type::getTupleSize() const  Linux 0x1369540

/* hkTypeManager::Type::getTupleSize() const */

undefined4 __thiscall hkTypeManager::Type::getTupleSize(Type *this)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (*(int *)this == 9) {
    uVar1 = *(undefined4 *)(this + 0x10);
  }
  return uVar1;
}

