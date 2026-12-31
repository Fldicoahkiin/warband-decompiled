// hkClassMember::getSizeInBytes() const  Windows 0x654070

int __fastcall FUN_00654070(int param_1)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined8 uVar3;
  
  switch(*(undefined1 *)(param_1 + 0xc)) {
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
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x20:
  case 0x21:
    break;
  default:
    return -1;
  case 0x18:
  case 0x1f:
    iVar1 = FUN_00654030();
    if (iVar1 == 0) {
      iVar2 = 1;
      iVar1 = extraout_ECX;
    }
    else {
      iVar2 = FUN_00654030();
      iVar1 = extraout_ECX_00;
    }
    return *(short *)(&DAT_00865278 + (uint)*(byte *)(iVar1 + 0xd) * 0xc) * iVar2;
  case 0x19:
    iVar1 = FUN_00654030();
    if (iVar1 == 0) {
      FUN_00654000();
      iVar1 = FUN_00649030();
      return iVar1;
    }
    iVar1 = FUN_00654030();
    FUN_00654000();
    iVar2 = FUN_00649030();
    return iVar2 * iVar1;
  }
  uVar3 = FUN_00654030();
  if ((int)uVar3 == 0) {
    return (int)*(short *)(&DAT_00865278 + (int)((ulonglong)uVar3 >> 0x20) * 0xc);
  }
  uVar3 = FUN_00654030();
  return (int)*(short *)(&DAT_00865278 + (int)((ulonglong)uVar3 >> 0x20) * 0xc) * (int)uVar3;
}

