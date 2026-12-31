// FUN_00e22420  Linux 0xe22420

undefined8 FUN_00e22420(rglString *param_1)

{
  FILE *__s;
  char *param3;
  long lVar1;
  int iVar2;
  long in_FS_OFFSET;
  rglString arStack_2c8 [160];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  param3 = (char *)rglString::char_p(param_1);
  rgl_snprintf(local_228,0x200,"Sound file could not be found: %s",param3);
  rglString::rglString(arStack_2c8,local_228);
                    /* try { // try from 00e22477 to 00e2247b has its CatchHandler @ 00e22577 */
  rglString::append((rglString *)&DAT_0449efd0,arStack_2c8);
  rglString::~rglString(arStack_2c8);
  rglString::rglString(arStack_2c8," ");
                    /* try { // try from 00e22499 to 00e2249d has its CatchHandler @ 00e22564 */
  rglString::append((rglString *)&DAT_0449efd0,arStack_2c8);
  rglString::~rglString(arStack_2c8);
  __s = DAT_0449f068;
  if (DAT_0449efc4 != '\0') {
    if (DAT_0449f072 == '\0') {
      if (DAT_0449f071 != '\0') {
        if (DAT_0449efc8 < DAT_0449efe4) {
          iVar2 = DAT_0449efe4 - DAT_0449efc8;
          lVar1 = rglString::char_p((rglString *)&DAT_0449efd0);
          fwrite((void *)(lVar1 + DAT_0449efc8),1,(long)iVar2,__s);
          DAT_0449efc8 = DAT_0449efe4;
          fflush(DAT_0449f068);
        }
      }
    }
    else {
      rglString::clear((rglString *)&DAT_0449efd0);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0xffffffff;
}

