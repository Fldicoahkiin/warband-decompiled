// hkStringBuf::pathNormalize()  Linux 0x11015b0

/* hkStringBuf::pathNormalize() */

void __thiscall hkStringBuf::pathNormalize(hkStringBuf *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  long in_FS_OFFSET;
  long local_f8;
  int local_f0;
  int local_ec;
  long local_e8;
  uint local_e0;
  uint local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  uint local_cc;
  long local_40;
  
  pcVar5 = "//";
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  hkStringBuf((hkStringBuf *)&local_d8,this);
  replace((hkStringBuf *)&local_d8,0x5c,0x2f);
  iVar1 = startsWith((hkStringBuf *)&local_d8,"//");
  if (iVar1 == 0) {
    iVar1 = startsWith((hkStringBuf *)&local_d8,"/");
    pcVar5 = "/";
    if (iVar1 == 0) {
      pcVar5 = "";
    }
  }
  local_f8 = 0;
  local_f0 = 0;
  lVar3 = 0;
  local_ec = -0x80000000;
  iVar1 = 0;
  iVar4 = 0;
  split((hkStringBuf *)&local_d8,0x2f,(hkArray *)&local_f8);
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0x80000000;
  if (0 < local_f0) {
    do {
      while (iVar2 = hkString::strCmp("..",*(char **)(local_f8 + lVar3)), iVar2 == 0) {
        if (iVar4 == 0) goto LAB_011016e8;
        local_e0 = local_e0 - 1;
        iVar4 = iVar4 + -1;
LAB_01101686:
        iVar1 = iVar1 + 1;
        lVar3 = lVar3 + 8;
        if (local_f0 <= iVar1) goto LAB_01101727;
      }
      iVar2 = hkString::strCmp(".",*(char **)(local_f8 + lVar3));
      if ((iVar2 == 0) || (iVar2 = hkString::strCmp(*(char **)(local_f8 + lVar3),""), iVar2 == 0))
      goto LAB_01101686;
      iVar4 = iVar4 + 1;
LAB_011016e8:
      puVar6 = (undefined8 *)(local_f8 + lVar3);
      if (local_e0 == (local_dc & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_e8,8);
      }
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 8;
      *(undefined8 *)(local_e8 + (long)(int)local_e0 * 8) = *puVar6;
      local_e0 = local_e0 + 1;
    } while (iVar1 < local_f0);
  }
LAB_01101727:
  lVar3 = 0;
  operator=(this,pcVar5);
  iVar1 = 0;
  if (0 < (int)local_e0) {
    do {
      iVar1 = iVar1 + 1;
      puVar6 = (undefined8 *)(local_e8 + lVar3);
      lVar3 = lVar3 + 8;
      pathAppend(this,(char *)*puVar6,(char *)0x0,(char *)0x0);
    } while (iVar1 < (int)local_e0);
  }
  local_e0 = 0;
  if (-1 < (int)local_dc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_e8,local_dc << 3);
  }
  local_dc = 0x80000000;
  local_e8 = 0;
  local_f0 = 0;
  if (-1 < local_ec) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_f8,local_ec << 3);
  }
  local_f8 = 0;
  local_ec = 0x80000000;
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

