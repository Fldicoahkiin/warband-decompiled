// hkIstream::operator>>(hkBool&)  Linux 0x1381960

/* hkIstream::TEMPNAMEPLACEHOLDERVALUE(hkBool&) */

hkIstream * __thiscall hkIstream::operator>>(hkIstream *this,hkBool *param_1)

{
  char cVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long in_FS_OFFSET;
  char local_68 [4];
  char local_64;
  char local_63;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  plVar2 = *(long **)(this + 0x10);
  while (iVar3 = (**(code **)(*plVar2 + 0x40))(plVar2,local_68,0x40), iVar3 != 0) {
    if (0 < iVar3) {
      lVar5 = 0;
      do {
        cVar1 = local_68[lVar5];
        if ((((cVar1 != '\t') && (cVar1 != ' ')) && (cVar1 != '\n')) && (cVar1 != '\r')) {
          (**(code **)(*plVar2 + 0x38))(plVar2);
          goto LAB_013819cc;
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 != (ulong)(iVar3 - 1) + 1);
    }
    (**(code **)(*plVar2 + 0x38))(plVar2,iVar3);
  }
LAB_013819cc:
  iVar3 = (**(code **)(**(long **)(this + 0x10) + 0x40))(*(long **)(this + 0x10),local_68,6);
  if (((iVar3 < 4) || (iVar4 = hkString::strNcmp(local_68,"true",4), iVar4 != 0)) ||
     (((iVar3 != 4 && ((local_64 != '\t' && (local_64 != ' ')))) &&
      ((local_64 != '\n' && (local_64 != '\r')))))) {
    if ((iVar3 < 5) || (iVar4 = hkString::strNcmp(local_68,"false",4), iVar4 != 0)) {
      if (iVar3 == 0) {
        (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),1);
      }
    }
    else if (((iVar3 == 5) || (((local_63 == '\t' || (local_63 == ' ')) || (local_63 == '\n')))) ||
            (local_63 == '\r')) {
      *param_1 = 0;
      (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),5);
      goto LAB_013819fd;
    }
    *param_1 = 0;
  }
  else {
    *param_1 = 1;
    (**(code **)(**(long **)(this + 0x10) + 0x38))(*(long **)(this + 0x10),4);
  }
LAB_013819fd:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

