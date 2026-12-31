// hkClass::hasDefault(int) const  Linux 0x10f40c0

/* hkClass::hasDefault(int) const */

bool __thiscall hkClass::hasDefault(hkClass *this,int param_1)

{
  int iVar1;
  void *pvStack_18;
  hkClassMember *local_10 [2];
  
  iVar1 = retrieveMember(this,param_1,&pvStack_18,local_10);
  return iVar1 == 0;
}

