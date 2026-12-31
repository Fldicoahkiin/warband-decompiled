// FUN_0066deb0  Windows 0x66deb0

uint __thiscall FUN_0066deb0(int param_1,uint param_2)

{
  while( true ) {
    param_2 = param_2 + 1;
    if (*(int *)(param_1 + 0xc) <= (int)param_2) {
      return 0xffffffff;
    }
    if (0xff < param_2) break;
    if ((1 << ((byte)param_2 & 0x1f) & *(uint *)(param_1 + 0x40 + (param_2 >> 5) * 4)) != 0) {
      return param_2;
    }
  }
  return param_2;
}

