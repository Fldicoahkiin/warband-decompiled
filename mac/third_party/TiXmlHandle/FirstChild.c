// TiXmlHandle::FirstChild(char const*) const  macOS 0x100a24dca

void FUN_100a24dca(long *param_1,long param_2,char *param_3)

{
  int iVar1;
  long lVar2;
  
  if (param_2 != 0) {
    for (lVar2 = *(long *)(param_2 + 0x28); lVar2 != 0; lVar2 = *(long *)(lVar2 + 0x48)) {
      iVar1 = _strcmp((char *)(*(long *)(lVar2 + 0x38) + 0x10),param_3);
      if (iVar1 == 0) goto LAB_100a24e04;
    }
  }
  lVar2 = 0;
LAB_100a24e04:
  *param_1 = lVar2;
  return;
}

