// hkBufferedStreamReader::isOk() const  Linux 0x1109090

/* hkBufferedStreamReader::isOk() const */

bool __thiscall hkBufferedStreamReader::isOk(hkBufferedStreamReader *this)

{
  char cVar1;
  
  if (*(int *)(this + 0x28) == *(int *)(this + 0x2c)) {
    cVar1 = (**(code **)(**(long **)(this + 0x10) + 0x28))();
    return cVar1 != '\0';
  }
  return true;
}

