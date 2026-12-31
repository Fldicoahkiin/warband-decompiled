// _printStackTrace(char const*, void*)  Linux 0x111d090

/* _printStackTrace(char const*, void*) */

void _printStackTrace(char *param_1,void *param_2)

{
  int iVar1;
  long in_FS_OFFSET;
  char *local_a8;
  undefined4 local_a0;
  uint local_9c;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkStringBuf::hkStringBuf((hkStringBuf *)&local_a8,param_1);
  iVar1 = hkStringBuf::indexOf((char *)&local_a8,0x1447330,0);
  if (iVar1 == -1) {
    iVar1 = hkStringBuf::lastIndexOf((char *)&local_a8,0x1421e07,0);
    if (iVar1 != -1) {
      hkStringBuf::chompStart((hkStringBuf *)&local_a8,iVar1 + 1);
    }
    hkStringBuf::operator+=(param_2,local_a8);
  }
  local_a0 = 0;
  if (-1 < (int)local_9c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_a8,local_9c & 0x3fffffff);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

