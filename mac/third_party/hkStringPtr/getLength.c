// hkStringPtr::getLength() const  macOS 0x100816ca0

size_t FUN_100816ca0(ulong *param_1)

{
  size_t sVar1;
  
  if ((char *)(*param_1 & 0xfffffffffffffffe) == (char *)0x0) {
    return 0;
  }
  sVar1 = _strlen((char *)(*param_1 & 0xfffffffffffffffe));
  return sVar1;
}

