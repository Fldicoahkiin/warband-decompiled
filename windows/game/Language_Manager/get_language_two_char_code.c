// Language_Manager::get_language_two_char_code(rglString)  Windows 0x571720

undefined4 FUN_00571720(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  
  cVar1 = FUN_00453050("Chinese (Simplified)");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0ba4);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Chinese (Traditional)");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0ba0);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Cesky");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b9c);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Dansk");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b98);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Deutsch");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b94);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Greek");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b90);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("English");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b8c);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Espanol");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b88);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Suomi");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b80);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Francais");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b7c);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Hrvatski");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b74);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Magyar");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b70);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Italiano");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b64);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Nihongo");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b60);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("NihongoNew");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b5c);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Norsk");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b44);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Nederlands");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b40);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Polski");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b3c);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Portugues");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b38);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Russkiy");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b30);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Slovencina");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b2c);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Slovenscina");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b28);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Svenska");
  if (cVar1 != '\0') {
    FUN_00452e60(&DAT_007c0b1c);
    FUN_00452ed0();
    return param_1;
  }
  cVar1 = FUN_00453050("Turkce");
  if (cVar1 == '\0') {
    FUN_004536e0(&param_2);
    FUN_00452ed0();
    return param_1;
  }
  FUN_00452e60(&DAT_007c0b18);
  FUN_00452ed0();
  return param_1;
}

