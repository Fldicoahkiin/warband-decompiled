// hkClassMemberAccessor::member(char const*) const  Linux 0x13807f0

/* hkClassMemberAccessor::member(char const*) const */

undefined1  [16] __thiscall hkClassMemberAccessor::member(hkClassMemberAccessor *this,char *param_1)

{
  hkClass *phVar1;
  undefined1 auVar2 [16];
  hkClassMemberAccessor local_38 [40];
  
  phVar1 = (hkClass *)hkClassMember::getStructClass(*(hkClassMember **)(this + 8));
  hkClassMemberAccessor(local_38,*(void **)this,phVar1,param_1);
  auVar2[0] = local_38[0];
  auVar2[1] = local_38[1];
  auVar2[2] = local_38[2];
  auVar2[3] = local_38[3];
  auVar2[4] = local_38[4];
  auVar2[5] = local_38[5];
  auVar2[6] = local_38[6];
  auVar2[7] = local_38[7];
  auVar2[8] = local_38[8];
  auVar2[9] = local_38[9];
  auVar2[10] = local_38[10];
  auVar2[0xb] = local_38[0xb];
  auVar2[0xc] = local_38[0xc];
  auVar2[0xd] = local_38[0xd];
  auVar2[0xe] = local_38[0xe];
  auVar2[0xf] = local_38[0xf];
  return auVar2;
}

