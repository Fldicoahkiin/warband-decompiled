// rglString::convert_to_uppercase()  Linux 0xdec7a0

/* rglString::convert_to_uppercase() */

void __thiscall rglString::convert_to_uppercase(rglString *this)

{
  char cVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = 0;
  iVar3 = 0;
  if (0 < *(int *)(this + 0x14)) {
    do {
      cVar1 = *(char *)(lVar2 + *(long *)(this + 8));
      if ((byte)(cVar1 + 0x9fU) < 0x1a) {
        *(char *)(lVar2 + *(long *)(this + 8)) = cVar1 + -0x20;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 1;
    } while (iVar3 < *(int *)(this + 0x14));
  }
  return;
}

