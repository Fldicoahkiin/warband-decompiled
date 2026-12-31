// hkxEnvironment::getVariableValue(char const*) const  Linux 0x1345f50

/* hkxEnvironment::getVariableValue(char const*) const */

ulong __thiscall hkxEnvironment::getVariableValue(hkxEnvironment *this,char *param_1)

{
  int iVar1;
  
  iVar1 = findVariableByName(this,param_1);
  if (iVar1 == -1) {
    return 0;
  }
  return *(ulong *)((long)iVar1 * 0x10 + *(long *)(this + 0x10) + 8) & 0xfffffffffffffffe;
}

