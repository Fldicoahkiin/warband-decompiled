// FUN_011b3130  Linux 0x11b3130

void FUN_011b3130(hkXmlParser *param_1,Node *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 0xc) == 1) {
      *(int *)(param_1 + 0x28) = iVar1 + -1;
      hkXmlParser::putBack(param_1,param_2);
      return;
    }
    if (*(int *)(param_2 + 0xc) == 2) {
      *(int *)(param_1 + 0x28) = iVar1 + 1;
    }
  }
  hkXmlParser::putBack(param_1,param_2);
  return;
}

