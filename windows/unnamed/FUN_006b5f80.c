// FUN_006b5f80  Windows 0x6b5f80

void FUN_006b5f80(int param_1,int param_2,char param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x1c) * 0x30 +
          *(int *)(*(int *)(param_1 + 0x30) + 0x1c);
  *(byte *)(iVar1 + param_2) =
       ~('\x03' << (param_3 * '\x02' & 0x1fU)) & *(byte *)(iVar1 + param_2) |
       '\0' << (param_3 * '\x02' & 0x1fU);
  return;
}

