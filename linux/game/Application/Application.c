// Application::Application()  Linux 0xf42110

/* Application::Application() */

void __thiscall Application::Application(Application *this)

{
  char cVar1;
  undefined8 uVar2;
  FILE *__stream;
  char *pcVar3;
  Mission *this_00;
  long lVar4;
  long in_FS_OFFSET;
  byte bVar5;
  rglString arStack_2e8 [160];
  rglString local_248 [160];
  char local_1a8 [128];
  char local_128 [264];
  long local_20;
  
  bVar5 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar1 = SteamAPI_Init();
  if (cVar1 == '\0') {
                    /* WARNING: Subroutine does not return */
    exit(0);
  }
  uVar2 = SDL_GetBasePath();
  __strcpy_chk(local_128,uVar2,0x104);
  chdir(local_128);
  last_key_pressed = 0xffffffff;
  build_module_list((rglString *)module_dirs,&num_modules);
  rglString::operator=((rglString *)selected_module_name,"Native");
  pcVar3 = local_1a8;
  for (lVar4 = 0x10; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3 = pcVar3 + (ulong)bVar5 * -0x10 + 8;
  }
  __stream = (FILE *)Basic_game::open_personal_common_file
                               ((Basic_game *)basic_game,"last_module_warband","r");
  if (__stream == (FILE *)0x0) {
LAB_00f422ae:
    if (is_selected_module_from_steam == '\0') {
      rglString::operator=((rglString *)mod_dir,"");
      rglString::rglString(local_248,"Modules/");
                    /* try { // try from 00f422df to 00f422e3 has its CatchHandler @ 00f42400 */
      rglString::append((rglString *)mod_dir,local_248);
      rglString::~rglString(local_248);
      rglString::append((rglString *)mod_dir,(rglString *)selected_module_name);
      rglString::rglString(local_248,"/");
                    /* try { // try from 00f42310 to 00f42314 has its CatchHandler @ 00f42402 */
      rglString::append((rglString *)mod_dir,local_248);
      goto LAB_00f42315;
    }
  }
  else {
    fgets(local_1a8,0x80,__stream);
    pcVar3 = strchr(local_1a8,10);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
    }
    rglString::rglString(local_248,local_1a8);
                    /* try { // try from 00f42207 to 00f4220b has its CatchHandler @ 00f423d8 */
    rglString::append((rglString *)last_module_name,local_248);
    rglString::~rglString(local_248);
    fclose(__stream);
    if ((int)last_module_name._20_4_ < 1) goto LAB_00f422ae;
    rglString::rglString(local_248,(rglString *)last_module_name);
                    /* try { // try from 00f4223a to 00f4223e has its CatchHandler @ 00f423fa */
    cVar1 = is_item_from_workshop(local_248);
    rglString::~rglString(local_248);
    if (cVar1 == '\0') {
      is_selected_module_from_steam = '\0';
      rglString::operator=((rglString *)selected_module_name,(rglString *)last_module_name);
      goto LAB_00f422ae;
    }
    rglString::rglString(local_248,(rglString *)last_module_name);
                    /* try { // try from 00f42264 to 00f42268 has its CatchHandler @ 00f423d3 */
    get_title_of_workshop_item(arStack_2e8,local_248);
                    /* try { // try from 00f42271 to 00f42275 has its CatchHandler @ 00f423f5 */
    rglString::operator=((rglString *)selected_module_name,arStack_2e8);
    rglString::~rglString(arStack_2e8);
    rglString::~rglString(local_248);
    is_selected_module_from_steam = '\x01';
  }
  rglString::rglString(local_248,(rglString *)selected_module_name);
                    /* try { // try from 00f42386 to 00f4238a has its CatchHandler @ 00f42409 */
  get_path_of_workshop_item(arStack_2e8,local_248);
                    /* try { // try from 00f42393 to 00f42397 has its CatchHandler @ 00f423fc */
  rglString::operator=((rglString *)mod_dir,arStack_2e8);
  rglString::~rglString(arStack_2e8);
  rglString::~rglString(local_248);
  rglString::rglString(local_248,"/");
                    /* try { // try from 00f423bd to 00f423c1 has its CatchHandler @ 00f423fe */
  rglString::append((rglString *)mod_dir,local_248);
LAB_00f42315:
  rglString::~rglString(local_248);
  quit_application = 0;
  cur_game = 0;
  this_00 = ::operator_new(0x59d68);
                    /* try { // try from 00f4233f to 00f42343 has its CatchHandler @ 00f42404 */
  Mission::Mission(this_00);
  cur_mission = this_00;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

