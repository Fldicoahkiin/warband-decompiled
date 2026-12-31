// Game::mod_direct(char const*)  Linux 0xeeaa30

/* Game::mod_direct(char const*) */

undefined1 * __thiscall Game::mod_direct(Game *this,char *param_1)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (is_selected_module_from_steam == '\0') {
    rglString::operator=((rglString *)mod_dir,"");
    rglString::rglString(local_b8,"Modules/");
                    /* try { // try from 00eeab4c to 00eeab50 has its CatchHandler @ 00eeabca */
    rglString::append((rglString *)mod_dir,local_b8);
    rglString::~rglString(local_b8);
    rglString::append((rglString *)mod_dir,(rglString *)(this + 0xa8));
    rglString::rglString(local_b8,"/");
                    /* try { // try from 00eeab7f to 00eeab83 has its CatchHandler @ 00eeab98 */
    rglString::append((rglString *)mod_dir,local_b8);
  }
  else {
    rglString::rglString(arStack_158,(rglString *)(this + 0xa8));
                    /* try { // try from 00eeaa7e to 00eeaa82 has its CatchHandler @ 00eeab9a */
    get_path_of_workshop_item(local_b8,arStack_158);
                    /* try { // try from 00eeaa8b to 00eeaa8f has its CatchHandler @ 00eeab93 */
    rglString::operator=((rglString *)mod_dir,local_b8);
    rglString::~rglString(local_b8);
    rglString::~rglString(arStack_158);
    rglString::rglString(local_b8,"/");
                    /* try { // try from 00eeaab5 to 00eeaab9 has its CatchHandler @ 00eeab8e */
    rglString::append((rglString *)mod_dir,local_b8);
  }
  rglString::~rglString(local_b8);
  mod_direct(char_const*)::directed_file_name[0] = 0;
  uVar1 = rglString::char_p((rglString *)mod_dir);
  __strcpy_chk(mod_direct(char_const*)::directed_file_name,uVar1,0x100);
  __strcat_chk(mod_direct(char_const*)::directed_file_name,param_1,0x100);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return mod_direct(char_const*)::directed_file_name;
}

