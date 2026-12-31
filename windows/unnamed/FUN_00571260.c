// FUN_00571260  Windows 0x571260

undefined4 FUN_00571260(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00453050(&DAT_007c0ba4);
  if (cVar1 != '\0') {
    FUN_00452e60("Chinese (Simplified)");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0ba0);
  if (cVar1 != '\0') {
    FUN_00452e60("Chinese (Traditional)");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b9c);
  if (cVar1 != '\0') {
    FUN_00452e60("Cesky");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b98);
  if (cVar1 != '\0') {
    FUN_00452e60("Dansk");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b94);
  if (cVar1 != '\0') {
    FUN_00452e60("Deutsch");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b90);
  if (cVar1 != '\0') {
    FUN_00452e60("Greek");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b8c);
  if (cVar1 != '\0') {
    FUN_00452e60("English");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b88);
  if (cVar1 != '\0') {
    FUN_00452e60("Espanol");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b80);
  if (cVar1 != '\0') {
    FUN_00452e60("Suomi");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b7c);
  if (cVar1 != '\0') {
    FUN_00452e60("Francais");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b74);
  if (cVar1 != '\0') {
    FUN_00452e60("Hrvatski");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b70);
  if (cVar1 != '\0') {
    FUN_00452e60("Magyar");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b64);
  if (cVar1 != '\0') {
    FUN_00452e60("Italiano");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b60);
  if (cVar1 != '\0') {
    FUN_00452e60("Nihongo");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b5c);
  if (cVar1 != '\0') {
    FUN_00452e60("NihongoNew");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b44);
  if (cVar1 != '\0') {
    FUN_00452e60("Norsk");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b40);
  if (cVar1 != '\0') {
    FUN_00452e60("Nederlands");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b3c);
  if (cVar1 != '\0') {
    FUN_00452e60("Polski");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b38);
  if (cVar1 != '\0') {
    FUN_00452e60("Portugues");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b30);
  if (cVar1 != '\0') {
    FUN_00452e60("Russkiy");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b2c);
  if (cVar1 != '\0') {
    FUN_00452e60("Slovencina");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b28);
  if (cVar1 != '\0') {
    FUN_00452e60("Slovenscina");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b1c);
  if (cVar1 != '\0') {
    FUN_00452e60("Svenska");
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050(&DAT_007c0b18);
  if (cVar1 == '\0') {
    FUN_004536e0(&param_2);
    FUN_00452ed0();
    return param_1;
  }
  FUN_00452e60("Turkce");
  FUN_00452ed0();
  return param_1;
}

