// Game::save_scene_objects(int)  Linux 0xf06340

/* Game::save_scene_objects(int) */

void __thiscall Game::save_scene_objects(Game *this,int param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  FILE *__s;
  char *pcVar4;
  long *plVar5;
  rglIO_Stream *prVar6;
  void *pvVar7;
  long lVar8;
  size_t sVar9;
  int *piVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long in_FS_OFFSET;
  bool bVar16;
  int local_254 [3];
  undefined1 local_248 [4];
  uint local_244;
  uint local_240;
  uint local_23c;
  rglString local_238 [160];
  undefined **local_198;
  rglString local_190 [152];
  undefined4 local_f8;
  undefined1 local_f4;
  int local_f0;
  undefined1 local_ec;
  rglString local_e8 [20];
  int local_d4;
  FILE *local_50;
  undefined1 local_48;
  char local_47;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_238,"SceneObj/");
                    /* try { // try from 00f06393 to 00f063a9 has its CatchHandler @ 00f06a0b */
  rglString::append(local_238,
                    (rglString *)((long)param_1 * 0x8328 + *(long *)(this + 0x14208) + 0x28));
  rglString::rglString((rglString *)&local_198,".sco");
                    /* try { // try from 00f063b7 to 00f063bb has its CatchHandler @ 00f06a06 */
  rglString::append(local_238,(rglString *)&local_198);
  rglString::~rglString((rglString *)&local_198);
  local_198 = &PTR_clear_0141bc48;
                    /* try { // try from 00f063e1 to 00f063e5 has its CatchHandler @ 00f06a01 */
  rglString::rglString(local_190);
                    /* try { // try from 00f063f5 to 00f063f9 has its CatchHandler @ 00f069c2 */
  rglString::rglString(local_e8);
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 1;
  local_48 = 1;
  local_47 = 0;
  local_198 = &PTR_clear_0141bf80;
                    /* try { // try from 00f06441 to 00f0699c has its CatchHandler @ 00f069bd */
  pcVar4 = (char *)rglString::char_p(local_238);
  pcVar4 = (char *)mod_direct(this,pcVar4);
  rglString::operator=(local_190,pcVar4);
  local_47 = '\0';
  local_50 = (FILE *)fcaseopen(pcVar4,"wb");
  bVar16 = local_50 == (FILE *)0x0;
  if (bVar16) {
    piVar10 = __errno_location();
    strerror(*piVar10);
  }
  else {
    local_47 = '\x01';
  }
  lVar15 = (long)param_1 * 0x8328 + *(long *)(this + 0x14208);
  local_254[2] = 0xfffffd33;
  local_48 = bVar16;
  rglString::push_back(local_e8,local_254 + 2,4);
  local_254[1] = 4;
  rglString::push_back(local_e8,local_254 + 1,4);
  lVar8 = *(long *)(lVar15 + 0x3d0);
  local_254[0] = 0;
  lVar12 = *(long *)(lVar15 + 0x3d8) - lVar8;
  if ((lVar12 >> 3) * 0x66fd0eb66fd0eb67 != 0) {
    piVar10 = (int *)(lVar8 + 0x14);
    piVar2 = (int *)(lVar8 + 0x14 + lVar12);
    bVar16 = false;
    iVar11 = 0;
    do {
      while (*piVar10 == 0) {
        piVar10 = piVar10 + 0xae;
        iVar11 = iVar11 + 1;
        bVar16 = true;
        if (piVar2 == piVar10) goto LAB_00f0655c;
      }
      piVar10 = piVar10 + 0xae;
    } while (piVar2 != piVar10);
LAB_00f0655c:
    if (bVar16) {
      local_254[0] = iVar11;
    }
  }
  rglString::push_back(local_e8,local_254,4);
  lVar12 = *(long *)(lVar15 + 0x3d8);
  lVar8 = *(long *)(lVar15 + 0x3d0);
  lVar13 = 0;
  if ((lVar12 - lVar8 >> 3) * 0x66fd0eb66fd0eb67 != 0) {
    uVar14 = 1;
    while( true ) {
      lVar1 = lVar8 + lVar13;
      if (*(int *)(lVar1 + 0x14) == 0) {
        rglString::push_back(local_e8,(void *)(lVar1 + 0x1b4),4);
        rglString::push_back(local_e8,(void *)(lVar1 + 0x1b8),4);
        rglString::push_back(local_e8,local_248,4);
        rglString::push_back(local_e8,(void *)(lVar1 + 0x9c),4);
        plVar5 = (long *)rglIO_binary_stream::operator<<
                                   ((rglIO_binary_stream *)&local_198,(float *)(lVar1 + 0xa0));
        (**(code **)(*plVar5 + 0x60))(plVar5,lVar1 + 0xa4);
        prVar6 = (rglIO_Stream *)::operator<<((rglIO_Stream *)&local_198,(rglVec3 *)(lVar1 + 0xac));
        ::operator<<(prVar6,(rglVec3 *)(lVar1 + 0xbc));
        ::operator<<((rglIO_Stream *)&local_198,(rglVec3 *)(lVar1 + 0xcc));
        local_244 = *(uint *)(lVar1 + 0x1d4);
        rglString::push_back(local_e8,&local_244,4);
        uVar3 = local_244;
        pvVar7 = (void *)rglString::char_p((rglString *)(lVar1 + 0x1c0));
        rglString::push_back(local_e8,pvVar7,uVar3);
        rglString::push_back(local_e8,(void *)(lVar1 + 600),4);
        rglString::push_back(local_e8,(void *)(lVar1 + 0x25c),4);
        rglString::push_back(local_e8,(void *)(lVar1 + 0x15c),4);
        plVar5 = (long *)rglIO_binary_stream::operator<<
                                   ((rglIO_binary_stream *)&local_198,(float *)(lVar1 + 0x160));
        (**(code **)(*plVar5 + 0x60))(plVar5,lVar1 + 0x164);
        lVar8 = *(long *)(lVar15 + 0x3d0);
        lVar12 = *(long *)(lVar15 + 0x3d8);
      }
      lVar13 = lVar13 + 0x2b8;
      if ((ulong)((lVar12 - lVar8 >> 3) * 0x66fd0eb66fd0eb67) <= uVar14) break;
      uVar14 = uVar14 + 1;
    }
  }
  rglString::reset_cursor((rglString *)(lVar15 + 0x81e0));
  local_240 = *(int *)(lVar15 + 0x81f4) - *(int *)(lVar15 + 0x81e0);
  rglString::push_back(local_e8,&local_240,4);
  uVar3 = local_240;
  if (0 < (int)local_240) {
    pvVar7 = (void *)rglString::buffer_p((rglString *)(lVar15 + 0x81e0));
    rglString::push_back(local_e8,pvVar7,uVar3);
  }
  if (*(int *)(lVar15 + 0x8098) < *(int *)(lVar15 + 0x80ac)) {
    rglString::push_back(local_e8,&DAT_0142d6c0,4);
    rglString::reset_cursor((rglString *)(lVar15 + 0x8098));
    local_23c = *(int *)(lVar15 + 0x80ac) - *(int *)(lVar15 + 0x8098);
    rglString::push_back(local_e8,&local_23c,4);
    uVar3 = local_23c;
    if (0 < (int)local_23c) {
      pvVar7 = (void *)rglString::buffer_p((rglString *)(lVar15 + 0x8098));
      rglString::push_back(local_e8,pvVar7,uVar3);
    }
  }
  __s = local_50;
  *(undefined1 *)(lVar15 + 0x340) = 1;
  if (local_47 == '\0') goto LAB_00f06806;
  if (local_f0 < local_d4) {
    iVar11 = local_d4 - local_f0;
    lVar8 = rglString::char_p(local_e8);
    sVar9 = fwrite((void *)(lVar8 + local_f0),1,(long)iVar11,__s);
    iVar11 = local_d4 - local_f0;
    fflush(local_50);
    local_f0 = local_d4;
    if ((int)sVar9 == iVar11) goto LAB_00f06990;
  }
  else {
LAB_00f06990:
    fclose(local_50);
  }
  local_48 = 1;
  local_47 = '\0';
LAB_00f06806:
  local_198 = &PTR_clear_0141bc48;
  rglString::~rglString(local_e8);
  rglString::~rglString(local_190);
  rglString::~rglString(local_238);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

