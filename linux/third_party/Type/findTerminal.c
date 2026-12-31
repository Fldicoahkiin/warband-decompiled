// hkTypeManager::Type::findTerminal()  Linux 0x1369610

/* hkTypeManager::Type::findTerminal() */

void __thiscall hkTypeManager::Type::findTerminal(Type *this)

{
  do {
    this = *(Type **)(this + 8);
  } while (this != (Type *)0x0);
  return;
}

