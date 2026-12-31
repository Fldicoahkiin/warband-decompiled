// FUN_0065df20  Windows 0x65df20

int FUN_0065df20(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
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
    iVar1 = FUN_00654180();
    break;
  case 0x13:
    iVar1 = FUN_0065df20(param_1,*(undefined1 *)(param_1 + 0xd),param_3);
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
    iVar1 = 1;
    FUN_00654000();
    iVar3 = 0;
    iVar2 = FUN_00648e60();
    if (0 < iVar2) {
      do {
        iVar2 = FUN_00648e80(iVar3);
        iVar2 = FUN_0065df20(iVar2,*(undefined1 *)(iVar2 + 0xc),param_3);
        if (iVar1 < iVar2) {
          iVar1 = iVar2;
        }
        iVar3 = iVar3 + 1;
        iVar2 = FUN_00648e60();
      } while (iVar3 < iVar2);
    }
  }
  if ((*(ushort *)(param_1 + 0x10) & 0x180) != 0) {
    iVar2 = (uint)((*(ushort *)(param_1 + 0x10) & 0x180) == 0x100) * 8 + 8;
    if (iVar1 < iVar2) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

