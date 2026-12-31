// rglString::get_substring(int const&, int const&) const  Linux 0xdece60

/* rglString::get_substring(int const&, int const&) const */

int * rglString::get_substring(int *param_1,int *param_2)

{
  int iVar1;
  int *in_RCX;
  int *in_RDX;
  int iVar2;
  long lVar3;
  
  param_1[4] = 0x80;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *param_1 = 0;
  iVar2 = *in_RDX;
  iVar1 = *in_RCX;
  *(int **)(param_1 + 2) = param_1 + 6;
  if ((iVar2 < iVar1) && (iVar2 < param_2[5])) {
    lVar3 = (long)iVar2;
    do {
      iVar2 = iVar2 + 1;
      append((rglString *)param_1,*(char *)(*(long *)(param_2 + 2) + lVar3));
      if (*in_RCX <= iVar2) {
        return param_1;
      }
      lVar3 = lVar3 + 1;
    } while (iVar2 < param_2[5]);
  }
  return param_1;
}

