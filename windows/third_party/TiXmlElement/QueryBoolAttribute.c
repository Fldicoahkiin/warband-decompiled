// TiXmlElement::QueryBoolAttribute(char const*, bool*) const  Windows 0x467830

undefined4 FUN_00467830(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_00467540(param_1);
  if (iVar2 == 0) {
    return 1;
  }
  cVar1 = FUN_00469c30(*(int *)(iVar2 + 0x18) + 8,&DAT_007c5b6c,1,0);
  if (((cVar1 != '\0') ||
      (cVar1 = FUN_00469c30(*(int *)(iVar2 + 0x18) + 8,&UNK_007c5b68,1,0), cVar1 != '\0')) ||
     (cVar1 = FUN_00469c30(*(int *)(iVar2 + 0x18) + 8,&DAT_007c5b64,1,0), cVar1 != '\0')) {
    *param_2 = 1;
    return 0;
  }
  cVar1 = FUN_00469c30(*(int *)(iVar2 + 0x18) + 8,"false",1,0);
  if (((cVar1 == '\0') &&
      (cVar1 = FUN_00469c30(*(int *)(iVar2 + 0x18) + 8,&UNK_007c5b58,1,0), cVar1 == '\0')) &&
     (cVar1 = FUN_00469c30(*(int *)(iVar2 + 0x18) + 8,&DAT_007c52f8,1,0), cVar1 == '\0')) {
    return 2;
  }
  *param_2 = 0;
  return 0;
}

