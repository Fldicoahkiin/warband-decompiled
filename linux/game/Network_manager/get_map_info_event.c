// Network_manager::get_map_info_event(MPL_event&, int const&, unsigned int const&, int const&, int const&, int const&, rglString const&)  Linux 0x101d1c0

/* Network_manager::get_map_info_event(MPL_event&, int const&, unsigned int const&, int const&, int
   const&, int const&, rglString const&) */

void __thiscall
Network_manager::get_map_info_event
          (Network_manager *this,MPL_event *param_1,int *param_2,uint *param_3,int *param_4,
          int *param_5,int *param_6,rglString *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int param5;
  ulong uVar6;
  char *pcVar7;
  char *param7;
  char *param6;
  char *param4;
  char *param3;
  long lVar8;
  Site *this_00;
  int iVar9;
  int *piVar10;
  long in_FS_OFFSET;
  bool local_b09;
  int local_b08;
  int local_b04;
  ulong local_b00;
  rglString local_af8 [160];
  undefined4 local_a58;
  int local_a54;
  uchar local_a50 [1504];
  void *local_470;
  uchar *local_468;
  int local_460;
  int local_45c [5];
  char local_448 [1032];
  long local_40;
  
  local_468 = local_a50;
  iVar9 = *param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_a58 = 0;
  local_a54 = 12000;
  *(undefined2 *)(param_1 + 8) = 0;
  local_470 = (void *)0x0;
  local_45c[0] = 0;
  local_460 = 0;
  local_45c[1] = 0;
  local_45c[2] = 0;
  local_b00 = local_b00 & 0xffffffff00000000;
  local_b04 = 0x10;
  local_b08 = CONCAT22(local_b08._2_2_,(short)iVar9);
                    /* try { // try from 0101d2a8 to 0101d664 has its CatchHandler @ 0101d7e6 */
  Network_buffer::append_uint16
            ((Network_buffer *)&local_a58,(ushort *)&local_b08,&local_b04,(int *)&local_b00);
  lVar8 = (long)*param_2 * 0x8328 + *(long *)(cur_game + 0x14208);
  uVar6 = *(ulong *)(lVar8 + 0x18);
  if (uVar6 == 0) {
    iVar9 = *(int *)(lVar8 + 900);
    pcVar7 = (char *)rglString::char_p((rglString *)(lVar8 + 0x2a8));
    fVar1 = *(float *)(lVar8 + 0x2a0);
    fVar2 = *(float *)(lVar8 + 0x29c);
    fVar3 = *(float *)(lVar8 + 0x298);
    fVar4 = *(float *)(lVar8 + 0x294);
    fVar5 = *(float *)(lVar8 + 0x290);
    param7 = (char *)rglString::char_p((rglString *)(lVar8 + 0x1f8));
    param6 = (char *)rglString::char_p((rglString *)(lVar8 + 0x160));
    param5 = *(int *)(lVar8 + 0x158);
    param4 = (char *)rglString::char_p((rglString *)(lVar8 + 0xc0));
    param3 = (char *)rglString::char_p((rglString *)(lVar8 + 0x28));
    rgl_snprintf(local_448,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",param3,param4,param5,param6,
                 param7,(double)fVar5,(double)fVar4,(double)fVar3,(double)fVar2,(double)fVar1,pcVar7
                 ,iVar9);
    rglString::rglString(local_af8,local_448);
    iVar9 = 0;
    piVar10 = (int *)(lVar8 + 0x344);
    if (0 < *(int *)(lVar8 + 900)) {
      do {
                    /* try { // try from 0101d68d to 0101d746 has its CatchHandler @ 0101d7ba */
        rglString::append(local_af8,' ');
        rglString::append(local_af8,piVar10);
        iVar9 = iVar9 + 1;
        piVar10 = piVar10 + 1;
      } while (iVar9 < *(int *)(lVar8 + 900));
    }
    rglString::append(local_af8,'\n');
    rglString::append(local_af8,(int *)(lVar8 + 0x3c8));
    iVar9 = 0;
    piVar10 = (int *)(lVar8 + 0x388);
    if (0 < *(int *)(lVar8 + 0x3c8)) {
      do {
        rglString::append(local_af8,' ');
        rglString::append(local_af8,piVar10);
        iVar9 = iVar9 + 1;
        piVar10 = piVar10 + 1;
      } while (iVar9 < *(int *)(lVar8 + 0x3c8));
    }
    rglString::append(local_af8,'\n');
    rglString::append(local_af8,(rglString *)(lVar8 + 0x8290));
                    /* try { // try from 0101d74f to 0101d760 has its CatchHandler @ 0101d7e4 */
    pcVar7 = (char *)rglString::char_p(local_af8);
    CCrc32Static::StringCrc32(pcVar7,(uint *)(lVar8 + 0x18));
    rglString::~rglString(local_af8);
    uVar6 = *(ulong *)(lVar8 + 0x18);
  }
  local_b08 = local_460 + 0x40;
  local_b00 = uVar6;
  if (local_a54 < local_b08) {
    FUN_010164e0(&local_a58,&local_b08);
  }
  append_bits_to_buffer(local_468,local_45c,&local_b00,0x40);
  local_460 = local_460 + 0x40;
  this_00 = (Site *)((long)*param_2 * 0x8328 + *(long *)(cur_game + 0x14208));
  if (this_00[0x340] == (Site)0x0) {
    local_b09 = false;
    local_b00 = local_b00 & 0xffffffff00000000;
    Site::load_scene_objects(this_00,(int *)&local_b00,&local_b09);
  }
  local_b04 = local_460 + 0x40;
  local_b00 = *(ulong *)(this_00 + 0x20);
  if (local_a54 < local_b04) {
                    /* try { // try from 0101d790 to 0101d7b4 has its CatchHandler @ 0101d7e6 */
    FUN_010164e0(&local_a58,&local_b04);
  }
  append_bits_to_buffer(local_468,local_45c,&local_b00,0x40);
  local_460 = local_460 + 0x40;
  local_b00 = local_b00 & 0xffffffff00000000;
  local_b04 = 0x20;
  Network_buffer::append_uint((Network_buffer *)&local_a58,param_3,&local_b04,(int *)&local_b00);
  local_b00 = local_b00 & 0xffffffff00000000;
  local_b04 = 0x10;
  local_b08 = CONCAT22(local_b08._2_2_,(short)*param_4);
  Network_buffer::append_uint16
            ((Network_buffer *)&local_a58,(ushort *)&local_b08,&local_b04,(int *)&local_b00);
  local_b00._0_4_ = *param_5;
  Network_buffer::append_uint
            ((Network_buffer *)&local_a58,(uint *)&local_b00,(int *)&DAT_044de800,
             (int *)&DAT_01434d54);
  local_b00 = CONCAT44(local_b00._4_4_,*param_6);
  Network_buffer::append_uint
            ((Network_buffer *)&local_a58,(uint *)&local_b00,(int *)&DAT_044de800,
             (int *)&DAT_01434d54);
  Network_buffer::append_string
            ((Network_buffer *)&local_a58,
             (rglString *)((long)*param_2 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x28),
             (int *)&DAT_01434d78);
  Network_buffer::append_string((Network_buffer *)&local_a58,param_7,(int *)&DAT_01434d70);
  MPL_event::append_buffer(param_1,(Network_buffer *)&local_a58);
  if (local_470 != (void *)0x0) {
    ::operator_delete(local_470);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

