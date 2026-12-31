// mod_direct(char const*)  macOS 0x10092813d

void FUN_10092813d(char *param_1)

{
  char *pcVar1;
  
  DAT_103839a00 = 0;
  pcVar1 = (char *)&DAT_103839498;
  if (DAT_103839498 != (char *)0x0) {
    pcVar1 = DAT_103839498;
  }
  _strncpy(&DAT_103839a00,pcVar1,0xff);
  _strncat(&DAT_103839a00,param_1,0xff);
  return;
}

