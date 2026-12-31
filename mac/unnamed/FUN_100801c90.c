// FUN_100801c90  macOS 0x100801c90

undefined8 FUN_100801c90(long param_1,code *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *(ulong *)(*(long *)(param_1 + 0x20) + 8) = *(ulong *)(param_1 + 0x28) | 1;
  for (lVar3 = *(long *)(param_1 + 0x178);
      (lVar3 != param_1 + 0x170 && (lVar2 = *(long *)(lVar3 + 0x18), lVar2 != 0));
      lVar3 = *(long *)(lVar3 + 8)) {
    lVar1 = *(long *)(lVar3 + 0x20);
    while( true ) {
      (*param_2)(lVar2 + 0x10,*(ulong *)(lVar2 + 8) & 0xfffffffffffffffc,
                 (*(ulong *)(lVar2 + 8) & 2) >> 1,0,param_3);
      lVar2 = (*(ulong *)(lVar2 + 8) & 0xfffffffffffffffc) + lVar2;
      if (lVar2 == lVar1 + -0x10) break;
      if (lVar2 == 0) {
        return 0;
      }
    }
  }
  return 0;
}

