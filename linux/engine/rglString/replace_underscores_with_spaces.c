// rglString::replace_underscores_with_spaces()  Linux 0xdec720

/* rglString::replace_underscores_with_spaces() */

void __thiscall rglString::replace_underscores_with_spaces(rglString *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(this + 0x14)) {
    do {
      while (*(char *)(lVar2 + *(long *)(this + 8)) != '_') {
        iVar1 = iVar1 + 1;
        lVar2 = lVar2 + 1;
        if (*(int *)(this + 0x14) <= iVar1) {
          return;
        }
      }
      *(char *)(lVar2 + *(long *)(this + 8)) = ' ';
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 1;
    } while (iVar1 < *(int *)(this + 0x14));
  }
  return;
}

