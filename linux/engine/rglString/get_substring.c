// rglString::get_substring(int const&, int const&) const  Linux 0xdece60

/* rglString::get_substring(int const&, int const&) const */

void * rglString::get_substring(void *result,rglString *this,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  *(undefined4 *)((long)result + 0x10) = 0x80;
  *(undefined4 *)((long)result + 0x14) = 0;
  *(undefined1 *)((long)result + 0x18) = 0;
  *(undefined4 *)result = 0;
  iVar2 = *param_3;
  iVar1 = *param_4;
  *(long *)((long)result + 8) = (long)result + 0x18;
  if ((iVar2 < iVar1) && (iVar2 < *(int *)(this + 0x14))) {
    lVar3 = (long)iVar2;
    do {
      iVar2 = iVar2 + 1;
      append(result,*(char *)(*(long *)(this + 8) + lVar3));
      if (*param_4 <= iVar2) {
        return result;
      }
      lVar3 = lVar3 + 1;
    } while (iVar2 < *(int *)(this + 0x14));
  }
  return result;
}

