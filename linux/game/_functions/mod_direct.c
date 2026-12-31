// mod_direct(char const*)  Linux 0xebcfd0

/* mod_direct(char const*) */

undefined * mod_direct(char *param_1)

{
  char *__src;
  
  DAT_044de460 = 0;
  __src = (char *)rglString::char_p((rglString *)mod_dir);
  strncpy(&DAT_044de460,__src,0xff);
  __strncat_chk(&DAT_044de460,param_1,0xff,0x100);
  return &DAT_044de460;
}

