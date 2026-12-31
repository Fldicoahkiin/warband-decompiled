// hkSubString::getInt() const  Linux 0x138f260

/* hkSubString::getInt() const */

undefined8 __thiscall hkSubString::getInt(hkSubString *this)

{
  undefined8 uVar1;
  int iVar2;
  long in_FS_OFFSET;
  char acStack_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = 0;
  iVar2 = (int)*(undefined8 *)(this + 8) - (int)*(char **)this;
  if (iVar2 < 0x15) {
    hkString::strNcpy(acStack_28,*(char **)this,iVar2);
    acStack_28[*(long *)(this + 8) - *(long *)this] = '\0';
    uVar1 = hkString::atoi(acStack_28,10);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

