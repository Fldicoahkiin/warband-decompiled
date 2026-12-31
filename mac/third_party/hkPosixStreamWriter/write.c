// hkPosixStreamWriter::write(void const*, int)  macOS 0x10080c800

ulong FUN_10080c800(long param_1,void *param_2,int param_3)

{
  ulong uVar1;
  
  uVar1 = 0;
  if (-1 < *(int *)(param_1 + 0xc)) {
    uVar1 = _write(*(int *)(param_1 + 0xc),param_2,(long)param_3);
    if ((((int)uVar1 < 1) && (-1 < *(int *)(param_1 + 0xc))) && (*(char *)(param_1 + 0x10) != '\0'))
    {
      _close(*(int *)(param_1 + 0xc));
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    }
  }
  return uVar1 & 0xffffffff;
}

