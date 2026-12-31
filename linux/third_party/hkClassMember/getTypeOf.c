// hkClassMember::getTypeOf(char const*)  Linux 0x10f5510

/* hkClassMember::getTypeOf(char const*) */

int hkClassMember::getTypeOf(char *param_1)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  int iVar4;
  long in_FS_OFFSET;
  undefined8 local_b8;
  undefined4 local_b0;
  uint local_ac;
  long local_20;
  
  iVar4 = 0x18;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = hkString::strNcmp(param_1,"enum ",5);
  if (iVar1 != 0) {
    iVar4 = 0x1f;
    iVar1 = hkString::strNcmp(param_1,"flags ",6);
    if (iVar1 != 0) {
      iVar4 = 0x16;
      iVar1 = hkString::strNcmp(param_1,"hkArray<",8);
      if (iVar1 != 0) {
        iVar4 = 0x22;
        iVar1 = hkString::strNcmp(param_1,"hkRelArray<",0xb);
        if (iVar1 != 0) {
          iVar4 = 0x1a;
          iVar1 = hkString::strNcmp(param_1,"hkSimpleArray<",0xe);
          if (iVar1 != 0) {
            iVar4 = 0x1d;
            iVar1 = hkString::strNcmp(param_1,"char*",5);
            if (iVar1 != 0) {
              iVar4 = 0x21;
              iVar1 = hkString::strNcmp(param_1,"hkStringPtr",0xb);
              if (iVar1 != 0) {
                lVar2 = hkString::strRchr(param_1,0x2a);
                if ((lVar2 == 0) || (iVar4 = 0x14, *(char *)(lVar2 + 1) != '\0')) {
                  hkStringBuf::hkStringBuf((hkStringBuf *)&local_b8,param_1);
                  lVar2 = hkString::strChr(param_1,0x5b);
                  if (lVar2 != 0) {
                    hkStringBuf::slice((hkStringBuf *)&local_b8,0,(int)lVar2 - (int)param_1);
                  }
                  puVar3 = &DAT_044e04a8;
                  iVar4 = 0;
                  do {
                    iVar1 = hkStringBuf::operator==((hkStringBuf *)&local_b8,(char *)*puVar3);
                    if (iVar1 != 0) goto LAB_010f56ad;
                    iVar4 = iVar4 + 1;
                    puVar3 = puVar3 + 3;
                  } while (iVar4 != 0x23);
                  iVar4 = 0;
LAB_010f56ad:
                  local_b0 = 0;
                  if (-1 < (int)local_ac) {
                    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                              (&hkContainerTempAllocator::s_alloc,local_b8,local_ac & 0x3fffffff);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

