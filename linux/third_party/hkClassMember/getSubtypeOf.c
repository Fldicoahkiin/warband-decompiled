// hkClassMember::getSubtypeOf(char const*)  Linux 0x10f56f0

/* hkClassMember::getSubtypeOf(char const*) */

undefined4 hkClassMember::getSubtypeOf(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  long in_FS_OFFSET;
  char *local_b8;
  undefined4 local_b0;
  uint local_ac;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = hkString::strNcmp(param_1,"hkArray<",8);
  if (iVar1 == 0) {
    pcVar5 = param_1 + 8;
LAB_010f57ac:
    uVar4 = hkString::strLen(pcVar5);
    hkStringBuf::hkStringBuf((hkStringBuf *)&local_b8,pcVar5,(int)uVar4 + -1);
    uVar2 = getTypeOf(local_b8);
  }
  else {
    iVar1 = hkString::strNcmp(param_1,"hkRelArray<",0xb);
    if (iVar1 == 0) {
      pcVar5 = param_1 + 0xb;
      goto LAB_010f57ac;
    }
    iVar1 = hkString::strNcmp(param_1,"hkSimpleArray<",0xe);
    if (iVar1 == 0) {
      pcVar5 = param_1 + 0xe;
      goto LAB_010f57ac;
    }
    uVar2 = 0;
    lVar3 = hkString::strChr(param_1,0x5b);
    if (lVar3 == 0) goto LAB_010f57f4;
    iVar1 = hkString::strChr(param_1,0x5d);
    hkStringBuf::hkStringBuf((hkStringBuf *)&local_b8,(char *)(lVar3 + 1),(iVar1 - (int)lVar3) + -1)
    ;
    uVar2 = hkString::atoi(local_b8,0);
  }
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_b8,local_ac & 0x3fffffff);
  }
LAB_010f57f4:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

