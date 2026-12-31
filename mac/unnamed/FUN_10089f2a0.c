// FUN_10089f2a0  macOS 0x10089f2a0

void FUN_10089f2a0(long param_1,ushort *param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  
  if (0 < param_3) {
    do {
      param_3 = param_3 + -1;
      uVar2 = *param_2;
      puVar1 = (undefined8 *)((ulong)uVar2 + param_1 + 0x20);
      uVar3 = puVar1[1];
      *param_4 = *puVar1;
      param_4[1] = uVar3;
      *(uint *)((long)param_4 + 0xc) = uVar2 + 0x3f000000;
      param_2 = param_2 + 1;
      param_4 = param_4 + 2;
    } while (0 < param_3);
  }
  return;
}

