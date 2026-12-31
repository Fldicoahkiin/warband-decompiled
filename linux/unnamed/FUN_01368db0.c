// FUN_01368db0  Linux 0x1368db0

int FUN_01368db0(hkClassMember *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  hkClass *this;
  long lVar4;
  ushort uVar5;
  
  switch(param_2) {
  case 0:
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
  case 0x22:
    iVar3 = hkClassMember::getAlignment(param_1);
    break;
  case 0x13:
    iVar3 = FUN_01368db0(param_1,param_1[0x19],param_3);
    break;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x21:
    iVar3 = param_3;
    break;
  default:
    iVar3 = -1;
    break;
  case 0x19:
    this = (hkClass *)hkClassMember::getStructClass(param_1);
    iVar3 = 1;
    for (iVar1 = 0; iVar2 = hkClass::getNumMembers(this), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      lVar4 = hkClass::getMember(this,iVar1);
      iVar2 = FUN_01368db0(lVar4,*(undefined1 *)(lVar4 + 0x18),param_3);
      if (iVar3 < iVar2) {
        iVar3 = iVar2;
      }
    }
  }
  uVar5 = *(ushort *)(param_1 + 0x1c) & 0x980;
  if ((*(ushort *)(param_1 + 0x1c) & 0x980) != 0) {
    iVar1 = 0x20;
    if (uVar5 != 0x800) {
      iVar1 = (uint)(uVar5 == 0x100) * 8 + 8;
    }
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
  }
  return iVar3;
}

