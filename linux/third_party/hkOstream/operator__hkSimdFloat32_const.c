// hkOstream::operator<<(hkSimdFloat32 const&)  Linux 0x10fb970

/* hkOstream::TEMPNAMEPLACEHOLDERVALUE(hkSimdFloat32 const&) */

hkOstream * __thiscall hkOstream::operator<<(hkOstream *this,hkSimdFloat32 *param_1)

{
  long *plVar1;
  code *pcVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  char acStack_2748 [10024];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  hkString::snprintf(acStack_2748,0x2728,"%f",(double)*(float *)param_1);
  plVar1 = *(long **)(this + 0x10);
  pcVar2 = *(code **)(*plVar1 + 0x30);
  uVar3 = hkString::strLen(acStack_2748);
  (*pcVar2)(plVar1,acStack_2748,uVar3 & 0xffffffff);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

