// hkxAttributeGroup::getIntValue(char const*, bool, int&) const  Linux 0x134a300

/* hkxAttributeGroup::getIntValue(char const*, bool, int&) const */

undefined8 __thiscall
hkxAttributeGroup::getIntValue(hkxAttributeGroup *this,char *param_1,bool param_2,int *param_3)

{
  long lVar1;
  undefined8 uVar2;
  hkOstream *phVar3;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = findIntAttributeByName(this,param_1);
  if (lVar1 == 0) {
    lVar1 = findBoolAttributeByName(this,param_1);
    if (lVar1 != 0) {
      *param_3 = (uint)(**(char **)(lVar1 + 0x10) != '\0');
      uVar2 = 0;
      goto LAB_0134a350;
    }
    lVar1 = findEnumAttributeByName(this,param_1);
    if (lVar1 == 0) {
      if (param_2) {
        hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
        phVar3 = (hkOstream *)hkOstream::operator<<((hkOstream *)ahStack_258,"Integer attribute ");
        phVar3 = (hkOstream *)hkOstream::operator<<(phVar3,param_1);
        phVar3 = (hkOstream *)hkOstream::operator<<(phVar3," not found in ");
        phVar3 = (hkOstream *)hkOstream::operator<<(phVar3,(hkStringPtr *)this);
        hkOstream::operator<<(phVar3," attribute group");
        hkErrorFwd::messageWarning(-0x5445547f,local_238,"Attributes/hkxAttributeGroup.cpp",0x57);
        hkErrStream::~hkErrStream(ahStack_258);
      }
      uVar2 = 1;
      goto LAB_0134a350;
    }
  }
  *param_3 = **(int **)(lVar1 + 0x10);
  uVar2 = 0;
LAB_0134a350:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

