// hkClass::getDefault(int) const  Linux 0x10f4110

/* hkClass::getDefault(int) const */

void * __thiscall hkClass::getDefault(hkClass *this,int param_1)

{
  int iVar1;
  void *local_28 [2];
  hkClassMember *local_18 [3];
  
  local_28[0] = (void *)0x0;
  local_18[0] = (hkClassMember *)0x0;
  iVar1 = retrieveMember(this,param_1,local_28,local_18);
  if (iVar1 == 0) {
    return local_28[0];
  }
  return (void *)0;
}

