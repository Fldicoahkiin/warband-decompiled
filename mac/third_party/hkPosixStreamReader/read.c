// hkPosixStreamReader::read(void*, int)  macOS 0x1007fbaf0

ssize_t FUN_1007fbaf0(long param_1,void *param_2,int param_3)

{
  ssize_t sVar1;
  
  sVar1 = 0;
  if ((-1 < *(int *)(param_1 + 0xc)) && (param_3 != 0)) {
    sVar1 = _read(*(int *)(param_1 + 0xc),param_2,(long)param_3);
    if ((int)sVar1 < 1) {
      *(undefined1 *)(param_1 + 0x10) = 0;
    }
  }
  return sVar1;
}

