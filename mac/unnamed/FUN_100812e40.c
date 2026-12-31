// FUN_100812e40  macOS 0x100812e40

void FUN_100812e40(long param_1)

{
  char cVar1;
  ushort uVar2;
  
  cVar1 = *(char *)(param_1 + 0x18);
  if (cVar1 == '\x13') {
    cVar1 = *(char *)(param_1 + 0x19);
    *(char *)(param_1 + 0x18) = cVar1;
    *(undefined1 *)(param_1 + 0x19) = 0;
    *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) | 4;
  }
  if ((cVar1 == '\x18') || (cVar1 == '\x1f')) {
    uVar2 = *(ushort *)(param_1 + 0x1c);
    if ((uVar2 & 8) != 0) {
      *(undefined1 *)(param_1 + 0x19) = 4;
      uVar2 = uVar2 & 0xfff7;
      *(ushort *)(param_1 + 0x1c) = uVar2;
    }
    if ((uVar2 & 0x10) != 0) {
      *(undefined1 *)(param_1 + 0x19) = 6;
      uVar2 = uVar2 & 0xffef;
      *(ushort *)(param_1 + 0x1c) = uVar2;
    }
    if ((uVar2 & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0x19) = 8;
      *(ushort *)(param_1 + 0x1c) = uVar2 & 0xffdf;
    }
  }
  return;
}

