// Network_manager::get_map_joined_event(MPL_event&)  Linux 0x101df90

/* Network_manager::get_map_joined_event(MPL_event&) */

void __thiscall Network_manager::get_map_joined_event(Network_manager *this,MPL_event *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int param5;
  char *pcVar6;
  char *param7;
  char *param6;
  char *param4;
  char *param3;
  long lVar7;
  Site *this_00;
  int iVar8;
  int *piVar9;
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
  
  lVar7 = (long)DAT_040f30c8;
  *(undefined2 *)(param_1 + 8) = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_468 = local_a50;
  local_a58 = 0;
  local_a54 = 12000;
  local_470 = (void *)0x0;
  local_45c[0] = 0;
  local_460 = 0;
  local_45c[1] = 0;
  local_45c[2] = 0;
  lVar7 = lVar7 * 0x8328 + *(long *)(cur_game + 0x14208);
  local_b00 = *(ulong *)(lVar7 + 0x18);
  if (local_b00 == 0) {
    iVar8 = *(int *)(lVar7 + 900);
    pcVar6 = (char *)rglString::char_p((rglString *)(lVar7 + 0x2a8));
    fVar1 = *(float *)(lVar7 + 0x2a0);
    fVar2 = *(float *)(lVar7 + 0x29c);
    fVar3 = *(float *)(lVar7 + 0x298);
    fVar4 = *(float *)(lVar7 + 0x294);
    fVar5 = *(float *)(lVar7 + 0x290);
    param7 = (char *)rglString::char_p((rglString *)(lVar7 + 0x1f8));
    param6 = (char *)rglString::char_p((rglString *)(lVar7 + 0x160));
    param5 = *(int *)(lVar7 + 0x158);
    param4 = (char *)rglString::char_p((rglString *)(lVar7 + 0xc0));
    param3 = (char *)rglString::char_p((rglString *)(lVar7 + 0x28));
    rgl_snprintf(local_448,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",param3,param4,param5,param6,
                 param7,(double)fVar5,(double)fVar4,(double)fVar3,(double)fVar2,(double)fVar1,pcVar6
                 ,iVar8);
    rglString::rglString(local_af8,local_448);
    iVar8 = 0;
    piVar9 = (int *)(lVar7 + 0x344);
    if (0 < *(int *)(lVar7 + 900)) {
      do {
                    /* try { // try from 0101e34a to 0101e3f4 has its CatchHandler @ 0101e465 */
        rglString::append(local_af8,' ');
        rglString::append(local_af8,piVar9);
        iVar8 = iVar8 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar8 < *(int *)(lVar7 + 900));
    }
    rglString::append(local_af8,'\n');
    rglString::append(local_af8,(int *)(lVar7 + 0x3c8));
    iVar8 = 0;
    piVar9 = (int *)(lVar7 + 0x388);
    if (0 < *(int *)(lVar7 + 0x3c8)) {
      do {
        rglString::append(local_af8,' ');
        rglString::append(local_af8,piVar9);
        iVar8 = iVar8 + 1;
        piVar9 = piVar9 + 1;
      } while (iVar8 < *(int *)(lVar7 + 0x3c8));
    }
    rglString::append(local_af8,'\n');
    rglString::append(local_af8,(rglString *)(lVar7 + 0x8290));
                    /* try { // try from 0101e3fa to 0101e40a has its CatchHandler @ 0101e48c */
    pcVar6 = (char *)rglString::char_p(local_af8);
    CCrc32Static::StringCrc32(pcVar6,(uint *)(lVar7 + 0x18));
    rglString::~rglString(local_af8);
    local_b00 = *(ulong *)(lVar7 + 0x18);
    local_b08 = local_460 + 0x40;
    if (local_a54 < local_b08) {
                    /* try { // try from 0101e446 to 0101e45f has its CatchHandler @ 0101e493 */
      FUN_010164e0(&local_a58,&local_b08);
    }
  }
  append_bits_to_buffer(local_468,local_45c,&local_b00,0x40);
  local_460 = local_460 + 0x40;
  this_00 = (Site *)((long)DAT_040f30c8 * 0x8328 + *(long *)(cur_game + 0x14208));
  if (this_00[0x340] == (Site)0x0) {
    local_b09 = false;
    local_b00 = local_b00 & 0xffffffff00000000;
                    /* try { // try from 0101e0ae to 0101e321 has its CatchHandler @ 0101e493 */
    Site::load_scene_objects(this_00,(int *)&local_b00,&local_b09);
  }
  local_b04 = local_460 + 0x40;
  local_b00 = *(ulong *)(this_00 + 0x20);
  if (local_a54 < local_b04) {
    FUN_010164e0(&local_a58,&local_b04);
  }
  append_bits_to_buffer(local_468,local_45c,&local_b00,0x40);
  local_460 = local_460 + 0x40;
  local_b00 = local_b00 & 0xffffffff00000000;
  local_b04 = 0x20;
  Network_buffer::append_uint
            ((Network_buffer *)&local_a58,&DAT_040f30cc,&local_b04,(int *)&local_b00);
  local_b00 = local_b00 & 0xffffffff00000000;
  local_b04 = 0x10;
  local_b08 = CONCAT22(local_b08._2_2_,(short)DAT_040f30d8);
  Network_buffer::append_uint16
            ((Network_buffer *)&local_a58,(ushort *)&local_b08,&local_b04,(int *)&local_b00);
  local_b00._0_4_ = DAT_03117f34;
  Network_buffer::append_uint
            ((Network_buffer *)&local_a58,(uint *)&local_b00,(int *)&DAT_044de800,
             (int *)&DAT_01434d54);
  local_b00 = CONCAT44(local_b00._4_4_,DAT_03117f48);
  Network_buffer::append_uint
            ((Network_buffer *)&local_a58,(uint *)&local_b00,(int *)&DAT_044de800,
             (int *)&DAT_01434d54);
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

