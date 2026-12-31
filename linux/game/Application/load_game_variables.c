// Application::load_game_variables()  Linux 0xec1f10

/* Application::load_game_variables() */

void Application::load_game_variables(void)

{
  char cVar1;
  char *pcVar2;
  _IO_FILE *p_Var3;
  rglIni_file *this;
  int iVar4;
  rglString *this_00;
  undefined1 *this_01;
  rglIni_file *prVar5;
  int iVar6;
  long in_FS_OFFSET;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178,"");
                    /* try { // try from 00ec1f48 to 00ec1f5e has its CatchHandler @ 00ec21d1 */
  append_module_dir_path(local_178);
  rglString::rglString(local_d8,"game_variables.txt");
                    /* try { // try from 00ec1f6c to 00ec1f70 has its CatchHandler @ 00ec21af */
  rglString::append(local_178,local_d8);
  rglString::~rglString(local_d8);
                    /* try { // try from 00ec1f83 to 00ec1fb1 has its CatchHandler @ 00ec21d1 */
  pcVar2 = (char *)rglString::char_p(local_178);
  p_Var3 = (_IO_FILE *)fcaseopen(pcVar2,"r");
  if (p_Var3 != (_IO_FILE *)0x0) {
    rglIni_file::read((rglIni_file *)game_variables_ini,p_Var3);
    fclose(p_Var3);
  }
  rglString::~rglString(local_178);
  cVar1 = rglString::operator!=((rglString *)selected_module_name,"Native");
  if (cVar1 != '\0') {
    rglString::rglString(local_178,"");
                    /* try { // try from 00ec201c to 00ec2020 has its CatchHandler @ 00ec21db */
    rglString::rglString(local_d8,"Modules/Native/game_variables.txt");
                    /* try { // try from 00ec202e to 00ec2032 has its CatchHandler @ 00ec21dd */
    rglString::append(local_178,local_d8);
    rglString::~rglString(local_d8);
                    /* try { // try from 00ec2045 to 00ec2071 has its CatchHandler @ 00ec21db */
    pcVar2 = (char *)rglString::char_p(local_178);
    p_Var3 = (_IO_FILE *)fcaseopen(pcVar2,"r");
    if (p_Var3 == (_IO_FILE *)0x0) {
      if (rgl_give_performance_warnings != 0) {
        rgl_warning(
                   "Default game_variables.txt cannot be loaded, make sure you have Native module installed or set all game variables!"
                   );
      }
    }
    else {
      this = ::operator_new(0x130008);
                    /* try { // try from 00ec2078 to 00ec207c has its CatchHandler @ 00ec21df */
      rglIni_file::rglIni_file(this);
                    /* try { // try from 00ec2083 to 00ec21ac has its CatchHandler @ 00ec21db */
      rglIni_file::read(this,p_Var3);
      iVar6 = 0;
      prVar5 = this + 0x98;
      if (0 < *(int *)(this + 0x130000)) {
        do {
          iVar4 = 0;
          this_01 = game_variables_ini;
          if (0 < (int)game_variables_ini._1245184_4_) {
            do {
              cVar1 = rglString::same_as((rglString *)this_01,(rglString *)(prVar5 + -0x98));
              if (cVar1 != '\0') goto LAB_00ec20a8;
              iVar4 = iVar4 + 1;
              this_01 = this_01 + 0x130;
            } while (iVar4 < (int)game_variables_ini._1245184_4_);
          }
          rglString::operator=
                    ((rglString *)
                     (game_variables_ini + (long)(int)game_variables_ini._1245184_4_ * 0x130),
                     (rglString *)(prVar5 + -0x98));
          rglString::operator=
                    ((rglString *)
                     (game_variables_ini + (long)(int)game_variables_ini._1245184_4_ * 0x130 + 0x98)
                     ,(rglString *)prVar5);
          game_variables_ini._1245184_4_ = game_variables_ini._1245184_4_ + 1;
LAB_00ec20a8:
          iVar6 = iVar6 + 1;
          prVar5 = prVar5 + 0x130;
        } while (iVar6 < *(int *)(this + 0x130000));
      }
      fclose(p_Var3);
      prVar5 = this + 0x130000;
      do {
        this_00 = (rglString *)(prVar5 + -0x130);
        rglString::~rglString((rglString *)(prVar5 + -0x98));
        rglString::~rglString(this_00);
        prVar5 = (rglIni_file *)this_00;
      } while (this != (rglIni_file *)this_00);
      ::operator_delete(this);
    }
    rglString::~rglString(local_178);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

