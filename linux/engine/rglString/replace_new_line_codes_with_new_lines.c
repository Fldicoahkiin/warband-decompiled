// rglString::replace_new_line_codes_with_new_lines()  Linux 0xded740

/* rglString::replace_new_line_codes_with_new_lines() */

void __thiscall rglString::replace_new_line_codes_with_new_lines(rglString *this)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  if (*(int *)(this + 0x14) < 2) {
    lVar8 = 1;
    lVar7 = 0;
    lVar5 = 0;
  }
  else {
    lVar8 = 0;
    iVar6 = 0;
    iVar4 = 0;
    do {
      lVar5 = *(long *)(this + 8);
      cVar1 = *(char *)(lVar5 + iVar6);
      if (cVar1 == '\\') {
        cVar2 = *(char *)(lVar5 + 1 + (long)iVar6);
        if (cVar2 == 'n') {
          *(undefined1 *)(lVar5 + lVar8) = 10;
          iVar6 = iVar6 + 1;
          iVar3 = *(int *)(this + 0x14) + -1;
          *(int *)(this + 0x14) = iVar3;
        }
        else {
          if (cVar2 != 'r') goto LAB_00ded758;
          *(undefined1 *)(lVar5 + lVar8) = 0xd;
          iVar6 = iVar6 + 1;
          iVar3 = *(int *)(this + 0x14) + -1;
          *(int *)(this + 0x14) = iVar3;
        }
      }
      else {
LAB_00ded758:
        *(char *)(lVar5 + lVar8) = cVar1;
        iVar3 = *(int *)(this + 0x14);
      }
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 1;
      lVar8 = lVar8 + 1;
    } while (iVar4 < iVar3 + -1);
    lVar5 = (long)iVar4;
    lVar7 = (long)iVar6;
    lVar8 = lVar5 + 1;
  }
  *(undefined1 *)(*(long *)(this + 8) + lVar5) = *(undefined1 *)(*(long *)(this + 8) + lVar7);
  *(undefined1 *)(*(long *)(this + 8) + lVar8) = 0;
  return;
}

