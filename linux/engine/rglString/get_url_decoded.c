// rglString::get_url_decoded() const  Linux 0xdedb00

/* rglString::get_url_decoded() const */

void rglString::get_url_decoded(void)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  char *pcVar7;
  long in_RSI;
  rglString *in_RDI;
  char *pcVar8;
  
  pcVar7 = *(char **)(in_RSI + 8);
  pcVar1 = pcVar7 + *(int *)(in_RSI + 0x14);
  pcVar3 = operator_new__((long)*(int *)(in_RSI + 0x14));
  pcVar4 = pcVar1 + -2;
  pcVar6 = pcVar3 + 1;
  if (pcVar7 < pcVar4) {
    do {
      while (((pcVar8 = pcVar6, cVar2 = *pcVar7, cVar2 == '%' &&
              (pcVar6 = pcVar7 + 1, (&DAT_01419540)[*pcVar6] != -1)) &&
             (pcVar5 = pcVar7 + 2, (&DAT_01419540)[*pcVar5] != -1))) {
        pcVar7 = pcVar7 + 3;
        pcVar8[-1] = (&DAT_01419540)[*pcVar6] * '\x10' + (&DAT_01419540)[*pcVar5];
        pcVar6 = pcVar8 + 1;
        if (pcVar4 <= pcVar7) goto LAB_00dedb90;
      }
      pcVar7 = pcVar7 + 1;
      pcVar8[-1] = cVar2;
      pcVar6 = pcVar8 + 1;
    } while (pcVar7 < pcVar4);
  }
  else {
    pcVar8 = pcVar3;
  }
LAB_00dedb90:
  if (pcVar7 < pcVar1) {
    pcVar4 = pcVar8;
    pcVar6 = pcVar7;
    do {
      pcVar5 = pcVar6 + 1;
      *pcVar4 = *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar5;
    } while (pcVar1 != pcVar5);
    pcVar8 = pcVar8 + ((long)pcVar1 - (long)pcVar7);
  }
  *pcVar8 = '\0';
  rglString(in_RDI,pcVar3);
  operator_delete__(pcVar3);
  return;
}

