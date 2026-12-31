// ByteArrayImplementation::setInt64(int, long)  Linux 0x1350630

/* ByteArrayImplementation::setInt64(int, long) */

void __thiscall
ByteArrayImplementation::setInt64(ByteArrayImplementation *this,int param_1,long param_2)

{
  *(char *)(*(long *)(this + 0x10) + (long)param_1) = (char)param_2;
  return;
}

