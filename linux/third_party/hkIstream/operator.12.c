// hkIstream::operator>>(hkStringPtr&)  Linux 0x13821c0

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(hkStringPtr&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,hkStringPtr *param_1)

{
  long in_FS_OFFSET;
  char *local_b8;
  undefined4 local_b0;
  uint local_ac;
  char local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_ac = 0x80000080;
  local_b8 = local_a8;
  local_b0 = 1;
  local_a8[0] = '\0';
  operator>>(this,(hkStringBuf *)&local_b8);
  hkStringPtr::operator=(param_1,local_b8);
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_b8,local_ac & 0x3fffffff);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

