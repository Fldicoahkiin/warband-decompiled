// FUN_00756590  Windows 0x756590

void FUN_00756590(int param_1)

{
  if (*(char *)(param_1 + 0xc) == '\x13') {
    *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_1 + 0xd);
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) | 0x400;
  }
  if ((*(char *)(param_1 + 0xc) == '\x18') || (*(char *)(param_1 + 0xc) == '\x1f')) {
    if ((*(byte *)(param_1 + 0x10) & 8) != 0) {
      *(undefined1 *)(param_1 + 0xd) = 4;
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xfff7;
    }
    if ((*(byte *)(param_1 + 0x10) & 0x10) != 0) {
      *(undefined1 *)(param_1 + 0xd) = 6;
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xffef;
    }
    if ((*(byte *)(param_1 + 0x10) & 0x20) != 0) {
      *(undefined1 *)(param_1 + 0xd) = 8;
      *(ushort *)(param_1 + 0x10) = *(ushort *)(param_1 + 0x10) & 0xffdf;
    }
  }
  return;
}

