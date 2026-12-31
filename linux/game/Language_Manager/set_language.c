// Language_Manager::set_language(rglString, bool)  Linux 0xedda70

/* Language_Manager::set_language(rglString, bool) */

undefined8 __thiscall
Language_Manager::set_language(Language_Manager *this,rglString *param_2,char param_3)

{
  rglString *this_00;
  char cVar1;
  FILE *__stream;
  char *pcVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  rglString arStack_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (3 < *(int *)(param_2 + 0x14) - *(int *)param_2) {
    rglString::rglString(arStack_168,param_2);
                    /* try { // try from 00eddab9 to 00eddabd has its CatchHandler @ 00eddbe4 */
    get_language_two_char_code(local_c8,this,arStack_168);
                    /* try { // try from 00eddac9 to 00eddacd has its CatchHandler @ 00eddbdf */
    rglString::operator=(param_2,local_c8);
    rglString::~rglString(local_c8);
    rglString::~rglString(arStack_168);
  }
  this_00 = (rglString *)(this + 0x3ecf0);
  cVar1 = rglString::same_as(param_2,this_00);
  uVar3 = 0;
  if (cVar1 == '\0') {
    rglString::operator=(this_00,param_2);
    cVar1 = rglString::operator==(this_00,"ru");
    uVar3 = 1;
    this[0x3ed88] = (Language_Manager)(cVar1 != '\0');
    if (param_3 != '\0') {
      __stream = (FILE *)Basic_game::open_personal_common_file
                                   ((Basic_game *)basic_game,"language.txt","w");
      pcVar2 = (char *)rglString::operator[](this_00,0);
      fputc((int)*pcVar2,__stream);
      pcVar2 = (char *)rglString::operator[](this_00,1);
      fputc((int)*pcVar2,__stream);
      if (*(int *)(this + 0x3ed04) == 3) {
        pcVar2 = (char *)rglString::operator[](this_00,2);
        fputc((int)*pcVar2,__stream);
      }
      fclose(__stream);
      uVar3 = 1;
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

