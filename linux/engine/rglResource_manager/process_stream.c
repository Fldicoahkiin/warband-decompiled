// rglResource_manager::process_stream(rglString const&, int, bool)  Linux 0xe3fcc0

/* rglResource_manager::process_stream(rglString const&, int, bool) */

void __thiscall
rglResource_manager::process_stream
          (rglResource_manager *this,rglString *param_1,int param_2,bool param_3)

{
  _IO_FILE *__s;
  uint uVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  size_t sVar5;
  int *piVar6;
  long in_FS_OFFSET;
  bool bVar7;
  double dVar8;
  int local_7ec;
  rglString local_7e8 [160];
  rglString local_748 [160];
  rglString local_6a8 [160];
  rglString local_608 [160];
  rglString local_568 [160];
  stat local_4c8;
  stat local_428;
  rglString local_388 [160];
  undefined **local_2e8;
  rglString local_2e0 [152];
  undefined4 local_248;
  undefined1 local_244;
  undefined4 local_240;
  undefined1 local_23c;
  rglString local_238 [152];
  _IO_FILE *local_1a0;
  char local_198;
  undefined **local_188;
  rglString local_180 [152];
  undefined4 local_e8;
  undefined1 local_e4;
  int local_e0;
  undefined1 local_dc;
  rglString local_d8 [20];
  int local_c4;
  _IO_FILE *local_40;
  char local_38;
  char local_37;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_7ec = param_2;
  rglString::rglString(local_7e8);
  if (local_7ec == 0) {
LAB_00e3fd02:
                    /* try { // try from 00e3fd02 to 00e3fd16 has its CatchHandler @ 00e40535 */
    pcVar3 = (char *)get_base_path();
    rglString::rglString(local_6a8,pcVar3);
                    /* try { // try from 00e3fd24 to 00e3fd28 has its CatchHandler @ 00e405e8 */
    rglString::append(local_7e8,local_6a8);
    rglString::~rglString(local_6a8);
                    /* try { // try from 00e3fd43 to 00e3fd47 has its CatchHandler @ 00e40535 */
    rglString::rglString(local_608,"CommonRes/");
                    /* try { // try from 00e3fd55 to 00e3fd59 has its CatchHandler @ 00e405d3 */
    rglString::append(local_7e8,local_608);
    rglString::~rglString(local_608);
  }
  else {
                    /* try { // try from 00e40004 to 00e40026 has its CatchHandler @ 00e40535 */
    rglString::operator=(local_7e8,(rglString *)(this + 0x610));
    if (local_7ec == 0) goto LAB_00e3fd02;
    rglString::rglString(local_748,"Resource/");
                    /* try { // try from 00e40034 to 00e40038 has its CatchHandler @ 00e4053a */
    rglString::append(local_7e8,local_748);
    rglString::~rglString(local_748);
  }
                    /* try { // try from 00e3fd74 to 00e3fd78 has its CatchHandler @ 00e40535 */
  rglString::rglString((rglString *)&local_428,".trf");
                    /* try { // try from 00e3fd89 to 00e3fd8d has its CatchHandler @ 00e405ce */
  rglString::operator+(&local_4c8,local_7e8,param_1);
                    /* try { // try from 00e3fda6 to 00e3fdaa has its CatchHandler @ 00e405ac */
  rglString::operator+(local_568,(rglString *)&local_4c8,(rglString *)&local_428);
  rglString::~rglString((rglString *)&local_4c8);
  rglString::~rglString((rglString *)&local_428);
                    /* try { // try from 00e3fdd2 to 00e3fdd6 has its CatchHandler @ 00e405a4 */
  rglString::rglString((rglString *)&local_188,".brf");
                    /* try { // try from 00e3fde7 to 00e3fdeb has its CatchHandler @ 00e4059f */
  rglString::operator+(&local_2e8,local_7e8,param_1);
                    /* try { // try from 00e3fe04 to 00e3fe08 has its CatchHandler @ 00e40516 */
  rglString::operator+(local_388,(rglString *)&local_2e8,(rglString *)&local_188);
  rglString::~rglString((rglString *)&local_2e8);
  rglString::~rglString((rglString *)&local_188);
  if (*(long *)(this + 0x570) - *(long *)(this + 0x568) >> 3 != 0) {
    *(long *)(this + 0x570) = *(long *)(this + 0x568);
  }
  bVar7 = false;
  if (rgl_config._196_4_ != 0) {
                    /* try { // try from 00e40058 to 00e400e1 has its CatchHandler @ 00e4054c */
    pcVar3 = (char *)rglString::char_p(local_568);
    iVar2 = __xstat(1,pcVar3,&local_4c8);
    if (iVar2 == -1) {
LAB_00e40258:
      bVar7 = false;
    }
    else {
      pcVar3 = (char *)rglString::char_p(local_388);
      iVar2 = __xstat(1,pcVar3,&local_428);
      if (iVar2 != -1) {
        dVar8 = difftime(local_4c8.st_mtim.tv_sec,local_428.st_mtim.tv_sec);
        if (dVar8 <= 0.0) goto LAB_00e40258;
      }
      local_2e8 = &PTR_clear_0141bc48;
      rglString::rglString(local_2e0);
                    /* try { // try from 00e400f1 to 00e400f5 has its CatchHandler @ 00e4058a */
      rglString::rglString(local_238);
      local_248 = 0;
      local_244 = 0;
      local_240 = 0;
      local_23c = 0;
      local_198 = 1;
      local_1a0 = (_IO_FILE *)0x0;
      local_2e8 = &PTR_clear_0141be78;
                    /* try { // try from 00e40144 to 00e40212 has its CatchHandler @ 00e40582 */
      pcVar3 = (char *)rglString::char_p(local_568);
      rglString::operator=(local_2e0,pcVar3);
      local_1a0 = (_IO_FILE *)fcaseopen(pcVar3,"r");
      if (local_1a0 == (_IO_FILE *)0x0) {
        local_198 = '\x01';
        bVar7 = false;
      }
      else {
        local_198 = '\0';
        uVar1 = rgl_file_size(local_1a0);
        rglString::read_file(local_238,local_1a0,uVar1);
        fclose(local_1a0);
        if (local_198 == '\0') {
          pcVar3 = (char *)rglString::char_p(local_238);
          pcVar3 = strchr(pcVar3,0x2c);
          if (pcVar3 != (char *)0x0) {
            rgl_warning(
                       "make sure trf files exported without comma(,); use point(.) floating point seperator "
                       );
          }
          create_resources_from_stream(this,(rglIO_Stream *)&local_2e8,local_388,&local_7ec,param_3)
          ;
          local_198 = '\x01';
          bVar7 = true;
          if (!param_3) {
            local_188 = &PTR_clear_0141bc48;
                    /* try { // try from 00e402b0 to 00e402b4 has its CatchHandler @ 00e40582 */
            rglString::rglString(local_180);
                    /* try { // try from 00e402c4 to 00e402c8 has its CatchHandler @ 00e404f2 */
            rglString::rglString(local_d8);
            local_e8 = 0;
            local_e4 = 0;
            local_e0 = 0;
            local_dc = 1;
            local_38 = 1;
            local_37 = 0;
            local_188 = &PTR_clear_0141bf80;
                    /* try { // try from 00e40313 to 00e40456 has its CatchHandler @ 00e40477 */
            pcVar3 = (char *)rglString::char_p(local_388);
            rglString::operator=(local_180,pcVar3);
            local_37 = '\0';
            local_40 = (_IO_FILE *)fcaseopen(pcVar3,"wb");
            bVar7 = local_40 == (FILE *)0x0;
            if (bVar7) {
              piVar6 = __errno_location();
              strerror(*piVar6);
            }
            else {
              local_37 = '\x01';
            }
            local_38 = bVar7;
            export_recent_resources_to_stream(this,(rglIO_Stream *)&local_188);
            __s = local_40;
            if (local_37 != '\0') {
              if (local_e0 < local_c4) {
                iVar2 = local_c4 - local_e0;
                lVar4 = rglString::char_p(local_d8);
                sVar5 = fwrite((void *)(lVar4 + local_e0),1,(long)iVar2,__s);
                iVar2 = local_c4 - local_e0;
                fflush(local_40);
                local_e0 = local_c4;
                if ((int)sVar5 == iVar2) goto LAB_00e4044a;
              }
              else {
LAB_00e4044a:
                fclose(local_40);
              }
              local_38 = 1;
              local_37 = '\0';
            }
            local_188 = &PTR_clear_0141bc48;
            bVar7 = true;
            rglString::~rglString(local_d8);
            rglString::~rglString(local_180);
          }
        }
        else {
          bVar7 = false;
        }
      }
      local_2e8 = &PTR_clear_0141bc48;
      rglString::~rglString(local_238);
      rglString::~rglString(local_2e0);
    }
  }
  if (!param_3 <= bVar7) goto LAB_00e3ffaa;
  local_188 = &PTR_clear_0141bc48;
                    /* try { // try from 00e3fe79 to 00e3fe7d has its CatchHandler @ 00e4054c */
  rglString::rglString(local_180);
                    /* try { // try from 00e3fe8d to 00e3fe91 has its CatchHandler @ 00e40504 */
  rglString::rglString(local_d8);
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 1;
  local_38 = 1;
  local_40 = (_IO_FILE *)0x0;
  local_188 = &PTR_clear_0141bd50;
                    /* try { // try from 00e3fee0 to 00e3ff7b has its CatchHandler @ 00e40554 */
  pcVar3 = (char *)rglString::char_p(local_388);
  rglString::operator=(local_180,pcVar3);
  local_40 = (_IO_FILE *)fcaseopen(pcVar3,"rb");
  if (local_40 == (_IO_FILE *)0x0) {
    local_38 = '\x01';
LAB_00e40268:
                    /* try { // try from 00e40272 to 00e40276 has its CatchHandler @ 00e40554 */
    rgl_error("Unable to open file: %s\n",pcVar3);
  }
  else {
    local_38 = '\0';
    uVar1 = rgl_file_size(local_40);
    rglString::read_file(local_d8,local_40,uVar1);
    fclose(local_40);
    if (local_38 != '\0') goto LAB_00e40268;
  }
  create_resources_from_stream(this,(rglIO_Stream *)&local_188,local_388,&local_7ec,false);
  local_38 = 1;
  local_188 = &PTR_clear_0141bc48;
  rglString::~rglString(local_d8);
  rglString::~rglString(local_180);
LAB_00e3ffaa:
  rglString::~rglString(local_388);
  rglString::~rglString(local_568);
  rglString::~rglString(local_7e8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

