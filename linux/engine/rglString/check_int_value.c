// rglString::check_int_value(int&)  Linux 0xdeb8b0

/* rglString::check_int_value(int&) */

undefined4 __thiscall rglString::check_int_value(rglString *this,int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  bool bVar5;
  long lVar6;
  
  *param_1 = 0;
  iVar3 = *(int *)(this + 0x14);
  if (0 < iVar3) {
    lVar6 = 0;
    bVar5 = false;
    pcVar4 = *(char **)(this + 8);
    do {
      if ((lVar6 == 0) && (*pcVar4 == '-')) {
        bVar5 = true;
      }
      else {
        cVar2 = pcVar4[lVar6];
        iVar1 = cVar2 + -0x30;
        if ((byte)iVar1 < 10) {
          *param_1 = cVar2 + -0x30 + *param_1 * 10;
        }
        else if (cVar2 != '\n' && cVar2 != '\r') {
          return CONCAT31((int3)((uint)iVar1 >> 8),cVar2 == '\n' || cVar2 == '\r');
        }
      }
      lVar6 = lVar6 + 1;
    } while ((int)lVar6 < iVar3);
    if (bVar5) {
      *param_1 = -*param_1;
    }
  }
  return 1;
}

