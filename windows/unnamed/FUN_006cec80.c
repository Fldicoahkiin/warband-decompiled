// FUN_006cec80  Windows 0x6cec80

int __thiscall FUN_006cec80(int param_1,ushort param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + (uint)param_2);
  if (bVar1 == 0xff) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  return (uint)*(ushort *)(iVar2 + 6) * 0x20 + 0x30 +
         (uint)*(byte *)(iVar2 + 10) * (int)(short)(ushort)bVar1 + iVar2;
}

