// rglString::get_int_value()  Linux 0xdeb860

/* rglString::get_int_value() */

int __thiscall rglString::get_int_value(rglString *this)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  if (*(int *)(this + 0x14) < 1) {
    return 0;
  }
  lVar3 = 0;
  iVar2 = 0;
  bVar1 = false;
  do {
    if ((lVar3 == 0) && (**(char **)(this + 8) == '-')) {
      bVar1 = true;
    }
    else {
      iVar2 = (*(char **)(this + 8))[lVar3] + -0x30 + iVar2 * 10;
    }
    lVar3 = lVar3 + 1;
  } while ((int)lVar3 < *(int *)(this + 0x14));
  if (bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}

