// hkGeometryUtils::Node::warnAboutInconsistentWinding(int) const  Linux 0x13aa0e0

/* hkGeometryUtils::Node::warnAboutInconsistentWinding(int) const */

void __thiscall hkGeometryUtils::Node::warnAboutInconsistentWinding(Node *this,int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  hkOstream *phVar5;
  uint *puVar6;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  puVar6 = (uint *)((long)param_1 * 0x38 + *(long *)(this + 8));
  if ((*(char *)((long)puVar6 + 0x31) != '\0') && (1 < (int)puVar6[4])) {
    hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
    uVar1 = *puVar6;
    uVar2 = *(uint *)this;
    uVar3 = (*(uint **)(puVar6 + 6))[1];
    uVar4 = **(uint **)(puVar6 + 6);
    phVar5 = (hkOstream *)hkOstream::operator<<((hkOstream *)ahStack_258,"Edge (");
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,uVar1);
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,",");
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,uVar2);
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,") has inconsistent winding in triangles ");
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,uVar4);
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,"and");
    phVar5 = (hkOstream *)hkOstream::operator<<(phVar5,uVar3);
    hkOstream::operator<<(phVar5,".");
    hkErrorFwd::messageWarning(-0x5445e251,local_238,"Misc/hkGeometryUtils.cpp",0xfe);
    hkErrStream::~hkErrStream(ahStack_258);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

