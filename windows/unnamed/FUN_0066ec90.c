// FUN_0066ec90  Windows 0x66ec90

void __thiscall FUN_0066ec90(int param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  if ((((param_3 ^ param_4) & 0xffff0000) != 0) || ((param_3 & 0xffff0000) == 0)) {
    *param_2 = (*(uint *)(param_1 + 0x34 + (param_3 & 0x1f) * 4) & 1 << ((byte)param_4 & 0x1f)) != 0
    ;
    return;
  }
  if ((((param_4 >> 5 ^ param_3) & 0x3e0) == 0) || (((param_3 >> 5 ^ param_4) & 0x3e0) == 0)) {
    *param_2 = 0;
    return;
  }
  *param_2 = 1;
  return;
}

