// FUN_100a246fa  macOS 0x100a246fa

char FUN_100a246fa(long param_1,char *param_2,ulong *param_3)

{
  int iVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x88);
  while( true ) {
    if (lVar2 == param_1 + 0x50) {
      return '\x01';
    }
    iVar1 = _strcmp((char *)(*(long *)(lVar2 + 0x20) + 0x10),param_2);
    if (iVar1 == 0) break;
    lVar2 = *(long *)(lVar2 + 0x38);
  }
  if (lVar2 == 0) {
    return '\x01';
  }
  iVar1 = _sscanf((char *)(*(long *)(lVar2 + 0x28) + 0x10),"%lf",param_3);
  return (iVar1 != 1) * '\x02';
}

