// FUN_013808c0  Linux 0x13808c0

void FUN_013808c0(long param_1)

{
  char cVar1;
  ushort uVar2;
  
  cVar1 = *(char *)(param_1 + 0x18);
  if (cVar1 == '\x13') {
    cVar1 = *(char *)(param_1 + 0x19);
    *(undefined1 *)(param_1 + 0x19) = 0;
    *(ushort *)(param_1 + 0x1c) = *(ushort *)(param_1 + 0x1c) | 0x400;
    *(char *)(param_1 + 0x18) = cVar1;
  }
  if ((cVar1 == '\x18') || (cVar1 == '\x1f')) {
    uVar2 = *(ushort *)(param_1 + 0x1c);
    if ((uVar2 & 8) != 0) {
      uVar2 = uVar2 & 0xfff7;
      *(undefined1 *)(param_1 + 0x19) = 4;
      *(ushort *)(param_1 + 0x1c) = uVar2;
    }
    if ((uVar2 & 0x10) != 0) {
      uVar2 = uVar2 & 0xffef;
      *(ushort *)(param_1 + 0x1c) = uVar2;
      *(undefined1 *)(param_1 + 0x19) = 6;
    }
    if ((uVar2 & 0x20) != 0) {
      *(ushort *)(param_1 + 0x1c) = uVar2 & 0xffdf;
      *(undefined1 *)(param_1 + 0x19) = 8;
      return;
    }
  }
  return;
}

