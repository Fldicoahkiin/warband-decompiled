// hkBufferedStreamReader::tell() const  Linux 0x1109100

/* hkBufferedStreamReader::tell() const */

int __thiscall hkBufferedStreamReader::tell(hkBufferedStreamReader *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(long **)(this + 0x18) + 0x58))();
  if (iVar1 < 0) {
    return -1;
  }
  return (iVar1 - *(int *)(this + 0x2c)) + *(int *)(this + 0x28);
}

