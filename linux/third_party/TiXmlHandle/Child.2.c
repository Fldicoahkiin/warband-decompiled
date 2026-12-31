// TiXmlHandle::Child(char const*, int) const  Linux 0x10eadf0

/* TiXmlHandle::Child(char const*, int) const */

char * TiXmlHandle::Child(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  char *in_RDX;
  long lVar3;
  undefined4 in_register_00000034;
  
  if ((*(long *)CONCAT44(in_register_00000034,param_2) != 0) &&
     (lVar3 = *(long *)(*(long *)CONCAT44(in_register_00000034,param_2) + 0x28), lVar3 != 0)) {
    while (iVar1 = strcmp((char *)(*(long *)(lVar3 + 0x38) + 0x10),in_RDX), iVar1 != 0) {
      lVar3 = *(long *)(lVar3 + 0x48);
      if (lVar3 == 0) goto LAB_010eae5d;
    }
    if (in_ECX < 1) goto LAB_010eae79;
    iVar1 = 0;
    while (lVar3 = *(long *)(lVar3 + 0x48), lVar3 != 0) {
      iVar2 = strcmp((char *)(*(long *)(lVar3 + 0x38) + 0x10),in_RDX);
      if ((iVar2 == 0) && (iVar1 = iVar1 + 1, in_ECX <= iVar1)) {
LAB_010eae79:
        *(long *)param_1 = lVar3;
        return param_1;
      }
    }
  }
LAB_010eae5d:
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  return param_1;
}

