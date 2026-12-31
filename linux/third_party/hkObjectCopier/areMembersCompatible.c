// hkObjectCopier::areMembersCompatible(hkClassMember const&, hkClassMember const&)  Linux 0x1360710

/* hkObjectCopier::areMembersCompatible(hkClassMember const&, hkClassMember const&) */

undefined8 __thiscall
hkObjectCopier::areMembersCompatible
          (hkObjectCopier *this,hkClassMember *param_1,hkClassMember *param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  if (param_1[0x18] != param_2[0x18]) {
    return 0;
  }
  if ((param_2[0x19] == param_1[0x19]) || (param_1[0x18] == (hkClassMember)0x18)) {
    uVar1 = 1;
  }
  return uVar1;
}

