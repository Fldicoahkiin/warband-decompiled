// rglString::rgl_find_last_of(char) const  Linux 0xded7f0

/* rglString::rgl_find_last_of(char) const */

int __thiscall rglString::rgl_find_last_of(rglString *this,char param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  iVar1 = *(int *)(this + 0x14);
  if (iVar1 < 1) {
    return iVar1;
  }
  lVar3 = 0;
  iVar2 = iVar1;
  do {
    if (*(char *)(*(long *)(this + 8) + lVar3) == param_1) {
      iVar2 = (int)lVar3;
    }
    lVar3 = lVar3 + 1;
  } while ((int)lVar3 < iVar1);
  return iVar2;
}

