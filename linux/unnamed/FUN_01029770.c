// FUN_01029770  Linux 0x1029770

void FUN_01029770(char *param_1)

{
  FILE *__s;
  long lVar1;
  int iVar2;
  long in_FS_OFFSET;
  rglString arStack_4c8 [160];
  char local_428 [1032];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(local_428,0x400,"%s; LINE NO: %d:",param_1,DAT_044df09c);
  rglString::rglString(arStack_4c8,local_428);
                    /* try { // try from 010297c7 to 010297cb has its CatchHandler @ 010298f9 */
  post_message_to_screen(arStack_4c8,(int *)&DAT_0143c184);
  rglString::~rglString(arStack_4c8);
  rglString::rglString(arStack_4c8,local_428);
                    /* try { // try from 010297ec to 010297f0 has its CatchHandler @ 010298f7 */
  rglString::append((rglString *)&DAT_0449efd0,arStack_4c8);
  rglString::~rglString(arStack_4c8);
  rglString::rglString(arStack_4c8," ");
                    /* try { // try from 0102980e to 01029812 has its CatchHandler @ 010298e4 */
  rglString::append((rglString *)&DAT_0449efd0,arStack_4c8);
  rglString::~rglString(arStack_4c8);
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
  rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,"\n");
  DAT_044df098 = 1;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

