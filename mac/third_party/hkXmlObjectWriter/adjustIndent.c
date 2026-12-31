// hkXmlObjectWriter::adjustIndent(int)  macOS 0x100843090

void FUN_100843090(long param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  
  plVar1 = (long *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  iVar5 = param_2 + 1 + iVar2;
  uVar4 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  iVar3 = iVar2;
  if ((int)uVar4 < iVar5) {
    iVar3 = uVar4 * 2;
    if (iVar3 < iVar5) {
      iVar3 = iVar5;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar3,1);
    iVar3 = *(int *)(param_1 + 0x18);
  }
  lVar6 = *plVar1;
  if (0 < iVar5 - iVar3) {
    _memset((void *)(lVar6 + iVar3),9,(ulong)(uint)((iVar2 + param_2) - iVar3) + 1);
    lVar6 = *plVar1;
  }
  *(int *)(param_1 + 0x18) = iVar5;
  *(undefined1 *)(lVar6 + (iVar2 + param_2)) = 0;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  return;
}

