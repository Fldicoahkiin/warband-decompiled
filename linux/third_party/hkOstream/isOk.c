// hkOstream::isOk() const  Linux 0x10fb510

/* hkOstream::isOk() const */

bool __thiscall hkOstream::isOk(hkOstream *this)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    cVar1 = (**(code **)(**(long **)(this + 0x10) + 0x28))();
    bVar2 = cVar1 != '\0';
  }
  return bVar2;
}

