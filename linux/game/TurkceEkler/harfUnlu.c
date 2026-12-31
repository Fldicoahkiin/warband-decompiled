// TurkceEkler::harfUnlu(rglString const&)  Linux 0xeaaed0

/* TurkceEkler::harfUnlu(rglString const&) */

undefined4 TurkceEkler::harfUnlu(rglString *param_1)

{
  undefined4 uVar1;
  
  uVar1 = harfUnluInce(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = harfUnluKalin(param_1);
    return uVar1;
  }
  return uVar1;
}

