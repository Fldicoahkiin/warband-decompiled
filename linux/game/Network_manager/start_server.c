// Network_manager::start_server()  Linux 0x1016900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Network_manager::start_server() */

undefined8 __thiscall Network_manager::start_server(Network_manager *this)

{
  FILE *__s;
  char cVar1;
  float fVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  rglString *prVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  Network_player *this_00;
  Network_player *pNVar10;
  float *pfVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  long in_FS_OFFSET;
  float fVar15;
  int local_914 [3];
  undefined4 local_908;
  undefined2 local_904;
  ulonglong local_8f8;
  ulong local_8f0;
  rglString local_8e8 [160];
  uchar local_848 [2056];
  long local_40;
  
  this[0x59] = (Network_manager)0x1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_908 = 0;
  local_904 = (undefined2)DAT_044de8b4;
  lVar3 = mbnet_host_create(&local_908);
  *(long *)(this + 0xd0) = lVar3;
  if (lVar3 == 0) {
    uVar7 = 0;
  }
  else {
    if ((*(int *)(this + 0x2c) != 0) &&
       (cVar1 = SteamGameServer_Init(0,DAT_044de8b8,0,0,3,"1.174"), cVar1 == '\0')) {
      *(undefined4 *)(this + 0x2c) = 0;
      rglString::rglString
                (local_8e8,"Steam server initialization failed, disabling anti cheat usage.\n");
                    /* try { // try from 01016cca to 01016cce has its CatchHandler @ 01016fd3 */
      rglString::append((rglString *)&DAT_0449efd0,local_8e8);
      rglString::~rglString(local_8e8);
      rglString::rglString(local_8e8," ");
                    /* try { // try from 01016cf2 to 01016cf6 has its CatchHandler @ 01016fd1 */
      rglString::append((rglString *)&DAT_0449efd0,local_8e8);
      rglString::~rglString(local_8e8);
      __s = DAT_0449f068;
      iVar14 = DAT_0449efe4;
      iVar12 = DAT_0449efc8;
      if (DAT_0449efc4 != '\0') {
        if (DAT_0449f072 == '\0') {
          if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
            lVar3 = rglString::char_p((rglString *)&DAT_0449efd0);
            fwrite((void *)(lVar3 + DAT_0449efc8),1,(long)(iVar14 - iVar12),__s);
            DAT_0449efc8 = DAT_0449efe4;
            fflush(DAT_0449f068);
          }
        }
        else {
          rglString::clear((rglString *)&DAT_0449efd0);
        }
      }
      local_8f8 = local_8f8 & 0xffffffffffffff00;
      local_8f0 = CONCAT44(local_8f0._4_4_,0xffff0000);
      rglString::rglString
                (local_8e8,"Steam server initialization failed, disabling anti cheat usage.\n");
                    /* try { // try from 01016d44 to 01016d48 has its CatchHandler @ 01016fbc */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,local_8e8,(int *)&local_8f0,
                 (bool *)&local_8f8);
      rglString::~rglString(local_8e8);
    }
    _DAT_040f30d4 = 0;
    this_00 = (Network_player *)&DAT_03117f78;
    do {
      pNVar10 = this_00 + 0x103c8;
      Network_player::reset(this_00);
      this_00 = pNVar10;
    } while (pNVar10 != (Network_player *)&DAT_040f30c8);
    puVar9 = (undefined8 *)&multiplayer_data;
    DAT_03117f14 = 0;
    DAT_03117f18 = 0;
    puVar4 = &multiplayer_data;
    do {
      puVar4[0x45] = 0xffffffff;
      puVar4[0x41] = 0;
      puVar5 = puVar4 + 5;
      puVar4[0x42] = 0;
      puVar4[0x43] = 0;
      puVar4[0x44] = 0;
      puVar4 = puVar5;
    } while (puVar5 != &DAT_03117e70);
    do {
      if (((long)(puVar9[0x1fb661] - puVar9[0x1fb660]) >> 4) * -0x5555555555555555 != 0) {
        puVar9[0x1fb661] = puVar9[0x1fb660];
      }
      if (((long)(puVar9[0x1fb667] - puVar9[0x1fb666]) >> 2) * 0x4ec4ec4ec4ec4ec5 != 0) {
        puVar9[0x1fb667] = puVar9[0x1fb666];
      }
      puVar9 = puVar9 + 3;
    } while (puVar9 != &DAT_03117e50);
    DAT_040f33e0 = 0xffdc;
    DAT_040f33f8 = 0;
    DAT_03117e70 = 0;
    DAT_040f30f4 = 0xbf800000;
    _DAT_040f30f8 = 0xbf800000;
    DAT_040f3468 = DAT_040f3460;
    DAT_040f3578 = 0;
    DAT_040f34d8 = 0;
    _DAT_040f34d4 = 0xffffffff;
    DAT_040f34d0 = 0xffffffff;
    DAT_040f3480 = DAT_040f3478;
    DAT_040f3498 = DAT_040f3490;
    DAT_040f34b8 = DAT_040f34a8;
    DAT_040f34c0 = DAT_040f34b0;
    _DAT_040f3108 = (&rgl_cur_msec)[DAT_040f3100];
    _DAT_040f3118 = (&rgl_cur_msec)[DAT_040f3110];
    Multiplayer_data::init_for_new_map((Multiplayer_data *)&multiplayer_data);
    local_8f0 = local_8f0 & 0xffffffff00000000;
    DAT_03117f10 = Multiplayer_data::add_new_player
                             ((Multiplayer_data *)&multiplayer_data,(uint *)&local_8f0,
                              (MBNetAddress *)&local_908);
    local_914[1] = 3;
    local_914[0] = 0;
    uVar8 = 0;
    if (rgl_config._212_4_ != 0) {
      uVar8 = rgl_config._32_4_;
    }
    prVar6 = (rglString *)((long)multiplayer_data * 0x118 + DAT_03117e28);
    local_914[2] = *(int *)(prVar6 + 0x98);
    local_8f0 = 0;
    local_8f8 = 0;
    Multiplayer_data::activate_player
              ((Multiplayer_data *)&multiplayer_data,&local_8f8,local_848,local_914,&DAT_03117f10,
               local_914 + 1,(longlong *)&local_8f0,prVar6,(uint *)(local_914 + 2),
               (int *)(prVar6 + 0x9c),(ulonglong *)(prVar6 + 0xa0),uVar8,rgl_config._40_4_);
    lVar3 = (long)DAT_03117f10;
    if ((basic_game._32304_4_ - 2 < 2) &&
       (lVar13 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates,
       basic_game._1984_8_ = lVar3, 0 < *(int *)(lVar13 + 0x1f0))) {
      lVar3 = 0;
      iVar12 = 0;
      do {
        pfVar11 = (float *)(lVar3 + *(long *)(lVar13 + 0x1f8));
        fVar2 = pfVar11[3];
        if (fVar2 == 2.8026e-45) {
          if (pfVar11[2] <=
              (float)((&rgl_cur_msec)[(int)pfVar11[0x60]] - *(long *)(pfVar11 + 0x62)) / 100000.0) {
            pfVar11[3] = 0.0;
            *(undefined8 *)(pfVar11 + 0x5a) = (&rgl_cur_msec)[(int)pfVar11[0x58]];
            goto LAB_01016e31;
          }
        }
        else if (fVar2 == 0.0) {
LAB_01016e31:
          fVar2 = *pfVar11;
          if (fVar2 <= -0.1) {
            fVar15 = floorf(fVar2);
            iVar14 = (int)fVar15 + 1;
            if (fVar2 - fVar15 <= 0.5) {
              iVar14 = (int)fVar15;
            }
            if (iVar14 == -0xf) {
              cVar1 = Statement_block::run((Statement_block *)(pfVar11 + 4),-0xf);
              if (cVar1 == '\0') {
                fVar2 = pfVar11[3];
                goto LAB_01016da0;
              }
              uVar7 = (&rgl_cur_msec)[(int)pfVar11[0x60]];
              pfVar11[3] = 2.8026e-45;
              *(undefined8 *)(pfVar11 + 0x62) = uVar7;
              Statement_block::run((Statement_block *)(pfVar11 + 0x2e),-0xf);
            }
          }
        }
        else {
LAB_01016da0:
          if ((fVar2 == 1.4013e-45) &&
             (pfVar11[1] <=
              (float)((&rgl_cur_msec)[(int)pfVar11[0x5c]] - *(long *)(pfVar11 + 0x5e)) / 100000.0))
          {
            uVar7 = (&rgl_cur_msec)[(int)pfVar11[0x60]];
            pfVar11[3] = 2.8026e-45;
            *(undefined8 *)(pfVar11 + 0x62) = uVar7;
            Statement_block::run((Statement_block *)(pfVar11 + 0x2e),-0xf);
          }
        }
        iVar12 = iVar12 + 1;
        lVar3 = lVar3 + 400;
      } while (iVar12 < *(int *)(lVar13 + 0x1f0));
      lVar3 = (long)DAT_03117f10;
    }
    (&DAT_03127310)[lVar3 * 0x40f2] = 1;
    uVar7 = rgl_begin_thread(communicate_as_server,0x40000,(void *)0x0);
    *(undefined8 *)(this + 0xe8) = uVar7;
    rgl_begin_thread(communicate_as_server_enlister,0x40000,(void *)0x0);
    uVar7 = 1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

