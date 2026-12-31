// hkBsdGetAddressString(hkStringBuf&)  Linux 0x1108a80

/* hkBsdGetAddressString(hkStringBuf&) */

void hkBsdGetAddressString(hkStringBuf *param_1)

{
  in_addr_t *piVar1;
  int iVar2;
  hostent *phVar3;
  char *pcVar4;
  char **ppcVar5;
  long in_FS_OFFSET;
  char acStack_138 [128];
  char *local_b8;
  undefined4 local_b0;
  uint local_ac;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = gethostname(acStack_138,0x80);
  if (iVar2 < 0) {
    hkStringBuf::operator=(param_1,"unknown");
  }
  else {
    hkStringBuf::operator=(param_1,acStack_138);
    hkStringBuf::hkStringBuf((hkStringBuf *)&local_b8,acStack_138);
    phVar3 = gethostbyname(local_b8);
    if (phVar3 != (hostent *)0x0) {
      ppcVar5 = phVar3->h_addr_list;
      piVar1 = (in_addr_t *)*ppcVar5;
      while (piVar1 != (in_addr_t *)0x0) {
        ppcVar5 = ppcVar5 + 1;
        pcVar4 = inet_ntoa((in_addr)*piVar1);
        hkStringBuf::operator+=(param_1," [");
        hkStringBuf::operator+=(param_1,pcVar4);
        hkStringBuf::operator+=(param_1,"]");
        piVar1 = (in_addr_t *)*ppcVar5;
      }
    }
    local_b0 = 0;
    if (-1 < (int)local_ac) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_b8,local_ac & 0x3fffffff);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

