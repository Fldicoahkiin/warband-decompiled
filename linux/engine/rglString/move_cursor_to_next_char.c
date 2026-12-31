// rglString::move_cursor_to_next_char(char const&)  Linux 0xdec890

/* rglString::move_cursor_to_next_char(char const&) */

void __thiscall rglString::move_cursor_to_next_char(rglString *this,char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = *(int *)this;
  iVar2 = *(int *)(this + 0x14);
  if (iVar2 <= iVar3) {
LAB_00dec8c1:
    *(int *)this = iVar2;
    return;
  }
  if (*(char *)(*(long *)(this + 8) + (long)iVar3) != *param_1) {
    pcVar4 = (char *)(*(long *)(this + 8) + 1 + (long)iVar3);
    do {
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar2) goto LAB_00dec8c1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != *param_1);
  }
  *(int *)this = iVar3;
  return;
}

