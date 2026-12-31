// hkString::memClear128(void*, int)  Linux 0x10ffb80

/* hkString::memClear128(void*, int) */

void hkString::memClear128(void *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (param_2 >> 4) + -1;
  if (-1 < iVar1) {
    do {
      iVar1 = iVar1 + -1;
      *(undefined8 *)param_1 = 0;
      *(undefined8 *)((long)param_1 + 8) = 0;
      param_1 = (undefined8 *)((long)param_1 + 0x10);
    } while (iVar1 != -1);
  }
  return;
}

