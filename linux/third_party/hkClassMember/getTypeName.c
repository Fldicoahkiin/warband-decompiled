// hkClassMember::getTypeName(char*, int) const  Linux 0x10f4e30

/* hkClassMember::getTypeName(char*, int) const */

int __thiscall hkClassMember::getTypeName(hkClassMember *this,char *param_1,int param_2)

{
  hkClassMember hVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  long in_FS_OFFSET;
  char *local_d8;
  int local_d0;
  uint local_cc;
  char local_c8 [136];
  long local_40;
  
  pcVar7 = "unknown";
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  hVar1 = this[0x18];
  if (*(hkClass **)(this + 8) != (hkClass *)0x0) {
    pcVar7 = (char *)hkClass::getName(*(hkClass **)(this + 8));
  }
  pcVar4 = "unknown";
  if (*(undefined8 **)(this + 0x10) != (undefined8 *)0x0) {
    pcVar4 = (char *)**(undefined8 **)(this + 0x10);
  }
  local_d8 = local_c8;
  uVar5 = (uint)(byte)hVar1;
  local_cc = 0x80000080;
  local_d0 = 1;
  local_c8[0] = '\0';
  uVar6 = (uint)(byte)hVar1;
  if ((((uVar5 == 0x1c) || ((byte)hVar1 < 0x14)) || ((byte)hVar1 - 0x1d < 2)) ||
     (((byte)hVar1 - 0x20 < 2 || (uVar5 == 0x1b)))) {
    if (*(short *)(this + 0x1a) == 0) {
      hkStringBuf::operator=((hkStringBuf *)&local_d8,(char *)(&DAT_044e04a8)[(long)(int)uVar6 * 3])
      ;
    }
    else {
      hkStringBuf::printf((char *)&local_d8,"%s[%i]",(&DAT_044e04a8)[(long)(int)uVar5 * 3]);
    }
  }
  else if (uVar5 == 0x14) {
    if (*(hkClass **)(this + 8) == (hkClass *)0x0) {
      if (this[0x19] == (hkClassMember)0x2) {
        hkStringBuf::operator=((hkStringBuf *)&local_d8,"char*");
      }
      else {
        hkStringBuf::operator=((hkStringBuf *)&local_d8,"void*");
      }
    }
    else {
      uVar3 = hkClass::getName(*(hkClass **)(this + 8));
      hkStringBuf::printf((char *)&local_d8,"struct %s*",uVar3);
    }
  }
  else {
    if ((uVar5 == 0x1a) || (uVar6 == 0x16)) {
      iVar2 = getArrayType(this);
      pcVar4 = "hkArray";
      if ((uVar6 != 0x16) && (pcVar4 = "hkSimpleArray", uVar5 != 0x1a)) {
        pcVar4 = "hkRelArray";
      }
    }
    else {
      if (uVar6 != 0x22) {
        if (uVar6 == 0x18) {
          hkStringBuf::printf((char *)&local_d8,"enum %s",pcVar4);
        }
        else if (uVar6 == 0x1f) {
          hkStringBuf::printf((char *)&local_d8,"flags %s",pcVar4);
        }
        else if (uVar6 == 0x19) {
          if (*(short *)(this + 0x1a) == 0) {
            hkStringBuf::printf((char *)&local_d8,"struct %s",pcVar7);
          }
          else {
            hkStringBuf::printf((char *)&local_d8,"struct %s[%i]",pcVar7);
          }
        }
        goto LAB_010f4f40;
      }
      iVar2 = getArrayType(this);
      pcVar4 = "hkRelArray";
    }
    if ((iVar2 < 0) ||
       ((((0x13 < iVar2 && (iVar2 != 0x1c)) && (1 < iVar2 - 0x1dU)) && (1 < iVar2 - 0x20U)))) {
      if (iVar2 == 0x14) {
        if (*(long *)(this + 8) == 0) {
          hkStringBuf::printf((char *)&local_d8,&DAT_01443681,pcVar4);
        }
        else {
          hkStringBuf::printf((char *)&local_d8,"%s&lt;%s*&gt;",pcVar4,pcVar7);
        }
      }
      else if (iVar2 == 0x19) {
        hkStringBuf::printf((char *)&local_d8,"%s&lt;struct %s&gt;",pcVar4,pcVar7);
      }
    }
    else {
      hkStringBuf::printf((char *)&local_d8,"%s&lt;%s&gt;",pcVar4,(&DAT_044e04a8)[(long)iVar2 * 3]);
    }
  }
LAB_010f4f40:
  hkString::strNcpy(param_1,local_d8,param_2);
  iVar2 = local_d0;
  local_d0 = 0;
  if (-1 < (int)local_cc) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2 + -1;
}

