// Game_keys::save_controls() const  Linux 0xf06090

/* Game_keys::save_controls() const */

void __thiscall Game_keys::save_controls(Game_keys *this)

{
  Game_keys *pGVar1;
  FILE *__s;
  int iVar2;
  long lVar3;
  size_t sVar4;
  int *piVar5;
  long in_FS_OFFSET;
  bool bVar6;
  undefined4 local_28c;
  undefined **local_288;
  rglString local_280 [152];
  undefined4 local_1e8;
  undefined1 local_1e4;
  int local_1e0;
  undefined1 local_1dc;
  rglString local_1d8 [20];
  int local_1c4;
  FILE *local_140;
  undefined1 local_138;
  char local_137;
  int local_128 [66];
  long local_20;
  
  local_288 = &PTR_clear_0141bc48;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_280);
                    /* try { // try from 00f060d0 to 00f060d4 has its CatchHandler @ 00f0630b */
  rglString::rglString(local_1d8);
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1dc = 1;
  local_138 = 1;
  local_137 = 0;
  local_288 = &PTR_clear_0141bf80;
  rgl_snprintf((char *)local_128,0x104,"controls.dat");
  local_28c = 0x104;
                    /* try { // try from 00f06147 to 00f06298 has its CatchHandler @ 00f06306 */
  Basic_game::_fill_local_application_filename(basic_game,local_128);
  rglString::operator=(local_280,(char *)local_128);
  local_137 = '\0';
  local_140 = (FILE *)fcaseopen((char *)local_128,"wb");
  bVar6 = local_140 == (FILE *)0x0;
  if (bVar6) {
    piVar5 = __errno_location();
    strerror(*piVar5);
  }
  else {
    local_137 = '\x01';
  }
  local_28c = 0x34;
  local_138 = bVar6;
  rglString::push_back(local_1d8,&local_28c,4);
  pGVar1 = this + 0x1a0;
  do {
    rglString::push_back(local_1d8,this,4);
    rglString::push_back(local_1d8,this + 4,4);
    __s = local_140;
    this = this + 8;
  } while (pGVar1 != this);
  if (local_137 == '\0') goto LAB_00f062a9;
  if (local_1e0 < local_1c4) {
    iVar2 = local_1c4 - local_1e0;
    lVar3 = rglString::char_p(local_1d8);
    sVar4 = fwrite((void *)(lVar3 + local_1e0),1,(long)iVar2,__s);
    iVar2 = local_1c4 - local_1e0;
    fflush(local_140);
    local_1e0 = local_1c4;
    if ((int)sVar4 == iVar2) goto LAB_00f0628c;
  }
  else {
LAB_00f0628c:
    fclose(local_140);
  }
  local_138 = 1;
  local_137 = '\0';
LAB_00f062a9:
  local_288 = &PTR_clear_0141bc48;
  rglString::~rglString(local_1d8);
  rglString::~rglString(local_280);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

