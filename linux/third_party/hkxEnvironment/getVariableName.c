// hkxEnvironment::getVariableName(int) const  Linux 0x1346120

/* hkxEnvironment::getVariableName(int) const */

ulong __thiscall hkxEnvironment::getVariableName(hkxEnvironment *this,int param_1)

{
  return *(ulong *)((long)param_1 * 0x10 + *(long *)(this + 0x10)) & 0xfffffffffffffffe;
}

