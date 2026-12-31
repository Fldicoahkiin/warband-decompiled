// hkxAttributeGroup::getVectorValue(char const*, bool, hkVector4f&) const  Linux 0x1349f50

/* hkxAttributeGroup::getVectorValue(char const*, bool, hkVector4f&) const */

undefined8 __thiscall
hkxAttributeGroup::getVectorValue
          (hkxAttributeGroup *this,char *param_1,bool param_2,hkVector4f *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  hkOstream *phVar7;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar5 = findVectorAttributeByName(this,param_1);
  if (lVar5 == 0) {
    if (param_2) {
      hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
      phVar7 = (hkOstream *)hkOstream::operator<<((hkOstream *)ahStack_258,"Float attribute ");
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,param_1);
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7," not found in ");
      phVar7 = (hkOstream *)hkOstream::operator<<(phVar7,(hkStringPtr *)this);
      hkOstream::operator<<(phVar7," attribute group");
      hkErrorFwd::messageWarning(-0x5445547f,local_238,"Attributes/hkxAttributeGroup.cpp",0x9f);
      hkErrStream::~hkErrStream(ahStack_258);
    }
    uVar6 = 1;
  }
  else {
    puVar1 = *(undefined4 **)(lVar5 + 0x10);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    uVar4 = puVar1[3];
    uVar6 = 0;
    *(undefined4 *)param_3 = *puVar1;
    *(undefined4 *)(param_3 + 4) = uVar2;
    *(undefined4 *)(param_3 + 8) = uVar3;
    *(undefined4 *)(param_3 + 0xc) = uVar4;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}

