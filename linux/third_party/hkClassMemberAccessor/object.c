// hkClassMemberAccessor::object() const  Linux 0x1380850

/* hkClassMemberAccessor::object() const */

undefined1  [16] __thiscall hkClassMemberAccessor::object(hkClassMemberAccessor *this)

{
  hkClass *phVar1;
  undefined1 auVar2 [16];
  hkClassAccessor local_28 [32];
  
  phVar1 = (hkClass *)hkClassMember::getStructClass(*(hkClassMember **)(this + 8));
  hkClassAccessor::hkClassAccessor(local_28,*(void **)this,phVar1);
  auVar2[0] = local_28[0];
  auVar2[1] = local_28[1];
  auVar2[2] = local_28[2];
  auVar2[3] = local_28[3];
  auVar2[4] = local_28[4];
  auVar2[5] = local_28[5];
  auVar2[6] = local_28[6];
  auVar2[7] = local_28[7];
  auVar2[8] = local_28[8];
  auVar2[9] = local_28[9];
  auVar2[10] = local_28[10];
  auVar2[0xb] = local_28[0xb];
  auVar2[0xc] = local_28[0xc];
  auVar2[0xd] = local_28[0xd];
  auVar2[0xe] = local_28[0xe];
  auVar2[0xf] = local_28[0xf];
  return auVar2;
}

