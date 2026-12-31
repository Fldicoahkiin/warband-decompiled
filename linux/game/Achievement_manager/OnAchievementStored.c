// Achievement_manager::OnAchievementStored(UserAchievementStored_t*)  Linux 0xfd58b0

/* Achievement_manager::OnAchievementStored(UserAchievementStored_t*) */

void __thiscall
Achievement_manager::OnAchievementStored(Achievement_manager *this,UserAchievementStored_t *param_1)

{
  FILE *__s;
  long lVar1;
  int iVar2;
  long in_FS_OFFSET;
  rglString arStack_148 [160];
  char local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)param_1 == *(long *)(this + 0x3d38)) {
    if (*(int *)(param_1 + 0x90) == 0) {
      __snprintf_chk(local_a8,0x80,1,0x80,"Achievement \'%s\' unlocked!",param_1 + 9);
      rglString::rglString(arStack_148,local_a8);
                    /* try { // try from 00fd5a51 to 00fd5a55 has its CatchHandler @ 00fd5aab */
      rglString::append((rglString *)&DAT_0449efd0,arStack_148);
      rglString::~rglString(arStack_148);
      rglString::rglString(arStack_148," ");
                    /* try { // try from 00fd5a73 to 00fd5a77 has its CatchHandler @ 00fd5aa9 */
      rglString::append((rglString *)&DAT_0449efd0,arStack_148);
    }
    else {
      __snprintf_chk(local_a8,0x80,1,0x80,"Achievement \'%s\' progress callback, (%d,%d)\n",
                     param_1 + 9,*(undefined4 *)(param_1 + 0x8c),*(int *)(param_1 + 0x90));
      rglString::rglString(arStack_148,local_a8);
                    /* try { // try from 00fd595b to 00fd595f has its CatchHandler @ 00fd5a94 */
      rglString::append((rglString *)&DAT_0449efd0,arStack_148);
      rglString::~rglString(arStack_148);
      rglString::rglString(arStack_148," ");
                    /* try { // try from 00fd597d to 00fd5981 has its CatchHandler @ 00fd5aa7 */
      rglString::append((rglString *)&DAT_0449efd0,arStack_148);
    }
    rglString::~rglString(arStack_148);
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
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

