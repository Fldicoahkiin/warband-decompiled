// ByteArrayImplementation::setInt(int, int)  Linux 0x1350620

/* ByteArrayImplementation::setInt(int, int) */

void __thiscall
ByteArrayImplementation::setInt(ByteArrayImplementation *this,int param_1,int param_2)

{
  *(char *)(*(long *)(this + 0x10) + (long)param_1) = (char)param_2;
  return;
}

