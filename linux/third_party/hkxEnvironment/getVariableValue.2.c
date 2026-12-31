// hkxEnvironment::getVariableValue(int) const  Linux 0x1346140

/* hkxEnvironment::getVariableValue(int) const */

ulong __thiscall hkxEnvironment::getVariableValue(hkxEnvironment *this,int param_1)

{
  return *(ulong *)((long)param_1 * 0x10 + *(long *)(this + 0x10) + 8) & 0xfffffffffffffffe;
}

