// hkXmlObjectWriter::endElement(hkStreamWriter*, char const*, hkBool)  macOS 0x100843120

void FUN_100843120(long param_1,long *param_2,char *param_3,char param_4)

{
  long *plVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  long lVar7;
  
  plVar1 = (long *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  uVar6 = *(uint *)(param_1 + 0x1c) & 0x3fffffff;
  iVar4 = iVar2;
  if ((int)uVar6 < iVar2) {
    iVar4 = uVar6 * 2;
    if (iVar4 < iVar2) {
      iVar4 = iVar2;
    }
    FUN_1007fb270(&DAT_103b87f60,plVar1,iVar4,1);
    iVar4 = *(int *)(param_1 + 0x18);
  }
  lVar7 = *plVar1;
  if (0 < iVar2 - iVar4) {
    _memset((void *)(lVar7 + iVar4),9,(ulong)(uint)((iVar2 + -1) - iVar4) + 1);
    lVar7 = *plVar1;
  }
  *(int *)(param_1 + 0x18) = iVar2;
  *(undefined1 *)(lVar7 + (iVar2 + -1)) = 0;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  if (param_4 != '\0') {
    (**(code **)(*param_2 + 0x30))(param_2,"\n",1);
    (**(code **)(*param_2 + 0x30))
              (param_2,*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18));
  }
  (**(code **)(*param_2 + 0x30))(param_2,"</",2);
  pcVar3 = *(code **)(*param_2 + 0x30);
  sVar5 = _strlen(param_3);
  (*pcVar3)(param_2,param_3,sVar5 & 0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x000100843223. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x30))(param_2,">",1);
  return;
}

