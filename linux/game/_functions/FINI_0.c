// _FINI_0  Linux 0xdcbad0

void _FINI_0(void)

{
  if (DAT_020b01c8 == '\0') {
    FUN_00dcba50();
    DAT_020b01c8 = '\x01';
  }
  return;
}

