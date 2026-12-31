// FUN_1008561d0  macOS 0x1008561d0

int FUN_1008561d0(long param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ushort uVar6;
  
  iVar1 = -1;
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
    iVar1 = FUN_1007fccb0(param_1);
    break;
  case 0x13:
    iVar1 = FUN_1008561d0(param_1,*(undefined1 *)(param_1 + 0x19),param_3);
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
    iVar1 = param_3;
    break;
  case 0x19:
    uVar4 = FUN_1007fcca0(param_1);
    iVar2 = FUN_10080e440(uVar4);
    iVar1 = 1;
    if (0 < iVar2) {
      iVar2 = 0;
      do {
        lVar5 = FUN_10080e460(uVar4,iVar2);
        iVar3 = FUN_1008561d0(lVar5,*(undefined1 *)(lVar5 + 0x18),param_3);
        if (iVar1 <= iVar3) {
          iVar1 = iVar3;
        }
        iVar2 = iVar2 + 1;
        iVar3 = FUN_10080e440(uVar4);
      } while (iVar2 < iVar3);
    }
  }
  uVar6 = *(ushort *)(param_1 + 0x1c) & 0x980;
  if (uVar6 != 0) {
    iVar2 = 0x20;
    if (uVar6 != 0x800) {
      iVar2 = (uint)(uVar6 == 0x100) * 8 + 8;
    }
    if (iVar1 <= iVar2) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

