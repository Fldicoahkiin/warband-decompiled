// Basic_game::process_command_line(rglString&)  Linux 0x10db420

/* Basic_game::process_command_line(rglString&) */

void __thiscall Basic_game::process_command_line(Basic_game *this,rglString *param_1)

{
  int iVar1;
  rglString *this_00;
  char cVar2;
  char *pcVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined4 local_260;
  undefined4 local_25c;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_1d8;
  undefined8 local_1d0;
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_158,param_1);
                    /* try { // try from 010db459 to 010db629 has its CatchHandler @ 010db772 */
  rglString::convert_to_lowercase(local_158);
  if (rgl_config._208_4_ != 0) {
    cVar2 = rglString::operator==(param_1,"cheatmenu");
    if (cVar2 == '\0') {
      cVar2 = rglString::operator==(param_1,"nocheatmenu");
      if (cVar2 == '\0') {
        rglString::rglString(local_b8,"show_ping_samples");
                    /* try { // try from 010db635 to 010db639 has its CatchHandler @ 010db74d */
        cVar2 = rglString::begins_with(param_1,local_b8);
        rglString::~rglString(local_b8);
        if (cVar2 != '\0') {
          iVar1 = *(int *)(param_1 + 0x14);
                    /* try { // try from 010db660 to 010db72a has its CatchHandler @ 010db772 */
          pcVar3 = (char *)rglString::operator[](param_1,iVar1 - 1U);
          if (*pcVar3 == '1') {
            DAT_020c1538 = 1;
          }
          else {
            pcVar3 = (char *)rglString::operator[](param_1,iVar1 - 1U);
            if (*pcVar3 == 's') {
              DAT_020c1538 = DAT_020c1538 ^ 1;
            }
            else {
              DAT_020c1538 = 0;
            }
          }
        }
      }
      else {
        local_1d8 = 0;
        local_1d0 = 0;
        if (*(int *)(cur_game + 0x194f4) != 0) {
          rglString::same_as((rglString *)(script_manager + 0x548),(rglString *)(cur_game + 0x194f8)
                            );
        }
        local_25c = 2;
        if (-1 < DAT_040f3dc0) {
          Statement_block::run_aux
                    (DAT_040f3dc0 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                     (longlong *)&local_25c,(int)&local_1d8);
        }
      }
    }
    else {
      local_258 = 1;
      local_250 = 0;
      if (*(int *)(cur_game + 0x194f4) != 0) {
        rglString::same_as((rglString *)(script_manager + 0x548),(rglString *)(cur_game + 0x194f8));
      }
      local_260 = 2;
      if (-1 < DAT_040f3dc0) {
        Statement_block::run_aux
                  (DAT_040f3dc0 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                   (longlong *)&local_260,(int)&local_258);
      }
    }
    this_00 = *(rglString **)(this + 0x82b0);
    if (this_00 == *(rglString **)(this + 0x82b8)) {
      std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString_const&>
                ((vector<rglString,std::allocator<rglString>> *)(this + 0x82a8),param_1);
      lVar4 = *(long *)(this + 0x82b0);
    }
    else {
      lVar4 = 0;
      if (this_00 != (rglString *)0x0) {
        rglString::rglString(this_00,param_1);
        lVar4 = *(long *)(this + 0x82b0);
      }
      lVar4 = lVar4 + 0x98;
      *(long *)(this + 0x82b0) = lVar4;
    }
    basic_game._33472_4_ = (int)(lVar4 - *(long *)(this + 0x82a8) >> 3) * 0x286bca1b + -1;
  }
  rglString::~rglString(local_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

