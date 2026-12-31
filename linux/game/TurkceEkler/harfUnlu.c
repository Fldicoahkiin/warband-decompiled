// TurkceEkler::harfUnlu(rglString const&)  Linux 0xeaaed0

/* TurkceEkler::harfUnlu(rglString const&) */

void TurkceEkler::harfUnlu(rglString *param_1)

{
  char cVar1;
  
  cVar1 = harfUnluInce(param_1);
  if (cVar1 == '\0') {
    harfUnluKalin(param_1);
    return;
  }
  return;
}

