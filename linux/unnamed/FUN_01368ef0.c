// FUN_01368ef0  Linux 0x1368ef0

ulong FUN_01368ef0(hkClassMember *param_1,byte *param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  hkClass *this;
  long in_FS_OFFSET;
  hkErrStream ahStack_248 [32];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  switch(param_3) {
  default:
    hkErrStream::hkErrStream(ahStack_248,local_228,0x200);
    hkOstream::operator<<
              ((hkOstream *)ahStack_248,
               "Unknown class member type in structureLayout::getMemberSize().");
    iVar2 = hkErrorFwd::messageError(0x50a18b58,local_228,"Util/hkStructureLayout.cpp",0xc9);
    if (iVar2 != 0) {
      pcVar1 = (code *)swi(3);
      uVar5 = (*pcVar1)();
      return uVar5;
    }
    hkErrStream::~hkErrStream(ahStack_248);
  case 0x17:
    uVar5 = 0;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x18:
  case 0x1f:
  case 0x20:
    uVar5 = hkClassMember::getSizeInBytes(param_1);
    break;
  case 0x13:
    uVar5 = FUN_01368ef0(param_1,param_2,param_1[0x19]);
    break;
  case 0x14:
  case 0x15:
  case 0x1d:
  case 0x1e:
  case 0x21:
    uVar3 = (uint)*param_2;
    goto LAB_01368faf;
  case 0x16:
    iVar2 = 4;
    goto LAB_01368fda;
  case 0x19:
    this = (hkClass *)hkClassMember::getStructClass(param_1);
    uVar3 = hkClass::getObjectSize(this);
LAB_01368faf:
    iVar2 = hkClassMember::getCstyleArraySize(param_1);
    iVar4 = 1;
    if (iVar2 != 0) {
      iVar4 = hkClassMember::getCstyleArraySize(param_1);
    }
    uVar5 = (ulong)(iVar4 * uVar3);
    break;
  case 0x1a:
    iVar2 = 0;
LAB_01368fda:
    uVar5 = (ulong)(iVar2 + 4 + (uint)*param_2);
    break;
  case 0x1b:
    uVar5 = (ulong)*param_2 * 2 + 4;
    break;
  case 0x1c:
    uVar5 = (ulong)((uint)*param_2 * 2);
    break;
  case 0x22:
    uVar5 = 4;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}

