// hkXmlObjectWriter::beginElement(hkStreamWriter*, char const*, char const* const*, hkBool)  macOS 0x100842f40

void FUN_100842f40(long param_1,long *param_2,undefined8 param_3,long *param_4,char param_5)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined1 local_48 [24];
  
  if (param_5 != '\0') {
    (**(code **)(*param_2 + 0x30))(param_2,"\n",1);
    (**(code **)(*param_2 + 0x30))
              (param_2,*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
  }
  FUN_1008173a0(local_48,param_2);
  FUN_100817940(local_48,"<%s",param_3);
  if (param_4 != (long *)0x0) {
    lVar6 = *param_4;
    while (lVar6 != 0) {
      FUN_100817940(local_48," %s=\"%s\"",lVar6,param_4[1]);
      lVar6 = param_4[2];
      param_4 = param_4 + 2;
    }
  }
  FUN_100817940(local_48,">");
  plVar2 = (long *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = iVar3 + 2;
  uVar5 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  iVar4 = iVar3;
  if ((int)uVar5 < iVar1) {
    iVar4 = uVar5 * 2;
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar2,iVar4,1);
    iVar4 = *(int *)(param_1 + 0x18);
  }
  lVar6 = *plVar2;
  if (0 < iVar1 - iVar4) {
    _memset((void *)(lVar6 + iVar4),9,(ulong)(uint)((iVar3 + 1) - iVar4) + 1);
    lVar6 = *plVar2;
  }
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined1 *)(lVar6 + (iVar3 + 1)) = 0;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  FUN_1008175b0(local_48);
  return;
}

