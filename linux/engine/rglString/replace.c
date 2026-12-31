// rglString::replace(char const&, rglString const&)  Linux 0xded6a0

/* rglString::replace(char const&, rglString const&) */

void * rglString::replace(void *result,rglString *this,char *param_3,rglString *param_4)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  
  *(long *)((long)result + 8) = (long)result + 0x18;
  *(undefined4 *)((long)result + 0x14) = 0;
  *(undefined1 *)((long)result + 0x18) = 0;
  iVar2 = *(int *)(this + 0x14);
  *(undefined4 *)((long)result + 0x10) = 0x80;
  *(undefined4 *)result = 0;
  if (0 < iVar2) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      while (pcVar1 = (char *)(*(long *)(this + 8) + lVar3), *pcVar1 == *param_3) {
        iVar2 = iVar2 + 1;
        append(result,param_4);
        lVar3 = lVar3 + 1;
        if (*(int *)(this + 0x14) <= iVar2) {
          return result;
        }
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 1;
      append(result,*pcVar1);
    } while (iVar2 < *(int *)(this + 0x14));
  }
  return result;
}

