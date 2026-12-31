// Multiplayer_profile_manager::load_state()  Linux 0xe8f750

/* Multiplayer_profile_manager::load_state() */

void __thiscall Multiplayer_profile_manager::load_state(Multiplayer_profile_manager *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  void *__dest;
  void *pvVar6;
  int iVar7;
  long lVar8;
  rglString *prVar9;
  rglString *prVar10;
  rglString *prVar11;
  ulong uVar12;
  rglString *prVar13;
  rglString *prVar14;
  ulong uVar15;
  size_t sVar16;
  rglString *prVar17;
  int iVar18;
  long in_FS_OFFSET;
  rglString *local_ac8;
  long local_ab8;
  rglString *local_aa8;
  int local_aa0;
  uint local_a94;
  uint local_a90;
  uint local_a8c;
  uint local_a88;
  uint local_a84;
  uint local_a80;
  uint local_a7c;
  uint local_a78;
  uint local_a74;
  uint local_a70;
  uint local_a6c;
  rglString local_a68 [32];
  rglString local_a48 [120];
  undefined4 local_9d0;
  undefined4 local_9cc;
  undefined8 local_9c8 [4];
  rglString *local_9a8;
  rglString *local_9a0;
  rglString *local_998;
  rglString *local_990;
  rglString *local_988;
  rglString *local_980;
  undefined4 local_978;
  undefined4 local_974;
  undefined4 local_970;
  undefined4 local_96c;
  undefined4 local_968;
  undefined4 local_964;
  undefined4 local_960;
  undefined4 local_95c;
  undefined4 local_958;
  undefined **local_948;
  rglString local_940 [152];
  undefined4 local_8a8;
  undefined1 local_8a4;
  undefined4 local_8a0;
  undefined1 local_89c;
  int local_898 [2];
  long local_890;
  _IO_FILE *local_800;
  char local_7f8;
  rglString local_7e8 [152];
  undefined4 local_750;
  undefined4 local_74c;
  undefined4 local_748;
  undefined4 local_744;
  undefined8 local_740;
  rglString local_738 [152];
  rglString local_6a0 [152];
  rglString local_608 [152];
  rglString local_570 [152];
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  undefined4 local_4c8;
  undefined4 local_4c4;
  void *local_4c0;
  void *local_4b8;
  undefined8 local_4b0;
  undefined4 local_4a8;
  undefined4 local_4a4;
  rglString local_498 [152];
  undefined4 local_400;
  undefined4 local_3fc;
  undefined4 local_3f8;
  undefined4 local_3f4;
  undefined8 local_3f0;
  rglString local_3e8 [152];
  rglString local_350 [152];
  rglString local_2b8 [152];
  rglString local_220 [152];
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  void *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_158;
  undefined4 local_154;
  int local_148 [66];
  long local_40;
  
  local_948 = &PTR_clear_0141bc48;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_940);
                    /* try { // try from 00e8f7a1 to 00e8f7a5 has its CatchHandler @ 00e9193b */
  rglString::rglString((rglString *)local_898);
  local_8a8 = 0;
  local_8a4 = 0;
  local_8a0 = 0;
  local_89c = 1;
  local_7f8 = 1;
  local_800 = (_IO_FILE *)0x0;
  local_948 = &PTR_clear_0141bd50;
  rgl_snprintf((char *)local_148,0x104,"profiles.dat");
  local_a6c = 0x104;
                    /* try { // try from 00e8f81f to 00e8fabc has its CatchHandler @ 00e91940 */
  Basic_game::_fill_local_application_filename(basic_game,local_148);
  rglString::operator=(local_940,(char *)local_148);
  local_800 = (_IO_FILE *)fcaseopen((char *)local_148,"rb");
  iVar7 = local_898[0];
  if (local_800 != (_IO_FILE *)0x0) {
    local_7f8 = '\0';
    uVar4 = rgl_file_size(local_800);
    rglString::read_file((rglString *)local_898,local_800,uVar4);
    fclose(local_800);
    iVar7 = local_898[0];
    if (local_7f8 == '\0') {
      iVar1 = *(int *)(local_890 + local_898[0]);
      iVar7 = local_898[0] + 4;
      if (iVar1 < 0xb) {
        prVar17 = *(rglString **)(this + 8);
        prVar13 = *(rglString **)(this + 0x10);
        *(undefined4 *)this = *(undefined4 *)(local_890 + (local_898[0] + 4));
        iVar7 = local_898[0] + 8;
        local_898[0] = local_898[0] + 0xc;
        iVar2 = *(int *)(local_890 + iVar7);
        local_7f8 = 0;
        for (prVar14 = prVar17; prVar14 != prVar13; prVar14 = prVar14 + 0x118) {
          prVar9 = *(rglString **)(prVar14 + 0xe0);
          prVar11 = *(rglString **)(prVar14 + 0xd8);
          if (prVar9 != *(rglString **)(prVar14 + 0xd8)) {
            do {
              if (*(void **)(prVar11 + 0x328) != (void *)0x0) {
                ::operator_delete(*(void **)(prVar11 + 0x328));
              }
              rglString::~rglString(prVar11 + 0x278);
              rglString::~rglString(prVar11 + 0x1e0);
              rglString::~rglString(prVar11 + 0x148);
              rglString::~rglString(prVar11 + 0xb0);
              prVar10 = prVar11 + 0x348;
              rglString::~rglString(prVar11);
              prVar11 = prVar10;
            } while (prVar9 != prVar10);
            prVar9 = *(rglString **)(prVar14 + 0xd8);
          }
          if (prVar9 != (rglString *)0x0) {
            ::operator_delete(prVar9);
          }
          prVar9 = *(rglString **)(prVar14 + 200);
          prVar11 = *(rglString **)(prVar14 + 0xc0);
          if (prVar9 != *(rglString **)(prVar14 + 0xc0)) {
            do {
              if (*(void **)(prVar11 + 0x328) != (void *)0x0) {
                ::operator_delete(*(void **)(prVar11 + 0x328));
              }
              rglString::~rglString(prVar11 + 0x278);
              rglString::~rglString(prVar11 + 0x1e0);
              rglString::~rglString(prVar11 + 0x148);
              rglString::~rglString(prVar11 + 0xb0);
              prVar10 = prVar11 + 0x348;
              rglString::~rglString(prVar11);
              prVar11 = prVar10;
            } while (prVar9 != prVar10);
            prVar9 = *(rglString **)(prVar14 + 0xc0);
          }
          if (prVar9 != (rglString *)0x0) {
            ::operator_delete(prVar9);
          }
          rglString::~rglString(prVar14);
        }
        *(rglString **)(this + 0x10) = prVar17;
        if (0 < iVar2) {
          local_aa0 = 0;
          do {
            rglString::rglString(local_a68);
            lVar8 = (long)local_898[0];
            local_9a8 = (rglString *)0x0;
            local_9a0 = (rglString *)0x0;
            local_998 = (rglString *)0x0;
            local_990 = (rglString *)0x0;
            local_988 = (rglString *)0x0;
            local_980 = (rglString *)0x0;
            local_9cc = 0xffffffff;
            local_978 = 0;
            local_898[0] = local_898[0] + 4;
            local_9d0 = 0;
            local_974 = 0;
            local_970 = 0;
            local_96c = 0;
            local_968 = 0;
            local_964 = 0;
            local_960 = 0;
            local_95c = 0;
            local_958 = 0;
            uVar4 = *(uint *)(local_890 + lVar8);
                    /* try { // try from 00e8fbab to 00e8fefd has its CatchHandler @ 00e91645 */
            rglString::operator=(local_a68,"");
            local_a94 = uVar4;
            rglString::get_front_str(local_a68,(rglString *)local_898,&local_a94);
            prVar13 = local_9a0;
            prVar17 = local_9a8;
            if (iVar1 < 6) {
              iVar7 = local_898[0];
            }
            else {
              local_9d0 = *(undefined4 *)(local_890 + local_898[0]);
              iVar7 = local_898[0] + 4;
              if (iVar1 != 6) {
                local_9cc = *(undefined4 *)(local_890 + iVar7);
                iVar7 = local_898[0] + 8;
              }
            }
            prVar14 = local_a68;
            local_898[0] = iVar7;
            do {
              lVar8 = (long)local_898[0];
              prVar9 = prVar14 + 8;
              local_898[0] = local_898[0] + 8;
              *(undefined8 *)(prVar14 + 0xa0) = *(undefined8 *)(local_890 + lVar8);
              prVar14 = prVar9;
            } while (local_a48 != prVar9);
            if (1 < iVar1) {
              local_898[0] = iVar7 + 0x24;
              iVar7 = *(int *)(local_890 + (iVar7 + 0x20));
              for (prVar14 = local_9a8; prVar14 != prVar13; prVar14 = prVar14 + 0x348) {
                if (*(void **)(prVar14 + 0x328) != (void *)0x0) {
                  ::operator_delete(*(void **)(prVar14 + 0x328));
                }
                rglString::~rglString(prVar14 + 0x278);
                rglString::~rglString(prVar14 + 0x1e0);
                rglString::~rglString(prVar14 + 0x148);
                rglString::~rglString(prVar14 + 0xb0);
                rglString::~rglString(prVar14);
              }
              local_9a0 = prVar17;
              if (0 < iVar7) {
                iVar18 = 0;
                do {
                  while( true ) {
                    rglString::rglString(local_498);
                    /* try { // try from 00e8ff03 to 00e8ff07 has its CatchHandler @ 00e9164d */
                    rglString::rglString(local_3e8);
                    /* try { // try from 00e8ff17 to 00e8ff1b has its CatchHandler @ 00e9175a */
                    rglString::rglString(local_350);
                    /* try { // try from 00e8ff2b to 00e8ff2f has its CatchHandler @ 00e91764 */
                    rglString::rglString(local_2b8);
                    /* try { // try from 00e8ff3f to 00e8ff43 has its CatchHandler @ 00e9175f */
                    rglString::rglString(local_220);
                    prVar17 = local_9a0;
                    local_170 = (void *)0x0;
                    local_168 = 0;
                    local_160 = 0;
                    local_400 = 0;
                    local_3fc = 0xffffffff;
                    local_3f8 = 0xffffffff;
                    local_3f0 = 0;
                    local_3f4 = 0xffffffff;
                    local_188 = 0;
                    local_184 = 0;
                    local_180 = 0;
                    local_17c = 0;
                    local_178 = 0;
                    local_174 = 0;
                    local_158 = 0;
                    local_154 = 0;
                    if (local_9a0 == local_998) {
                    /* try { // try from 00e913ef to 00e913f3 has its CatchHandler @ 00e91769 */
                      std::vector<Server_info,std::allocator<Server_info>>::
                      _M_emplace_back_aux<Server_info>
                                ((vector<Server_info,std::allocator<Server_info>> *)&local_9a8,
                                 (Server_info *)local_498);
                      if (local_170 != (void *)0x0) {
                        ::operator_delete(local_170);
                      }
                    }
                    else {
                      if (local_9a0 != (rglString *)0x0) {
                    /* try { // try from 00e90022 to 00e90026 has its CatchHandler @ 00e91769 */
                        rglString::rglString(local_9a0,local_498);
                        *(undefined4 *)(prVar17 + 0x98) = local_400;
                        *(undefined4 *)(prVar17 + 0x9c) = local_3fc;
                        *(undefined4 *)(prVar17 + 0xa0) = local_3f8;
                        *(undefined4 *)(prVar17 + 0xa4) = local_3f4;
                        *(undefined8 *)(prVar17 + 0xa8) = local_3f0;
                    /* try { // try from 00e90079 to 00e9007d has its CatchHandler @ 00e917e6 */
                        rglString::rglString(prVar17 + 0xb0,local_3e8);
                    /* try { // try from 00e90097 to 00e9009b has its CatchHandler @ 00e917eb */
                        rglString::rglString(prVar17 + 0x148,local_350);
                    /* try { // try from 00e900b5 to 00e900b9 has its CatchHandler @ 00e917f0 */
                        rglString::rglString(prVar17 + 0x1e0,local_2b8);
                    /* try { // try from 00e900d0 to 00e900d4 has its CatchHandler @ 00e917f5 */
                        rglString::rglString(prVar17 + 0x278,local_220);
                        *(undefined8 *)(prVar17 + 0x328) = 0;
                        *(undefined8 *)(prVar17 + 0x330) = 0;
                        *(undefined8 *)(prVar17 + 0x338) = 0;
                        *(undefined4 *)(prVar17 + 0x310) = local_188;
                        *(undefined4 *)(prVar17 + 0x340) = local_158;
                        *(undefined4 *)(prVar17 + 0x314) = local_184;
                        *(undefined4 *)(prVar17 + 0x318) = local_180;
                        *(undefined4 *)(prVar17 + 0x31c) = local_17c;
                        *(undefined4 *)(prVar17 + 800) = local_178;
                        *(undefined4 *)(prVar17 + 0x324) = local_174;
                        *(void **)(prVar17 + 0x328) = local_170;
                        *(undefined8 *)(prVar17 + 0x330) = local_168;
                        *(undefined8 *)(prVar17 + 0x338) = local_160;
                        *(undefined4 *)(prVar17 + 0x344) = local_154;
                      }
                      local_9a0 = local_9a0 + 0x348;
                    }
                    rglString::~rglString(local_220);
                    rglString::~rglString(local_2b8);
                    rglString::~rglString(local_350);
                    rglString::~rglString(local_3e8);
                    rglString::~rglString(local_498);
                    prVar13 = local_9a0;
                    prVar17 = local_9a0 + -0x348;
                    uVar4 = *(uint *)(local_890 + local_898[0]);
                    local_898[0] = local_898[0] + 4;
                    /* try { // try from 00e9021c to 00e90241 has its CatchHandler @ 00e91645 */
                    rglString::operator=(prVar17,"");
                    local_a90 = uVar4;
                    rglString::get_front_str(prVar17,(rglString *)local_898,&local_a90);
                    *(undefined4 *)(prVar13 + -0x2b0) = *(undefined4 *)(local_890 + local_898[0]);
                    *(undefined4 *)(prVar13 + -0x2ac) =
                         *(undefined4 *)(local_890 + (local_898[0] + 4));
                    *(undefined4 *)(prVar13 + -0x2a8) =
                         *(undefined4 *)(local_890 + (local_898[0] + 8));
                    iVar5 = local_898[0] + 0xc;
                    if (7 < iVar1) {
                      *(undefined8 *)(prVar13 + -0x2a0) = *(undefined8 *)(local_890 + iVar5);
                      iVar5 = local_898[0] + 0x14;
                    }
                    *(undefined4 *)(prVar13 + -0x2a4) = *(undefined4 *)(local_890 + iVar5);
                    local_898[0] = iVar5 + 8;
                    uVar4 = *(uint *)(local_890 + (iVar5 + 4));
                    rglString::operator=(prVar13 + -0x298,"");
                    local_a8c = uVar4;
                    rglString::get_front_str(prVar13 + -0x298,(rglString *)local_898,&local_a8c);
                    uVar4 = *(uint *)(local_890 + local_898[0]);
                    local_898[0] = local_898[0] + 4;
                    rglString::operator=(prVar13 + -0x200,"");
                    local_a88 = uVar4;
                    rglString::get_front_str(prVar13 + -0x200,(rglString *)local_898,&local_a88);
                    uVar4 = *(uint *)(local_890 + local_898[0]);
                    local_898[0] = local_898[0] + 4;
                    rglString::operator=(prVar13 + -0x168,"");
                    local_a84 = uVar4;
                    rglString::get_front_str(prVar13 + -0x168,(rglString *)local_898,&local_a84);
                    uVar4 = *(uint *)(local_890 + local_898[0]);
                    local_898[0] = local_898[0] + 4;
                    rglString::operator=(prVar13 + -0xd0,"");
                    local_a80 = uVar4;
                    rglString::get_front_str(prVar13 + -0xd0,(rglString *)local_898,&local_a80);
                    *(undefined4 *)(prVar13 + -0x38) = *(undefined4 *)(local_890 + local_898[0]);
                    *(undefined4 *)(prVar13 + -0x34) =
                         *(undefined4 *)(local_890 + (local_898[0] + 4));
                    *(undefined4 *)(prVar13 + -0x30) =
                         *(undefined4 *)(local_890 + (local_898[0] + 8));
                    *(undefined4 *)(prVar13 + -0x2c) =
                         *(undefined4 *)(local_890 + (local_898[0] + 0xc));
                    iVar5 = local_898[0] + 0x10;
                    if (4 < iVar1) break;
                    local_898[0] = iVar5;
                    if (3 < iVar1) {
LAB_00e90b40:
                      local_898[0] = iVar5;
                      goto LAB_00e9037f;
                    }
LAB_00e8fee4:
                    iVar18 = iVar18 + 1;
                    if (iVar18 == iVar7) goto LAB_00e9041b;
                  }
                  *(undefined4 *)(prVar13 + -0x28) = *(undefined4 *)(local_890 + iVar5);
                  *(undefined4 *)(prVar13 + -0x24) =
                       *(undefined4 *)(local_890 + (local_898[0] + 0x14));
                  iVar5 = local_898[0] + 0x18;
                  if (iVar1 != 10) goto LAB_00e90b40;
                  *(undefined4 *)(prVar13 + -8) = *(undefined4 *)(local_890 + (local_898[0] + 0x18))
                  ;
                  *(undefined4 *)(prVar13 + -4) = *(undefined4 *)(local_890 + (local_898[0] + 0x1c))
                  ;
                  local_898[0] = local_898[0] + 0x20;
LAB_00e9037f:
                  lVar8 = (long)local_898[0];
                  local_898[0] = local_898[0] + 4;
                  iVar5 = *(int *)(local_890 + lVar8);
                  uVar12 = (ulong)iVar5;
                  uVar15 = *(long *)(prVar13 + -0x18) - *(long *)(prVar13 + -0x20) >> 2;
                  if (uVar15 < uVar12) {
                    /* try { // try from 00e913ca to 00e913ce has its CatchHandler @ 00e91645 */
                    std::vector<int,std::allocator<int>>::_M_default_append
                              ((vector<int,std::allocator<int>> *)(prVar13 + -0x20),uVar12 - uVar15)
                    ;
                  }
                  else if (uVar12 < uVar15) {
                    *(ulong *)(prVar13 + -0x18) = *(long *)(prVar13 + -0x20) + uVar12 * 4;
                  }
                  if (iVar5 < 1) goto LAB_00e8fee4;
                  lVar8 = 0;
                  do {
                    *(undefined4 *)(*(long *)(prVar13 + -0x20) + lVar8) =
                         *(undefined4 *)(local_890 + local_898[0]);
                    lVar8 = lVar8 + 4;
                    local_898[0] = local_898[0] + 4;
                  } while (lVar8 != (ulong)(iVar5 - 1) * 4 + 4);
                  iVar18 = iVar18 + 1;
                } while (iVar18 != iVar7);
              }
LAB_00e9041b:
              prVar13 = local_988;
              prVar17 = local_990;
              if (iVar1 != 2) {
                local_978 = *(undefined4 *)(local_890 + local_898[0]);
                iVar7 = local_898[0] + 4;
                local_898[0] = local_898[0] + 8;
                iVar7 = *(int *)(local_890 + iVar7);
                for (prVar14 = local_990; prVar14 != prVar13; prVar14 = prVar14 + 0x348) {
                  if (*(void **)(prVar14 + 0x328) != (void *)0x0) {
                    ::operator_delete(*(void **)(prVar14 + 0x328));
                  }
                  rglString::~rglString(prVar14 + 0x278);
                  rglString::~rglString(prVar14 + 0x1e0);
                  rglString::~rglString(prVar14 + 0x148);
                  rglString::~rglString(prVar14 + 0xb0);
                  rglString::~rglString(prVar14);
                }
                local_988 = prVar17;
                if (0 < iVar7) {
                  iVar18 = 0;
                  do {
                    /* try { // try from 00e90967 to 00e9096b has its CatchHandler @ 00e91645 */
                    rglString::rglString(local_7e8);
                    /* try { // try from 00e90971 to 00e90975 has its CatchHandler @ 00e91872 */
                    rglString::rglString(local_738);
                    /* try { // try from 00e90985 to 00e90989 has its CatchHandler @ 00e918b0 */
                    rglString::rglString(local_6a0);
                    /* try { // try from 00e90999 to 00e9099d has its CatchHandler @ 00e9186d */
                    rglString::rglString(local_608);
                    /* try { // try from 00e909ad to 00e909b1 has its CatchHandler @ 00e918ab */
                    rglString::rglString(local_570);
                    lVar8 = (long)local_898[0];
                    local_4c0 = (void *)0x0;
                    local_4b8 = (void *)0x0;
                    local_4b0 = 0;
                    local_750 = 0;
                    local_74c = 0xffffffff;
                    local_748 = 0xffffffff;
                    local_740 = 0;
                    local_744 = 0xffffffff;
                    local_898[0] = local_898[0] + 4;
                    local_4d8 = 0;
                    local_4d4 = 0;
                    local_4d0 = 0;
                    local_4cc = 0;
                    local_4c8 = 0;
                    local_4c4 = 0;
                    local_4a8 = 0;
                    local_4a4 = 0;
                    uVar4 = *(uint *)(local_890 + lVar8);
                    /* try { // try from 00e90a93 to 00e90abc has its CatchHandler @ 00e9191b */
                    rglString::operator=(local_7e8,"");
                    local_a7c = uVar4;
                    rglString::get_front_str(local_7e8,(rglString *)local_898,&local_a7c);
                    local_750 = *(undefined4 *)(local_890 + local_898[0]);
                    local_74c = *(undefined4 *)(local_890 + (local_898[0] + 4));
                    local_748 = *(undefined4 *)(local_890 + (local_898[0] + 8));
                    iVar5 = local_898[0] + 0xc;
                    if (7 < iVar1) {
                      local_740 = *(undefined8 *)(local_890 + iVar5);
                      iVar5 = local_898[0] + 0x14;
                    }
                    local_744 = *(undefined4 *)(local_890 + iVar5);
                    local_898[0] = iVar5 + 8;
                    uVar4 = *(uint *)(local_890 + (iVar5 + 4));
                    /* try { // try from 00e9052c to 00e9071b has its CatchHandler @ 00e9191b */
                    rglString::operator=(local_738,"");
                    local_a78 = uVar4;
                    rglString::get_front_str(local_738,(rglString *)local_898,&local_a78);
                    uVar4 = *(uint *)(local_890 + local_898[0]);
                    local_898[0] = local_898[0] + 4;
                    rglString::operator=(local_6a0,"");
                    local_a74 = uVar4;
                    rglString::get_front_str(local_6a0,(rglString *)local_898,&local_a74);
                    uVar4 = *(uint *)(local_890 + local_898[0]);
                    local_898[0] = local_898[0] + 4;
                    rglString::operator=(local_608,"");
                    local_a70 = uVar4;
                    rglString::get_front_str(local_608,(rglString *)local_898,&local_a70);
                    uVar4 = *(uint *)(local_890 + local_898[0]);
                    local_898[0] = local_898[0] + 4;
                    rglString::operator=(local_570,"");
                    local_a6c = uVar4;
                    rglString::get_front_str(local_570,(rglString *)local_898,&local_a6c);
                    local_4d8 = *(undefined4 *)(local_890 + local_898[0]);
                    local_4d4 = *(undefined4 *)(local_890 + (local_898[0] + 4));
                    local_4d0 = *(undefined4 *)(local_890 + (local_898[0] + 8));
                    local_4cc = *(undefined4 *)(local_890 + (local_898[0] + 0xc));
                    iVar5 = local_898[0] + 0x10;
                    if (iVar1 < 5) {
                      local_898[0] = iVar5;
                      if (iVar1 != 3) goto LAB_00e91520;
                    }
                    else {
                      local_4c8 = *(undefined4 *)(local_890 + iVar5);
                      local_4c4 = *(undefined4 *)(local_890 + (local_898[0] + 0x14));
                      iVar5 = local_898[0] + 0x18;
                      if (iVar1 == 10) {
                        local_4a8 = *(undefined4 *)(local_890 + (local_898[0] + 0x18));
                        iVar5 = local_898[0] + 0x1c;
                        local_898[0] = local_898[0] + 0x20;
                        local_4a4 = *(undefined4 *)(local_890 + iVar5);
                      }
                      else {
LAB_00e91520:
                        local_898[0] = iVar5;
                      }
                      lVar8 = (long)local_898[0];
                      local_898[0] = local_898[0] + 4;
                      iVar5 = *(int *)(local_890 + lVar8);
                      uVar12 = (ulong)iVar5;
                      uVar15 = (long)local_4b8 - (long)local_4c0 >> 2;
                      if (uVar15 < uVar12) {
                    /* try { // try from 00e91542 to 00e9156b has its CatchHandler @ 00e9191b */
                        std::vector<int,std::allocator<int>>::_M_default_append
                                  ((vector<int,std::allocator<int>> *)&local_4c0,uVar12 - uVar15);
                      }
                      else if (uVar12 < uVar15) {
                        local_4b8 = (void *)((long)local_4c0 + uVar12 * 4);
                      }
                      if (0 < iVar5) {
                        lVar8 = 0;
                        do {
                          *(undefined4 *)((long)local_4c0 + lVar8) =
                               *(undefined4 *)(local_890 + local_898[0]);
                          lVar8 = lVar8 + 4;
                          local_898[0] = local_898[0] + 4;
                        } while ((ulong)(iVar5 - 1) * 4 + 4 != lVar8);
                      }
                    }
                    prVar17 = local_988;
                    if (local_988 == local_980) {
                      std::vector<Server_info,std::allocator<Server_info>>::
                      _M_emplace_back_aux<Server_info_const&>
                                ((vector<Server_info,std::allocator<Server_info>> *)&local_990,
                                 (Server_info *)local_7e8);
                      pvVar6 = local_4c0;
                    }
                    else {
                      if (local_988 == (rglString *)0x0) {
                        pvVar6 = local_4c0;
                      }
                      else {
                        rglString::rglString(local_988,local_7e8);
                        *(undefined4 *)(prVar17 + 0x98) = local_750;
                        *(undefined4 *)(prVar17 + 0x9c) = local_74c;
                        *(undefined4 *)(prVar17 + 0xa0) = local_748;
                        *(undefined4 *)(prVar17 + 0xa4) = local_744;
                        *(undefined8 *)(prVar17 + 0xa8) = local_740;
                    /* try { // try from 00e90773 to 00e90777 has its CatchHandler @ 00e91923 */
                        rglString::rglString(prVar17 + 0xb0,local_738);
                    /* try { // try from 00e90791 to 00e90795 has its CatchHandler @ 00e9192b */
                        rglString::rglString(prVar17 + 0x148,local_6a0);
                    /* try { // try from 00e907af to 00e907b3 has its CatchHandler @ 00e91933 */
                        rglString::rglString(prVar17 + 0x1e0,local_608);
                    /* try { // try from 00e907cd to 00e907d1 has its CatchHandler @ 00e91913 */
                        rglString::rglString(prVar17 + 0x278,local_570);
                        __dest = (void *)0x0;
                        uVar15 = (long)local_4b8 - (long)local_4c0;
                        *(undefined8 *)(prVar17 + 0x330) = 0;
                        *(undefined8 *)(prVar17 + 0x328) = 0;
                        *(undefined8 *)(prVar17 + 0x338) = 0;
                        *(undefined4 *)(prVar17 + 0x310) = local_4d8;
                        *(undefined4 *)(prVar17 + 0x314) = local_4d4;
                        *(undefined4 *)(prVar17 + 0x318) = local_4d0;
                        *(undefined4 *)(prVar17 + 0x31c) = local_4cc;
                        *(undefined4 *)(prVar17 + 800) = local_4c8;
                        *(undefined4 *)(prVar17 + 0x324) = local_4c4;
                        if ((long)uVar15 >> 2 != 0) {
                          if (0x3fffffffffffffff < (ulong)((long)uVar15 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e91624 to 00e91628 has its CatchHandler @ 00e91633 */
                            std::__throw_bad_alloc();
                          }
                    /* try { // try from 00e90875 to 00e90879 has its CatchHandler @ 00e91633 */
                          __dest = ::operator_new(uVar15);
                        }
                        pvVar6 = local_4c0;
                        *(void **)(prVar17 + 0x328) = __dest;
                        *(void **)(prVar17 + 0x330) = __dest;
                        *(ulong *)(prVar17 + 0x338) = (long)__dest + uVar15;
                        sVar16 = (long)local_4b8 - (long)local_4c0;
                        if ((long)sVar16 >> 2 != 0) {
                          __dest = memmove(__dest,local_4c0,sVar16);
                        }
                        *(size_t *)(prVar17 + 0x330) = sVar16 + (long)__dest;
                        *(undefined4 *)(prVar17 + 0x340) = local_4a8;
                        *(undefined4 *)(prVar17 + 0x344) = local_4a4;
                      }
                      local_988 = local_988 + 0x348;
                    }
                    if (pvVar6 != (void *)0x0) {
                      ::operator_delete(pvVar6);
                    }
                    iVar18 = iVar18 + 1;
                    rglString::~rglString(local_570);
                    rglString::~rglString(local_608);
                    rglString::~rglString(local_6a0);
                    rglString::~rglString(local_738);
                    rglString::~rglString(local_7e8);
                  } while (iVar18 != iVar7);
                }
                if (8 < iVar1) {
                  local_974 = *(undefined4 *)(local_890 + local_898[0]);
                  local_970 = *(undefined4 *)(local_890 + (local_898[0] + 4));
                  local_96c = *(undefined4 *)(local_890 + (local_898[0] + 8));
                  local_968 = *(undefined4 *)(local_890 + (local_898[0] + 0xc));
                  local_964 = *(undefined4 *)(local_890 + (local_898[0] + 0x10));
                  local_960 = *(undefined4 *)(local_890 + (local_898[0] + 0x14));
                  local_95c = *(undefined4 *)(local_890 + (local_898[0] + 0x18));
                  iVar7 = local_898[0] + 0x1c;
                  local_898[0] = local_898[0] + 0x20;
                  local_958 = *(undefined4 *)(local_890 + iVar7);
                }
              }
            }
            prVar17 = *(rglString **)(this + 0x10);
            if (prVar17 == *(rglString **)(this + 0x18)) {
                    /* try { // try from 00e915fe to 00e91602 has its CatchHandler @ 00e91645 */
              std::vector<Multiplayer_profile,std::allocator<Multiplayer_profile>>::
              _M_emplace_back_aux<Multiplayer_profile_const&>
                        ((vector<Multiplayer_profile,std::allocator<Multiplayer_profile>> *)
                         (this + 8),(Multiplayer_profile *)local_a68);
              local_ac8 = local_990;
            }
            else {
              if (prVar17 == (rglString *)0x0) {
                local_ac8 = local_990;
                local_ab8 = 0;
              }
              else {
                    /* try { // try from 00e90c4e to 00e90c52 has its CatchHandler @ 00e91645 */
                rglString::rglString(prVar17,local_a68);
                *(undefined4 *)(prVar17 + 0x98) = local_9d0;
                *(undefined4 *)(prVar17 + 0x9c) = local_9cc;
                *(undefined8 *)(prVar17 + 0xa0) = local_9c8[0];
                *(undefined8 *)(prVar17 + 0xa8) = local_9c8[1];
                *(undefined8 *)(prVar17 + 0xb0) = local_9c8[2];
                *(undefined8 *)(prVar17 + 0xb8) = local_9c8[3];
                uVar12 = (long)local_9a0 - (long)local_9a8;
                *(undefined8 *)(prVar17 + 200) = 0;
                *(undefined8 *)(prVar17 + 0xc0) = 0;
                *(undefined8 *)(prVar17 + 0xd0) = 0;
                uVar15 = ((long)uVar12 >> 3) * -0x7027027027027027;
                if (uVar15 == 0) {
                  local_aa8 = (rglString *)0x0;
                }
                else {
                  if (0x4e04e04e04e04e < uVar15) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e917fd to 00e91801 has its CatchHandler @ 00e91802 */
                    std::__throw_bad_alloc();
                  }
                    /* try { // try from 00e90d11 to 00e90d15 has its CatchHandler @ 00e91802 */
                  local_aa8 = ::operator_new(uVar12);
                }
                prVar13 = local_9a0;
                *(rglString **)(prVar17 + 0xc0) = local_aa8;
                *(rglString **)(prVar17 + 200) = local_aa8;
                *(rglString **)(prVar17 + 0xd0) = local_aa8 + uVar12;
                if (local_9a0 != local_9a8) {
                  prVar14 = local_9a8;
                  do {
                    if (local_aa8 != (rglString *)0x0) {
                    /* try { // try from 00e90d6f to 00e90d73 has its CatchHandler @ 00e91807 */
                      rglString::rglString(local_aa8,prVar14);
                      *(undefined4 *)(local_aa8 + 0x98) = *(undefined4 *)(prVar14 + 0x98);
                      *(undefined4 *)(local_aa8 + 0x9c) = *(undefined4 *)(prVar14 + 0x9c);
                      *(undefined4 *)(local_aa8 + 0xa0) = *(undefined4 *)(prVar14 + 0xa0);
                      *(undefined4 *)(local_aa8 + 0xa4) = *(undefined4 *)(prVar14 + 0xa4);
                      *(undefined8 *)(local_aa8 + 0xa8) = *(undefined8 *)(prVar14 + 0xa8);
                    /* try { // try from 00e90dc8 to 00e90dcc has its CatchHandler @ 00e91809 */
                      rglString::rglString(local_aa8 + 0xb0,prVar14 + 0xb0);
                    /* try { // try from 00e90dde to 00e90de2 has its CatchHandler @ 00e91868 */
                      rglString::rglString(local_aa8 + 0x148,prVar14 + 0x148);
                    /* try { // try from 00e90df4 to 00e90df8 has its CatchHandler @ 00e9187f */
                      rglString::rglString(local_aa8 + 0x1e0,prVar14 + 0x1e0);
                    /* try { // try from 00e90e0a to 00e90e0e has its CatchHandler @ 00e91952 */
                      rglString::rglString(local_aa8 + 0x278,prVar14 + 0x278);
                      pvVar6 = (void *)0x0;
                      uVar15 = *(long *)(prVar14 + 0x330) - *(long *)(prVar14 + 0x328);
                      *(undefined4 *)(local_aa8 + 0x310) = *(undefined4 *)(prVar14 + 0x310);
                      *(undefined4 *)(local_aa8 + 0x314) = *(undefined4 *)(prVar14 + 0x314);
                      *(undefined4 *)(local_aa8 + 0x318) = *(undefined4 *)(prVar14 + 0x318);
                      *(undefined4 *)(local_aa8 + 0x31c) = *(undefined4 *)(prVar14 + 0x31c);
                      *(undefined4 *)(local_aa8 + 800) = *(undefined4 *)(prVar14 + 800);
                      uVar3 = *(undefined4 *)(prVar14 + 0x324);
                      *(undefined8 *)(local_aa8 + 0x328) = 0;
                      *(undefined8 *)(local_aa8 + 0x330) = 0;
                      *(undefined8 *)(local_aa8 + 0x338) = 0;
                      *(undefined4 *)(local_aa8 + 0x324) = uVar3;
                      if ((long)uVar15 >> 2 != 0) {
                        if (0x3fffffffffffffff < (ulong)((long)uVar15 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e9162e to 00e91632 has its CatchHandler @ 00e91638 */
                          std::__throw_bad_alloc();
                        }
                    /* try { // try from 00e90eaa to 00e90eae has its CatchHandler @ 00e91638 */
                        pvVar6 = ::operator_new(uVar15);
                      }
                      *(void **)(local_aa8 + 0x328) = pvVar6;
                      *(void **)(local_aa8 + 0x330) = pvVar6;
                      *(ulong *)(local_aa8 + 0x338) = (long)pvVar6 + uVar15;
                      sVar16 = *(long *)(prVar14 + 0x330) - (long)*(void **)(prVar14 + 0x328);
                      if ((long)sVar16 >> 2 != 0) {
                        pvVar6 = memmove(pvVar6,*(void **)(prVar14 + 0x328),sVar16);
                      }
                      uVar3 = *(undefined4 *)(prVar14 + 0x344);
                      *(undefined4 *)(local_aa8 + 0x340) = *(undefined4 *)(prVar14 + 0x340);
                      *(size_t *)(local_aa8 + 0x330) = sVar16 + (long)pvVar6;
                      *(undefined4 *)(local_aa8 + 0x344) = uVar3;
                    }
                    local_aa8 = local_aa8 + 0x348;
                    prVar14 = prVar14 + 0x348;
                  } while (prVar13 != prVar14);
                }
                *(rglString **)(prVar17 + 200) = local_aa8;
                uVar12 = (long)local_988 - (long)local_990;
                *(undefined8 *)(prVar17 + 0xe0) = 0;
                *(undefined8 *)(prVar17 + 0xd8) = 0;
                *(undefined8 *)(prVar17 + 0xe8) = 0;
                uVar15 = ((long)uVar12 >> 3) * -0x7027027027027027;
                if (uVar15 == 0) {
                  local_aa8 = (rglString *)0x0;
                }
                else {
                  if (0x4e04e04e04e04e < uVar15) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e9195a to 00e9195e has its CatchHandler @ 00e91877 */
                    std::__throw_bad_alloc();
                  }
                    /* try { // try from 00e90fa6 to 00e90faa has its CatchHandler @ 00e91877 */
                  local_aa8 = ::operator_new(uVar12);
                }
                prVar13 = local_988;
                *(rglString **)(prVar17 + 0xd8) = local_aa8;
                *(rglString **)(prVar17 + 0xe0) = local_aa8;
                *(rglString **)(prVar17 + 0xe8) = local_aa8 + uVar12;
                local_ac8 = local_988;
                if (local_988 != local_990) {
                  prVar14 = local_990;
                  do {
                    if (local_aa8 != (rglString *)0x0) {
                    /* try { // try from 00e91007 to 00e9100b has its CatchHandler @ 00e918b5 */
                      rglString::rglString(local_aa8,prVar14);
                      *(undefined4 *)(local_aa8 + 0x98) = *(undefined4 *)(prVar14 + 0x98);
                      *(undefined4 *)(local_aa8 + 0x9c) = *(undefined4 *)(prVar14 + 0x9c);
                      *(undefined4 *)(local_aa8 + 0xa0) = *(undefined4 *)(prVar14 + 0xa0);
                      *(undefined4 *)(local_aa8 + 0xa4) = *(undefined4 *)(prVar14 + 0xa4);
                      *(undefined8 *)(local_aa8 + 0xa8) = *(undefined8 *)(prVar14 + 0xa8);
                    /* try { // try from 00e91060 to 00e91064 has its CatchHandler @ 00e918f3 */
                      rglString::rglString(local_aa8 + 0xb0,prVar14 + 0xb0);
                    /* try { // try from 00e91076 to 00e9107a has its CatchHandler @ 00e918fb */
                      rglString::rglString(local_aa8 + 0x148,prVar14 + 0x148);
                    /* try { // try from 00e9108c to 00e91090 has its CatchHandler @ 00e91903 */
                      rglString::rglString(local_aa8 + 0x1e0,prVar14 + 0x1e0);
                    /* try { // try from 00e910a2 to 00e910a6 has its CatchHandler @ 00e9190b */
                      rglString::rglString(local_aa8 + 0x278,prVar14 + 0x278);
                      pvVar6 = (void *)0x0;
                      uVar15 = *(long *)(prVar14 + 0x330) - *(long *)(prVar14 + 0x328);
                      *(undefined4 *)(local_aa8 + 0x310) = *(undefined4 *)(prVar14 + 0x310);
                      *(undefined4 *)(local_aa8 + 0x314) = *(undefined4 *)(prVar14 + 0x314);
                      *(undefined4 *)(local_aa8 + 0x318) = *(undefined4 *)(prVar14 + 0x318);
                      *(undefined4 *)(local_aa8 + 0x31c) = *(undefined4 *)(prVar14 + 0x31c);
                      *(undefined4 *)(local_aa8 + 800) = *(undefined4 *)(prVar14 + 800);
                      uVar3 = *(undefined4 *)(prVar14 + 0x324);
                      *(undefined8 *)(local_aa8 + 0x328) = 0;
                      *(undefined8 *)(local_aa8 + 0x330) = 0;
                      *(undefined8 *)(local_aa8 + 0x338) = 0;
                      *(undefined4 *)(local_aa8 + 0x324) = uVar3;
                      if ((long)uVar15 >> 2 != 0) {
                        if (0x3fffffffffffffff < (ulong)((long)uVar15 >> 2)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e91629 to 00e9162d has its CatchHandler @ 00e91640 */
                          std::__throw_bad_alloc();
                        }
                    /* try { // try from 00e91142 to 00e91146 has its CatchHandler @ 00e91640 */
                        pvVar6 = ::operator_new(uVar15);
                      }
                      *(void **)(local_aa8 + 0x328) = pvVar6;
                      *(void **)(local_aa8 + 0x330) = pvVar6;
                      *(ulong *)(local_aa8 + 0x338) = (long)pvVar6 + uVar15;
                      sVar16 = *(long *)(prVar14 + 0x330) - (long)*(void **)(prVar14 + 0x328);
                      if ((long)sVar16 >> 2 != 0) {
                        pvVar6 = memmove(pvVar6,*(void **)(prVar14 + 0x328),sVar16);
                      }
                      uVar3 = *(undefined4 *)(prVar14 + 0x344);
                      *(undefined4 *)(local_aa8 + 0x340) = *(undefined4 *)(prVar14 + 0x340);
                      *(size_t *)(local_aa8 + 0x330) = sVar16 + (long)pvVar6;
                      *(undefined4 *)(local_aa8 + 0x344) = uVar3;
                    }
                    local_aa8 = local_aa8 + 0x348;
                    prVar14 = prVar14 + 0x348;
                  } while (prVar13 != prVar14);
                  local_ac8 = local_990;
                }
                *(undefined4 *)(prVar17 + 0xf0) = local_978;
                *(rglString **)(prVar17 + 0xe0) = local_aa8;
                *(undefined4 *)(prVar17 + 0xf4) = local_974;
                *(undefined4 *)(prVar17 + 0xf8) = local_970;
                *(undefined4 *)(prVar17 + 0xfc) = local_96c;
                *(undefined4 *)(prVar17 + 0x100) = local_968;
                *(undefined4 *)(prVar17 + 0x104) = local_964;
                *(undefined4 *)(prVar17 + 0x108) = local_960;
                *(undefined4 *)(prVar17 + 0x10c) = local_95c;
                *(undefined4 *)(prVar17 + 0x110) = local_958;
                local_ab8 = *(long *)(this + 0x10);
              }
              *(long *)(this + 0x10) = local_ab8 + 0x118;
            }
            prVar17 = local_988;
            if (local_ac8 != local_988) {
              do {
                if (*(void **)(local_ac8 + 0x328) != (void *)0x0) {
                  ::operator_delete(*(void **)(local_ac8 + 0x328));
                }
                rglString::~rglString(local_ac8 + 0x278);
                rglString::~rglString(local_ac8 + 0x1e0);
                rglString::~rglString(local_ac8 + 0x148);
                rglString::~rglString(local_ac8 + 0xb0);
                prVar13 = local_ac8 + 0x348;
                rglString::~rglString(local_ac8);
                local_ac8 = prVar13;
              } while (prVar17 != prVar13);
              prVar17 = local_990;
            }
            if (prVar17 != (rglString *)0x0) {
              ::operator_delete(prVar17);
            }
            prVar17 = local_9a0;
            prVar13 = local_9a8;
            if (local_9a0 != local_9a8) {
              do {
                if (*(void **)(prVar13 + 0x328) != (void *)0x0) {
                  ::operator_delete(*(void **)(prVar13 + 0x328));
                }
                rglString::~rglString(prVar13 + 0x278);
                rglString::~rglString(prVar13 + 0x1e0);
                rglString::~rglString(prVar13 + 0x148);
                rglString::~rglString(prVar13 + 0xb0);
                prVar14 = prVar13 + 0x348;
                rglString::~rglString(prVar13);
                prVar13 = prVar14;
              } while (prVar17 != prVar14);
              prVar17 = local_9a8;
            }
            if (prVar17 != (rglString *)0x0) {
              ::operator_delete(prVar17);
            }
            rglString::~rglString(local_a68);
            local_aa0 = local_aa0 + 1;
          } while (local_aa0 != iVar2);
        }
        iVar7 = local_898[0];
        if (iVar2 <= *(int *)this) {
          *(int *)this = iVar2 + -1;
        }
      }
    }
  }
  local_898[0] = iVar7;
  local_7f8 = 1;
  local_948 = &PTR_clear_0141bc48;
  rglString::~rglString((rglString *)local_898);
  rglString::~rglString(local_940);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

