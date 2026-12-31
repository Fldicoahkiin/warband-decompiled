// rglString::replace(char const&, rglString const&)  Linux 0xded6a0

/* rglString::replace(char const&, rglString const&) */

char * rglString::replace(char *param_1,rglString *param_2)

{
  char *pcVar1;
  rglString *in_RCX;
  char *in_RDX;
  int iVar2;
  long lVar3;
  
  *(char **)(param_1 + 8) = param_1 + 0x18;
  param_1[0x14] = '\0';
  param_1[0x15] = '\0';
  param_1[0x16] = '\0';
  param_1[0x17] = '\0';
  param_1[0x18] = '\0';
  iVar2 = *(int *)(param_2 + 0x14);
  param_1[0x10] = -0x80;
  param_1[0x11] = '\0';
  param_1[0x12] = '\0';
  param_1[0x13] = '\0';
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  if (0 < iVar2) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      while (pcVar1 = (char *)(*(long *)(param_2 + 8) + lVar3), *pcVar1 == *in_RDX) {
        iVar2 = iVar2 + 1;
        append((rglString *)param_1,in_RCX);
        lVar3 = lVar3 + 1;
        if (*(int *)(param_2 + 0x14) <= iVar2) {
          return param_1;
        }
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 1;
      append((rglString *)param_1,*pcVar1);
    } while (iVar2 < *(int *)(param_2 + 0x14));
  }
  return param_1;
}

