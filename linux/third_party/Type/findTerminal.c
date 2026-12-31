// hkTypeManager::Type::findTerminal()  Linux 0x1369610

/* hkTypeManager::Type::findTerminal() */

Type * __thiscall hkTypeManager::Type::findTerminal(Type *this)

{
  while (*(Type **)(this + 8) != (Type *)0x0) {
    this = *(Type **)(this + 8);
  }
  return this;
}

