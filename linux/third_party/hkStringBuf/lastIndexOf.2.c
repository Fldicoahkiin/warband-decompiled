// hkStringBuf::lastIndexOf(char const*, int, int) const  Linux 0x11001a0

/* hkStringBuf::lastIndexOf(char const*, int, int) const */

int hkStringBuf::lastIndexOf(char *param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;
  undefined4 in_register_00000034;
  char *pcVar3;
  
  iVar2 = -1;
  pcVar3 = *(char **)param_1;
  while( true ) {
    lVar1 = hkString::strStr(pcVar3,(char *)CONCAT44(in_register_00000034,param_2));
    if (lVar1 == 0) break;
    pcVar3 = (char *)(lVar1 + 1);
    iVar2 = (int)lVar1 - *(int *)param_1;
  }
  return iVar2;
}

