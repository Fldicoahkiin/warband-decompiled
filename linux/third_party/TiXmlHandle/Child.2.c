// TiXmlHandle::Child(char const*, int) const  Linux 0x10eadf0

/* TiXmlHandle::Child(char const*, int) const */

void * TiXmlHandle::Child(void *result,TiXmlHandle *this,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  if ((*(long *)this != 0) && (lVar3 = *(long *)(*(long *)this + 0x28), lVar3 != 0)) {
    while (iVar1 = strcmp((char *)(*(long *)(lVar3 + 0x38) + 0x10),param_3), iVar1 != 0) {
      lVar3 = *(long *)(lVar3 + 0x48);
      if (lVar3 == 0) goto LAB_010eae5d;
    }
    if (param_4 < 1) goto LAB_010eae79;
    iVar1 = 0;
    while (lVar3 = *(long *)(lVar3 + 0x48), lVar3 != 0) {
      iVar2 = strcmp((char *)(*(long *)(lVar3 + 0x38) + 0x10),param_3);
      if ((iVar2 == 0) && (iVar1 = iVar1 + 1, param_4 <= iVar1)) {
LAB_010eae79:
        *(long *)result = lVar3;
        return result;
      }
    }
  }
LAB_010eae5d:
  *(undefined8 *)result = 0;
  return result;
}

