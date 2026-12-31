// hkResourceContainer::getPath(hkStringBuf&)  Linux 0x137cac0

/* hkResourceContainer::getPath(hkStringBuf&) */

void __thiscall hkResourceContainer::getPath(hkResourceContainer *this,hkStringBuf *param_1)

{
  hkResourceContainer *this_00;
  char *pcVar1;
  long in_FS_OFFSET;
  undefined1 *local_b8;
  undefined4 local_b0;
  uint local_ac;
  undefined1 local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (hkResourceContainer *)(**(code **)(*(long *)this + 0x58))();
  if (this_00 != (hkResourceContainer *)0x0) {
    getPath(this_00,param_1);
  }
  local_b8 = local_a8;
  local_ac = 0x80000080;
  local_b0 = 1;
  local_a8[0] = 0;
  pcVar1 = (char *)(**(code **)(*(long *)this + 0x30))(this,&local_b8);
  hkStringBuf::operator+=(param_1,"/");
  hkStringBuf::operator+=(param_1,pcVar1);
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_b8,local_ac & 0x3fffffff);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

