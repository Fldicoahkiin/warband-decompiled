// FUN_00672090  Windows 0x672090

int __thiscall FUN_00672090(int param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  ushort *puVar3;
  
  bVar1 = (byte)*(undefined4 *)(param_1 + 0xb0);
  uVar2 = (param_2 & 0x7fffffff) >> (0x20 - bVar1 & 0x1f);
  if ((int)param_2 < 0) {
    param_1 = uVar2 * 0x40 + *(int *)(param_1 + 0xc0);
  }
  else if (*(int *)(param_1 + 0xb8) == 1) {
    param_1 = param_1 + 0x20;
  }
  else {
    param_1 = uVar2 * 0x60 + *(int *)(param_1 + 0xb4);
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  puVar3 = (ushort *)
           ((uint)*(ushort *)(param_1 + 8) * (0xffffffffU >> (bVar1 & 0x1f) & param_2) +
           *(int *)(param_1 + 4));
  if (*(char *)(param_1 + 1) == '\x01') {
    return (uint)(byte)*puVar3 * (int)*(short *)(param_1 + 2) + *(int *)(param_1 + 0xc);
  }
  return (uint)*puVar3 * (int)*(short *)(param_1 + 2) + *(int *)(param_1 + 0xc);
}

