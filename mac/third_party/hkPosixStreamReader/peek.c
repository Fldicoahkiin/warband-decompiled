// hkPosixStreamReader::peek(void*, int)  macOS 0x1007fbb20

ulong FUN_1007fbb20(long param_1,void *param_2,int param_3)

{
  ulong uVar1;
  off_t oVar2;
  
  uVar1 = _read(*(int *)(param_1 + 0xc),param_2,(long)param_3);
  if (0 < (int)uVar1) {
    oVar2 = _lseek(*(int *)(param_1 + 0xc),(long)-(int)uVar1,1);
    if (-1 < oVar2) goto LAB_1007fbb59;
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
LAB_1007fbb59:
  return uVar1 & 0xffffffff;
}

