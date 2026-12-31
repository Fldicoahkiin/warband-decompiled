// Multiplayer_profile_manager::save_state() const  Linux 0xf06a30

/* Multiplayer_profile_manager::save_state() const */

void __thiscall Multiplayer_profile_manager::save_state(Multiplayer_profile_manager *this)

{
  uint uVar1;
  FILE *__s;
  void *pvVar2;
  size_t sVar3;
  int *piVar4;
  rglString *prVar5;
  int iVar6;
  long lVar7;
  rglString *this_00;
  long lVar8;
  long in_FS_OFFSET;
  bool bVar9;
  int local_310;
  int local_30c;
  long local_308;
  undefined4 local_2ec;
  int local_2e8;
  int local_2e4;
  int local_2e0;
  uint local_2dc;
  int local_2d8;
  uint local_2d4;
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  uint local_2c4;
  int local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  uint local_2ac;
  undefined **local_2a8;
  rglString local_2a0 [152];
  undefined4 local_208;
  undefined1 local_204;
  int local_200;
  undefined1 local_1fc;
  rglString local_1f8 [20];
  int local_1e4;
  FILE *local_160;
  undefined1 local_158;
  char local_157;
  int local_148 [66];
  long local_40;
  
  local_2a8 = &PTR_clear_0141bc48;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_2a0);
                    /* try { // try from 00f06a78 to 00f06a7c has its CatchHandler @ 00f0764c */
  rglString::rglString(local_1f8);
  local_208 = 0;
  local_204 = 0;
  local_200 = 0;
  local_1fc = 1;
  local_158 = 1;
  local_157 = 0;
  local_2a8 = &PTR_clear_0141bf80;
  rgl_snprintf((char *)local_148,0x104,"profiles.dat");
  local_2ac = 0x104;
                    /* try { // try from 00f06aef to 00f07649 has its CatchHandler @ 00f07681 */
  Basic_game::_fill_local_application_filename(basic_game,local_148);
  rglString::operator=(local_2a0,(char *)local_148);
  local_157 = '\0';
  local_160 = (FILE *)fcaseopen((char *)local_148,"wb");
  bVar9 = local_160 == (FILE *)0x0;
  if (bVar9) {
    piVar4 = __errno_location();
    strerror(*piVar4);
  }
  else {
    local_157 = '\x01';
  }
  local_2ec = 10;
  local_158 = bVar9;
  rglString::push_back(local_1f8,&local_2ec,4);
  rglString::push_back(local_1f8,this,4);
  local_2e8 = (int)(*(long *)(this + 0x10) - *(long *)(this + 8) >> 3) * -0x75075075;
  rglString::push_back(local_1f8,&local_2e8,4);
  if (0 < local_2e8) {
    local_308 = 0;
    local_30c = 0;
    do {
      this_00 = (rglString *)(local_308 + *(long *)(this + 8));
      local_2dc = *(uint *)(this_00 + 0x14);
      rglString::push_back(local_1f8,&local_2dc,4);
      uVar1 = local_2dc;
      pvVar2 = (void *)rglString::char_p(this_00);
      rglString::push_back(local_1f8,pvVar2,uVar1);
      rglString::push_back(local_1f8,this_00 + 0x98,4);
      rglString::push_back(local_1f8,this_00 + 0x9c,4);
      prVar5 = this_00 + 0xa0;
      do {
        rglString::push_back(local_1f8,prVar5,8);
        prVar5 = prVar5 + 8;
      } while (this_00 + 0xc0 != prVar5);
      local_2e4 = (int)(*(long *)(this_00 + 200) - *(long *)(this_00 + 0xc0) >> 3) * -0x27027027;
      rglString::push_back(local_1f8,&local_2e4,4);
      if (0 < local_2e4) {
        lVar8 = 0;
        local_310 = 0;
        do {
          prVar5 = (rglString *)(lVar8 + *(long *)(this_00 + 0xc0));
          local_2d4 = *(uint *)(prVar5 + 0x14);
          rglString::push_back(local_1f8,&local_2d4,4);
          uVar1 = local_2d4;
          pvVar2 = (void *)rglString::char_p(prVar5);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          rglString::push_back(local_1f8,prVar5 + 0x98,4);
          rglString::push_back(local_1f8,prVar5 + 0x9c,4);
          rglString::push_back(local_1f8,prVar5 + 0xa0,4);
          rglString::push_back(local_1f8,prVar5 + 0xa8,8);
          rglString::push_back(local_1f8,prVar5 + 0xa4,4);
          local_2d0 = *(uint *)(prVar5 + 0xc4);
          rglString::push_back(local_1f8,&local_2d0,4);
          uVar1 = local_2d0;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0xb0);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          local_2cc = *(uint *)(prVar5 + 0x15c);
          rglString::push_back(local_1f8,&local_2cc,4);
          uVar1 = local_2cc;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0x148);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          local_2c8 = *(uint *)(prVar5 + 500);
          rglString::push_back(local_1f8,&local_2c8,4);
          uVar1 = local_2c8;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0x1e0);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          local_2c4 = *(uint *)(prVar5 + 0x28c);
          rglString::push_back(local_1f8,&local_2c4,4);
          uVar1 = local_2c4;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0x278);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          rglString::push_back(local_1f8,prVar5 + 0x310,4);
          rglString::push_back(local_1f8,prVar5 + 0x314,4);
          rglString::push_back(local_1f8,prVar5 + 0x318,4);
          rglString::push_back(local_1f8,prVar5 + 0x31c,4);
          rglString::push_back(local_1f8,prVar5 + 800,4);
          rglString::push_back(local_1f8,prVar5 + 0x324,4);
          rglString::push_back(local_1f8,prVar5 + 0x340,4);
          rglString::push_back(local_1f8,prVar5 + 0x344,4);
          local_2d8 = (int)(*(long *)(prVar5 + 0x330) - *(long *)(prVar5 + 0x328) >> 2);
          rglString::push_back(local_1f8,&local_2d8,4);
          lVar7 = 0;
          iVar6 = 0;
          if (0 < local_2d8) {
            do {
              rglString::push_back(local_1f8,(void *)(lVar7 + *(long *)(prVar5 + 0x328)),4);
              iVar6 = iVar6 + 1;
              lVar7 = lVar7 + 4;
            } while (iVar6 < local_2d8);
          }
          local_310 = local_310 + 1;
          lVar8 = lVar8 + 0x348;
        } while (local_310 < local_2e4);
      }
      rglString::push_back(local_1f8,this_00 + 0xf0,4);
      local_2e0 = (int)(*(long *)(this_00 + 0xe0) - *(long *)(this_00 + 0xd8) >> 3) * -0x27027027;
      rglString::push_back(local_1f8,&local_2e0,4);
      if (0 < local_2e0) {
        lVar8 = 0;
        local_310 = 0;
        do {
          prVar5 = (rglString *)(lVar8 + *(long *)(this_00 + 0xd8));
          local_2bc = *(uint *)(prVar5 + 0x14);
          rglString::push_back(local_1f8,&local_2bc,4);
          uVar1 = local_2bc;
          pvVar2 = (void *)rglString::char_p(prVar5);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          rglString::push_back(local_1f8,prVar5 + 0x98,4);
          rglString::push_back(local_1f8,prVar5 + 0x9c,4);
          rglString::push_back(local_1f8,prVar5 + 0xa0,4);
          rglString::push_back(local_1f8,prVar5 + 0xa8,8);
          rglString::push_back(local_1f8,prVar5 + 0xa4,4);
          local_2b8 = *(uint *)(prVar5 + 0xc4);
          rglString::push_back(local_1f8,&local_2b8,4);
          uVar1 = local_2b8;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0xb0);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          local_2b4 = *(uint *)(prVar5 + 0x15c);
          rglString::push_back(local_1f8,&local_2b4,4);
          uVar1 = local_2b4;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0x148);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          local_2b0 = *(uint *)(prVar5 + 500);
          rglString::push_back(local_1f8,&local_2b0,4);
          uVar1 = local_2b0;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0x1e0);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          local_2ac = *(uint *)(prVar5 + 0x28c);
          rglString::push_back(local_1f8,&local_2ac,4);
          uVar1 = local_2ac;
          pvVar2 = (void *)rglString::char_p(prVar5 + 0x278);
          rglString::push_back(local_1f8,pvVar2,uVar1);
          rglString::push_back(local_1f8,prVar5 + 0x310,4);
          rglString::push_back(local_1f8,prVar5 + 0x314,4);
          rglString::push_back(local_1f8,prVar5 + 0x318,4);
          rglString::push_back(local_1f8,prVar5 + 0x31c,4);
          rglString::push_back(local_1f8,prVar5 + 800,4);
          rglString::push_back(local_1f8,prVar5 + 0x324,4);
          rglString::push_back(local_1f8,prVar5 + 0x340,4);
          rglString::push_back(local_1f8,prVar5 + 0x344,4);
          local_2c0 = (int)(*(long *)(prVar5 + 0x330) - *(long *)(prVar5 + 0x328) >> 2);
          rglString::push_back(local_1f8,&local_2c0,4);
          lVar7 = 0;
          iVar6 = 0;
          if (0 < local_2c0) {
            do {
              rglString::push_back(local_1f8,(void *)(lVar7 + *(long *)(prVar5 + 0x328)),4);
              iVar6 = iVar6 + 1;
              lVar7 = lVar7 + 4;
            } while (iVar6 < local_2c0);
          }
          local_310 = local_310 + 1;
          lVar8 = lVar8 + 0x348;
        } while (local_310 < local_2e0);
      }
      rglString::push_back(local_1f8,this_00 + 0xf4,4);
      rglString::push_back(local_1f8,this_00 + 0xf8,4);
      rglString::push_back(local_1f8,this_00 + 0xfc,4);
      rglString::push_back(local_1f8,this_00 + 0x100,4);
      rglString::push_back(local_1f8,this_00 + 0x104,4);
      rglString::push_back(local_1f8,this_00 + 0x108,4);
      rglString::push_back(local_1f8,this_00 + 0x10c,4);
      rglString::push_back(local_1f8,this_00 + 0x110,4);
      local_30c = local_30c + 1;
      local_308 = local_308 + 0x118;
    } while (local_30c < local_2e8);
  }
  __s = local_160;
  if (local_157 == '\0') goto LAB_00f075f8;
  if (local_200 < local_1e4) {
    iVar6 = local_1e4 - local_200;
    lVar8 = rglString::char_p(local_1f8);
    sVar3 = fwrite((void *)(lVar8 + local_200),1,(long)iVar6,__s);
    iVar6 = local_1e4 - local_200;
    fflush(local_160);
    local_200 = local_1e4;
    if ((int)sVar3 == iVar6) goto LAB_00f0763d;
  }
  else {
LAB_00f0763d:
    fclose(local_160);
  }
  local_158 = 1;
  local_157 = '\0';
LAB_00f075f8:
  local_2a8 = &PTR_clear_0141bc48;
  rglString::~rglString(local_1f8);
  rglString::~rglString(local_2a0);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

