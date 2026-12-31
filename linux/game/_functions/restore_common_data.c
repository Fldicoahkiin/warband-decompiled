// restore_common_data()  Linux 0xec5970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* restore_common_data() */

void restore_common_data(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  double dVar5;
  bool bVar6;
  char cVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong *puVar10;
  long lVar11;
  float *pfVar12;
  void *pvVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  int iVar17;
  void *pvVar18;
  long lVar19;
  long lVar20;
  float *pfVar21;
  long lVar22;
  long *unaff_RBX;
  undefined4 *puVar23;
  int iVar24;
  rglString *prVar25;
  rglString *prVar26;
  long lVar27;
  long lVar28;
  long *plVar29;
  long lVar30;
  int iVar31;
  ulong uVar32;
  rglString *prVar33;
  int iVar34;
  ulong uVar35;
  long in_FS_OFFSET;
  float fVar36;
  float in_XMM1_Da;
  float fVar37;
  undefined4 in_XMM1_Db;
  float fVar38;
  float fVar39;
  float fVar40;
  rglString *prStack_130e8;
  rglString *prStack_130e0;
  rglString *prStack_130d8;
  long lStack_130c8;
  int iStack_130ac;
  int iStack_130a8;
  int iStack_130a4;
  int iStack_130a0;
  int iStack_1309c;
  int iStack_13098;
  int iStack_13094;
  int iStack_13090;
  int iStack_1308c;
  undefined4 uStack_13088;
  undefined4 uStack_13084;
  undefined4 uStack_13080;
  undefined4 uStack_13078;
  undefined4 uStack_13074;
  undefined4 uStack_13070;
  undefined4 uStack_13068;
  undefined4 uStack_13064;
  undefined4 uStack_13060;
  undefined4 uStack_13058;
  undefined4 uStack_13054;
  undefined4 uStack_13050;
  rglString arStack_13048 [160];
  rglString arStack_12fa8 [160];
  rglString arStack_12f08 [160];
  rglString arStack_12e68 [160];
  rglString arStack_12dc8 [160];
  rglString arStack_12d28 [160];
  rglString arStack_12c88 [160];
  rglString arStack_12be8 [160];
  rglString arStack_12b48 [160];
  rglString arStack_12aa8 [160];
  rglString arStack_12a08 [160];
  rglString arStack_12968 [160];
  rglString arStack_128c8 [160];
  rglString arStack_12828 [160];
  rglString arStack_12788 [160];
  rglString arStack_126e8 [160];
  rglString arStack_12648 [160];
  rglString arStack_125a8 [160];
  rglString arStack_12508 [160];
  undefined **ppuStack_12468;
  rglString arStack_12460 [152];
  int iStack_123c8;
  undefined1 uStack_123bc;
  rglString arStack_123b8 [152];
  undefined8 uStack_12320;
  undefined1 uStack_12318;
  undefined **ppuStack_12308;
  rglString arStack_12300 [152];
  int iStack_12268;
  undefined1 uStack_1225c;
  rglString arStack_12258 [152];
  undefined8 uStack_121c0;
  undefined1 uStack_121b8;
  undefined **ppuStack_121a8;
  rglString arStack_121a0 [152];
  int iStack_12108;
  undefined1 uStack_120fc;
  rglString arStack_120f8 [152];
  undefined8 uStack_12060;
  undefined1 uStack_12058;
  char acStack_12048 [8192];
  char acStack_10048 [8192];
  char local_e048 [8192];
  char local_c048;
  char local_c047 [8191];
  char local_a048 [8192];
  char local_8048 [8192];
  char local_6048;
  char local_6047 [8191];
  char local_4048 [8192];
  undefined8 local_2048;
  undefined8 local_2040;
  undefined8 local_2038;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_12468);
  iStack_123c8 = 0;
  uStack_123bc = 0;
  uStack_12318 = 1;
  uStack_12320 = 0;
  ppuStack_12468 = &PTR_clear_0141be78;
                    /* try { // try from 00ec59e1 to 00ec59e5 has its CatchHandler @ 00ec5d6e */
  rglString::rglString(arStack_13048,(rglString *)mod_dir);
                    /* try { // try from 00ec59f3 to 00ec59f7 has its CatchHandler @ 00ec7f8a */
  rglString::rglString(arStack_12fa8,"Data/item_modifiers.txt");
                    /* try { // try from 00ec5a08 to 00ec5a0c has its CatchHandler @ 00ec7f75 */
  rglString::append(arStack_13048,arStack_12fa8);
  rglString::~rglString(arStack_12fa8);
                    /* try { // try from 00ec5a22 to 00ec5a36 has its CatchHandler @ 00ec7f8a */
  pcVar8 = (char *)rglString::char_p(arStack_13048);
  cVar7 = rglIO_Input_text_file_stream::try_open
                    ((rglIO_Input_text_file_stream *)&ppuStack_12468,pcVar8);
  if (cVar7 == '\0') {
    local_2048 = 0x6574692f61746144;
    local_2040 = 0x696669646f6d5f6d;
    local_2038 = 0x7478742e737265;
                    /* try { // try from 00ec7f6b to 00ec7f6f has its CatchHandler @ 00ec7f8a */
    rglIO_Input_text_file_stream::open
              ((rglIO_Input_text_file_stream *)&ppuStack_12468,(char *)&local_2048);
  }
  prVar26 = (rglString *)item_modifiers;
  do {
    rglString::rglString(arStack_12dc8);
                    /* try { // try from 00ec5bcd to 00ec5c33 has its CatchHandler @ 00ec7f10 */
    cVar7 = rglString::has_more_tokens(arStack_123b8);
    if (cVar7 == '\0') {
      uVar9 = rglString::char_p(arStack_12460);
      rgl_error("Unexpected End of File while reading file: %s",uVar9);
      if (iStack_123c8 != 1) goto LAB_00ec5a5e;
LAB_00ec5c08:
      rglString::next_token_str(arStack_123b8,arStack_12dc8);
      cVar7 = rglString::same_as(arStack_12dc8,prVar26 + 0x98);
      if (cVar7 == '\0') {
                    /* try { // try from 00ec5d19 to 00ec5d1d has its CatchHandler @ 00ec7f10 */
        rgl_error("format broken");
      }
      iStack_123c8 = 0;
    }
    else {
      if (iStack_123c8 == 1) goto LAB_00ec5c08;
LAB_00ec5a5e:
                    /* try { // try from 00ec5a70 to 00ec5a74 has its CatchHandler @ 00ec7f10 */
      rglString::next_token_str(arStack_123b8,prVar26 + 0x98);
    }
    rglString::~rglString(arStack_12dc8);
                    /* try { // try from 00ec5a8a to 00ec5a8e has its CatchHandler @ 00ec7f8a */
    rglString::rglString(arStack_12d28);
                    /* try { // try from 00ec5a9e to 00ec5acf has its CatchHandler @ 00ec5d23 */
    cVar7 = rglString::has_more_tokens(arStack_123b8);
    if (cVar7 == '\0') {
                    /* try { // try from 00ec5ca2 to 00ec5d0f has its CatchHandler @ 00ec5d23 */
      uVar9 = rglString::char_p(arStack_12460);
      rgl_error("Unexpected End of File while reading file: %s",uVar9);
      if (iStack_123c8 != 1) goto LAB_00ec5ab9;
LAB_00ec5cc4:
      rglString::next_token_str(arStack_123b8,arStack_12d28);
      cVar7 = rglString::same_as(arStack_12d28,prVar26);
      if (cVar7 == '\0') {
        rgl_error("format broken");
      }
      iStack_123c8 = 0;
    }
    else {
      if (iStack_123c8 == 1) goto LAB_00ec5cc4;
LAB_00ec5ab9:
      rglString::next_token_str(arStack_123b8,prVar26);
    }
    rglString::~rglString(arStack_12d28);
                    /* try { // try from 00ec5ae0 to 00ec5bbd has its CatchHandler @ 00ec7f8a */
    rglString::replace_underscores_with_spaces(prVar26);
    cVar7 = rglString::has_more_tokens(arStack_123b8);
    if (cVar7 == '\0') {
      uVar9 = rglString::char_p(arStack_12460);
      rgl_error("Unexpected End of File while reading file: %s",uVar9);
    }
    rglString::next_token(arStack_123b8,acStack_12048,&iStack_130ac);
    dVar5 = strtod(acStack_12048,(char **)0x0);
    *(float *)(prVar26 + 0x130) = (float)dVar5;
    cVar7 = rglString::has_more_tokens(arStack_123b8);
    if (cVar7 == '\0') {
                    /* try { // try from 00ec5c58 to 00ec5c90 has its CatchHandler @ 00ec7f8a */
      uVar9 = rglString::char_p(arStack_12460);
      rgl_error("Unexpected End of File while reading file: %s",uVar9);
    }
    rglString::next_token(arStack_123b8,acStack_10048,&iStack_130a8);
    prVar25 = prVar26 + 0x138;
    dVar5 = strtod(acStack_10048,(char **)0x0);
    *(float *)(prVar26 + 0x134) = (float)dVar5;
    prVar26 = prVar25;
  } while (prVar25 != (rglString *)&rgl_DOF_mode_selected);
  uStack_12318 = 1;
                    /* try { // try from 00ec5d83 to 00ec5d87 has its CatchHandler @ 00ec7f8a */
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_12308);
  iStack_12268 = 0;
  uStack_1225c = 0;
  uStack_121b8 = 1;
  uStack_121c0 = 0;
  ppuStack_12308 = &PTR_clear_0141be78;
                    /* try { // try from 00ec5dc8 to 00ec5dde has its CatchHandler @ 00ec674c */
  rglString::operator=(arStack_13048,(rglString *)mod_dir);
  rglString::rglString(arStack_12f08,"Data/flora_kinds.txt");
                    /* try { // try from 00ec5def to 00ec5df3 has its CatchHandler @ 00ec6711 */
  rglString::append(arStack_13048,arStack_12f08);
  rglString::~rglString(arStack_12f08);
                    /* try { // try from 00ec5e09 to 00ec6101 has its CatchHandler @ 00ec674c */
  pcVar8 = (char *)rglString::char_p(arStack_13048);
  cVar7 = rglIO_Input_text_file_stream::try_open
                    ((rglIO_Input_text_file_stream *)&ppuStack_12308,pcVar8);
  if (cVar7 == '\0') {
    local_2048 = 0x6f6c662f61746144;
    local_2040 = 0x73646e696b5f6172;
    local_2038 = CONCAT35(local_2038._5_3_,0x7478742e);
    rglIO_Input_text_file_stream::open
              ((rglIO_Input_text_file_stream *)&ppuStack_12308,(char *)&local_2048);
  }
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_12308,&num_flora_kinds);
  if (flora_kinds != (rglString *)0x0) {
    prStack_130e0 = flora_kinds + *(long *)(flora_kinds + -8) * 0xb8;
    prVar26 = prStack_130e0;
    if (flora_kinds != prStack_130e0) {
      do {
        prStack_130e8 = prVar26 + -0xb8;
        prStack_130e0 = prStack_130e8;
        prVar25 = *(rglString **)(prVar26 + -8);
        if (prVar25 != (rglString *)0x0) {
          prVar33 = prVar25 + *(long *)(prVar25 + -8) * 0xd0;
          prStack_130d8 = prVar33;
          if (prVar25 != prVar33) {
            do {
              prStack_130d8 = prVar33 + -0xd0;
              if (*(long **)(prVar33 + -0x28) != (long *)0x0) {
                (**(code **)(**(long **)(prVar33 + -0x28) + 8))();
                *(undefined8 *)(prVar33 + -0x28) = 0;
              }
              pvVar13 = *(void **)(prVar33 + -0x38);
              *(undefined8 *)(prVar33 + -0x30) = 0;
              if (pvVar13 != (void *)0x0) {
                iVar24 = 0;
                plVar16 = (long *)((long)pvVar13 + 0x50);
                if (0 < *(int *)((long)pvVar13 + 0xc0)) {
                  do {
                    lVar19 = plVar16[-1];
                    if (*plVar16 - lVar19 >> 3 != 0) {
                      uVar35 = 0;
                      do {
                        plVar29 = *(long **)(lVar19 + uVar35 * 8);
                        if ((plVar29 != (long *)0x0) && ((char)plVar29[0x79] == '\0')) {
                          (**(code **)(*plVar29 + 8))();
                          lVar19 = plVar16[-1];
                        }
                        *(undefined8 *)(lVar19 + uVar35 * 8) = 0;
                        lVar19 = plVar16[-1];
                        uVar35 = uVar35 + 1;
                      } while (uVar35 < (ulong)(*plVar16 - lVar19 >> 3));
                    }
                    *plVar16 = lVar19;
                    iVar24 = iVar24 + 1;
                    plVar16 = plVar16 + 3;
                  } while (iVar24 < *(int *)((long)pvVar13 + 0xc0));
                }
                plVar16 = (long *)((long)pvVar13 + 0xc0);
                rglString::~rglString((rglString *)((long)pvVar13 + 0x110));
                while (plVar29 = plVar16, (long *)((long)pvVar13 + 0x48) != plVar16) {
                  while( true ) {
                    plVar16 = plVar29 + -3;
                    lVar19 = plVar29[-2];
                    pvVar18 = (void *)*plVar16;
                    if (lVar19 - (long)pvVar18 >> 3 != 0) {
                      uVar35 = 0;
                      do {
                        plVar3 = *(long **)((long)pvVar18 + uVar35 * 8);
                        if (plVar3 != (long *)0x0) {
                          (**(code **)(*plVar3 + 8))();
                          *(undefined8 *)(*plVar16 + uVar35 * 8) = 0;
                          pvVar18 = (void *)*plVar16;
                          lVar19 = plVar29[-2];
                        }
                        uVar35 = uVar35 + 1;
                      } while (uVar35 < (ulong)(lVar19 - (long)pvVar18 >> 3));
                    }
                    if (pvVar18 == (void *)0x0) break;
                    operator_delete(pvVar18);
                    plVar29 = plVar16;
                    if ((long *)((long)pvVar13 + 0x48) == plVar16) goto LAB_00ec6046;
                  }
                }
LAB_00ec6046:
                operator_delete(pvVar13);
                *(undefined8 *)(prVar33 + -0x38) = 0;
              }
              rglString::~rglString(prStack_130d8);
              prVar33 = prStack_130d8;
            } while (*(rglString **)(prVar26 + -8) != prStack_130d8);
          }
          operator_delete__(prStack_130d8 + -8);
        }
        rglString::~rglString(prStack_130e8);
        prVar26 = prStack_130e8;
      } while (flora_kinds != prStack_130e8);
    }
    operator_delete__(prStack_130e0 + -8);
    flora_kinds = (rglString *)0x0;
  }
  uVar35 = (ulong)num_flora_kinds;
  uVar32 = 0xffffffffffffffff;
  if (uVar35 < 0xb2000000000001) {
    uVar32 = uVar35 * 0xb8 + 8;
  }
  puVar10 = operator_new__(uVar32);
  prVar26 = (rglString *)(puVar10 + 1);
  *puVar10 = uVar35;
  prVar25 = prVar26;
  while (uVar35 = uVar35 - 1, uVar35 != 0xffffffffffffffff) {
                    /* try { // try from 00ec611d to 00ec6121 has its CatchHandler @ 00ec6751 */
    rglString::rglString(prVar25);
    *(undefined4 *)(prVar25 + 0xa0) = 0;
    *(undefined8 *)(prVar25 + 0xb0) = 0;
    *(undefined4 *)(prVar25 + 0xa4) = 0xbf800000;
    *(undefined4 *)(prVar25 + 0xa8) = 0xbf800000;
    prVar25 = prVar25 + 0xb8;
  }
  flora_kinds = prVar26;
  if (num_flora_kinds < 1) {
LAB_00ec7756:
    uStack_121b8 = 1;
                    /* try { // try from 00ec7766 to 00ec776a has its CatchHandler @ 00ec674c */
    rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_121a8);
    iStack_12108 = 0;
    uStack_120fc = 0;
    uStack_12058 = 1;
    uStack_12060 = 0;
    ppuStack_121a8 = &PTR_clear_0141be78;
                    /* try { // try from 00ec77ab to 00ec77c1 has its CatchHandler @ 00ec7f08 */
    rglString::operator=(arStack_13048,(rglString *)mod_dir);
    rglString::rglString(arStack_12e68,"Data/ground_specs.txt");
                    /* try { // try from 00ec77d2 to 00ec77d6 has its CatchHandler @ 00ec7ef3 */
    rglString::append(arStack_13048,arStack_12e68);
    rglString::~rglString(arStack_12e68);
                    /* try { // try from 00ec77ec to 00ec7826 has its CatchHandler @ 00ec7f08 */
    pcVar8 = (char *)rglString::char_p(arStack_13048);
    cVar7 = rglIO_Input_text_file_stream::try_open
                      ((rglIO_Input_text_file_stream *)&ppuStack_121a8,pcVar8);
    if (cVar7 == '\0') {
      local_2048 = 0x6f72672f61746144;
      local_2040 = 0x636570735f646e75;
      local_2038 = CONCAT26(local_2038._6_2_,0x7478742e73);
                    /* try { // try from 00ec7e79 to 00ec7e7d has its CatchHandler @ 00ec7f08 */
      rglIO_Input_text_file_stream::open
                ((rglIO_Input_text_file_stream *)&ppuStack_121a8,(char *)&local_2048);
    }
    puVar23 = (undefined4 *)(ground_specs + 0xb0);
    do {
      rglString::rglString(arStack_12648);
                    /* try { // try from 00ec7836 to 00ec7867 has its CatchHandler @ 00ec7e1b */
      cVar7 = rglString::has_more_tokens(arStack_120f8);
      if (cVar7 == '\0') {
        uVar9 = rglString::char_p(arStack_121a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar9);
      }
      if (iStack_12108 == 1) {
                    /* try { // try from 00ec7b9f to 00ec7beb has its CatchHandler @ 00ec7e1b */
        rglString::next_token_str(arStack_120f8,arStack_12648);
        cVar7 = rglString::same_as(arStack_12648,(rglString *)(puVar23 + -0x2c));
        if (cVar7 == '\0') {
                    /* try { // try from 00ec7e8a to 00ec7e8e has its CatchHandler @ 00ec7e1b */
          rgl_error("format broken");
        }
        iStack_12108 = 0;
      }
      else {
        rglString::next_token_str(arStack_120f8,(rglString *)(puVar23 + -0x2c));
      }
      rglString::~rglString(arStack_12648);
                    /* try { // try from 00ec7884 to 00ec7921 has its CatchHandler @ 00ec7f08 */
      cVar7 = rglString::has_more_tokens(arStack_120f8);
      if (cVar7 == '\0') {
                    /* try { // try from 00ec7d04 to 00ec7d17 has its CatchHandler @ 00ec7f08 */
        uVar9 = rglString::char_p(arStack_121a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar9);
      }
      rglString::next_token(arStack_120f8,&local_6048,&iStack_13094);
      if (local_6048 < '\x01') {
        iVar24 = 0;
      }
      else {
        pcVar8 = &local_6048;
        bVar6 = false;
        iVar24 = 0;
        iVar17 = 0;
        cVar7 = local_6048;
        do {
          if ((iVar17 == 0) && (cVar7 == '-')) {
            cVar7 = pcVar8[1];
            iVar17 = 1;
            bVar6 = true;
          }
          else {
            iVar17 = iVar17 + 1;
            iVar24 = cVar7 + -0x30 + iVar24 * 10;
            cVar7 = pcVar8[1];
          }
        } while (('\0' < cVar7) && (pcVar8 = pcVar8 + 1, iVar17 != 0xf));
        if (bVar6) {
          iVar24 = -iVar24;
        }
      }
      puVar23[3] = iVar24;
      rglString::rglString(arStack_12788);
                    /* try { // try from 00ec792a to 00ec792e has its CatchHandler @ 00ec7ea9 */
      rglString::rglString(arStack_125a8);
                    /* try { // try from 00ec793e to 00ec7974 has its CatchHandler @ 00ec7e94 */
      cVar7 = rglString::has_more_tokens(arStack_120f8);
      if (cVar7 == '\0') {
        uVar9 = rglString::char_p(arStack_121a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar9);
      }
      if (iStack_12108 == 1) {
                    /* try { // try from 00ec7d34 to 00ec7d85 has its CatchHandler @ 00ec7e94 */
        rglString::next_token_str(arStack_120f8,arStack_125a8);
        cVar7 = rglString::same_as(arStack_125a8,arStack_12788);
        if (cVar7 == '\0') {
                    /* try { // try from 00ec7ebf to 00ec7ec3 has its CatchHandler @ 00ec7e94 */
          rgl_error("format broken");
        }
        iStack_12108 = 0;
      }
      else {
        rglString::next_token_str(arStack_120f8,arStack_12788);
      }
      rglString::~rglString(arStack_125a8);
                    /* try { // try from 00ec798f to 00ec7a05 has its CatchHandler @ 00ec7ea9 */
      uVar9 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_12788);
      *(undefined8 *)(puVar23 + -6) = uVar9;
      cVar7 = rglString::has_more_tokens(arStack_120f8);
      if (cVar7 == '\0') {
                    /* try { // try from 00ec7d97 to 00ec7daa has its CatchHandler @ 00ec7ea9 */
        uVar9 = rglString::char_p(arStack_121a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar9);
      }
      rglString::next_token(arStack_120f8,local_4048,&iStack_13090);
      dVar5 = strtod(local_4048,(char **)0x0);
      *(undefined8 *)(puVar23 + -4) = 0;
      puVar23[2] = (float)dVar5;
      rglString::rglString(arStack_126e8);
                    /* try { // try from 00ec7a0e to 00ec7a12 has its CatchHandler @ 00ec7db0 */
      rglString::rglString(arStack_12508);
                    /* try { // try from 00ec7a22 to 00ec7a58 has its CatchHandler @ 00ec7df8 */
      cVar7 = rglString::has_more_tokens(arStack_120f8);
      if (cVar7 == '\0') {
        uVar9 = rglString::char_p(arStack_121a0);
        rgl_error("Unexpected End of File while reading file: %s",uVar9);
      }
      if (iStack_12108 == 1) {
                    /* try { // try from 00ec7ca1 to 00ec7cf2 has its CatchHandler @ 00ec7df8 */
        rglString::next_token_str(arStack_120f8,arStack_12508);
        cVar7 = rglString::same_as(arStack_12508,arStack_126e8);
        if (cVar7 == '\0') {
                    /* try { // try from 00ec7e11 to 00ec7e15 has its CatchHandler @ 00ec7df8 */
          rgl_error("format broken");
        }
        iStack_12108 = 0;
      }
      else {
        rglString::next_token_str(arStack_120f8,arStack_126e8);
      }
      rglString::~rglString(arStack_12508);
                    /* try { // try from 00ec7a73 to 00ec7a77 has its CatchHandler @ 00ec7db0 */
      cVar7 = rglString::operator!=(arStack_126e8,"none");
      if (cVar7 != '\0') {
        uVar9 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_126e8);
        *(undefined8 *)(puVar23 + -4) = uVar9;
      }
      if ((*(byte *)(puVar23 + 3) & 4) == 0) {
        puVar23[-2] = 0x3f1c28f6;
        puVar23[-1] = 0x3f3851ec;
        *puVar23 = 0x3e19999a;
      }
      else {
                    /* try { // try from 00ec7c00 to 00ec7c80 has its CatchHandler @ 00ec7db0 */
        cVar7 = rglString::has_more_tokens(arStack_120f8);
        if (cVar7 == '\0') {
                    /* try { // try from 00ec7ed5 to 00ec7ee8 has its CatchHandler @ 00ec7db0 */
          uVar9 = rglString::char_p(arStack_121a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar9);
        }
        rglString::next_token(arStack_120f8,(char *)&local_2048,&iStack_1308c);
        dVar5 = strtod((char *)&local_2048,(char **)0x0);
        puVar23[-2] = (float)dVar5;
        plVar16 = (long *)rglIO_text_stream::operator>>
                                    ((rglIO_text_stream *)&ppuStack_121a8,(float *)(puVar23 + -1));
        (**(code **)(*plVar16 + 0xb0))(plVar16,puVar23);
      }
      puVar23 = puVar23 + 0x30;
      rglString::~rglString(arStack_126e8);
      rglString::~rglString(arStack_12788);
    } while (puVar23 != &DAT_0215bc10);
    uStack_12058 = 1;
                    /* try { // try from 00ec7ad5 to 00ec7ad9 has its CatchHandler @ 00ec7f08 */
    application_load_skyboxes(true);
    ppuStack_121a8 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_120f8);
    rglString::~rglString(arStack_121a0);
    ppuStack_12308 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_12258);
    rglString::~rglString(arStack_12300);
    rglString::~rglString(arStack_13048);
    ppuStack_12468 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_123b8);
    rglString::~rglString(arStack_12460);
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lStack_130c8 = 0;
  iVar24 = 0;
LAB_00ec6187:
  prVar26 = flora_kinds + lStack_130c8;
                    /* try { // try from 00ec6194 to 00ec6198 has its CatchHandler @ 00ec674c */
  rglString::rglString(arStack_12c88);
                    /* try { // try from 00ec61a1 to 00ec61a5 has its CatchHandler @ 00ec7751 */
  rglString::rglString(arStack_12be8);
                    /* try { // try from 00ec61ae to 00ec61b2 has its CatchHandler @ 00ec774c */
  rglString::rglString(arStack_12b48);
                    /* try { // try from 00ec61bb to 00ec61bf has its CatchHandler @ 00ec772f */
  rglString::rglString(arStack_12aa8);
                    /* try { // try from 00ec61cf to 00ec6200 has its CatchHandler @ 00ec771d */
  cVar7 = rglString::has_more_tokens(arStack_12258);
  if (cVar7 == '\0') {
    uVar9 = rglString::char_p(arStack_12300);
    rgl_error("Unexpected End of File while reading file: %s",uVar9);
  }
  if (iStack_12268 == 1) {
                    /* try { // try from 00ec75c5 to 00ec7611 has its CatchHandler @ 00ec771d */
    rglString::next_token_str(arStack_12258,arStack_12aa8);
    cVar7 = rglString::same_as(arStack_12aa8,prVar26);
    if (cVar7 == '\0') {
                    /* try { // try from 00ec773b to 00ec773f has its CatchHandler @ 00ec771d */
      rgl_error("format broken");
    }
    iStack_12268 = 0;
  }
  else {
    rglString::next_token_str(arStack_12258,prVar26);
  }
  rglString::~rglString(arStack_12aa8);
                    /* try { // try from 00ec621d to 00ec6370 has its CatchHandler @ 00ec772f */
  cVar7 = rglString::has_more_tokens(arStack_12258);
  if (cVar7 == '\0') {
    uVar9 = rglString::char_p(arStack_12300);
    rgl_error("Unexpected End of File while reading file: %s",uVar9);
  }
  rglString::next_token(arStack_12258,local_e048,&iStack_130a4);
  *(undefined8 *)(prVar26 + 0x98) = 0;
  iVar17 = iStack_130a4 + -1;
  if (-1 < iVar17) {
    lVar27 = 0;
    lVar19 = 1;
    do {
      lVar11 = (long)iVar17;
      iVar17 = iVar17 + -1;
      lVar11 = (local_e048[lVar11] + -0x30) * lVar19;
      lVar19 = lVar19 * 10;
      lVar27 = lVar27 + lVar11;
      *(long *)(prVar26 + 0x98) = lVar27;
    } while (iVar17 != -1);
  }
  cVar7 = rglString::has_more_tokens(arStack_12258);
  if (cVar7 == '\0') {
                    /* try { // try from 00ec7623 to 00ec765b has its CatchHandler @ 00ec772f */
    uVar9 = rglString::char_p(arStack_12300);
    rgl_error("Unexpected End of File while reading file: %s",uVar9);
  }
  rglString::next_token(arStack_12258,&local_c048,&iStack_130a0);
  if (local_c048 < '\x01') {
    iVar17 = 0;
  }
  else {
    pcVar8 = &local_c048;
    bVar6 = false;
    iVar17 = 0;
    iVar31 = 0;
    cVar7 = local_c048;
    do {
      if ((iVar31 == 0) && (cVar7 == '-')) {
        cVar7 = pcVar8[1];
        iVar31 = 1;
        bVar6 = true;
      }
      else {
        iVar31 = iVar31 + 1;
        iVar17 = cVar7 + -0x30 + iVar17 * 10;
        cVar7 = pcVar8[1];
      }
    } while (('\0' < cVar7) && (pcVar8 = pcVar8 + 1, iVar31 != 0xf));
    if (bVar6) {
      iVar17 = -iVar17;
    }
  }
  uVar35 = (ulong)iVar17;
  *(int *)(prVar26 + 0xa0) = iVar17;
  uVar32 = 0xffffffffffffffff;
  if (uVar35 < 0x9c000000000001) {
    uVar32 = uVar35 * 0xd0 + 8;
  }
  puVar10 = operator_new__(uVar32);
  prVar25 = (rglString *)(puVar10 + 1);
  *puVar10 = uVar35;
  prVar33 = prVar25;
  while (uVar35 = uVar35 - 1, uVar35 != 0xffffffffffffffff) {
                    /* try { // try from 00ec638c to 00ec6390 has its CatchHandler @ 00ec7661 */
    rglString::rglString(prVar33);
    *(undefined8 *)(prVar33 + 0xa0) = 0;
    *(undefined8 *)(prVar33 + 0xa8) = 0;
    *(undefined8 *)(prVar33 + 0x98) = 0;
    prVar33 = prVar33 + 0xd0;
  }
  uVar35 = *(ulong *)(prVar26 + 0x98);
  *(rglString **)(prVar26 + 0xb0) = prVar25;
  if (0 < *(int *)(prVar26 + 0xa0)) {
    lVar19 = 0;
    iVar17 = 0;
    do {
                    /* try { // try from 00ec6403 to 00ec6407 has its CatchHandler @ 00ec772f */
      rglString::rglString(arStack_12a08);
                    /* try { // try from 00ec6417 to 00ec6448 has its CatchHandler @ 00ec8040 */
      cVar7 = rglString::has_more_tokens(arStack_12258);
      if (cVar7 == '\0') {
                    /* try { // try from 00ec681b to 00ec6868 has its CatchHandler @ 00ec8040 */
        uVar9 = rglString::char_p(arStack_12300);
        rgl_error("Unexpected End of File while reading file: %s",uVar9);
        if (iStack_12268 != 1) goto LAB_00ec6432;
LAB_00ec683d:
        rglString::next_token_str(arStack_12258,arStack_12a08);
        cVar7 = rglString::same_as(arStack_12a08,prVar25 + lVar19);
        if (cVar7 == '\0') {
                    /* try { // try from 00ec6b12 to 00ec6b16 has its CatchHandler @ 00ec8040 */
          rgl_error("format broken");
        }
        iStack_12268 = 0;
      }
      else {
        if (iStack_12268 == 1) goto LAB_00ec683d;
LAB_00ec6432:
        rglString::next_token_str(arStack_12258,prVar25 + lVar19);
      }
      rglString::~rglString(arStack_12a08);
                    /* try { // try from 00ec645e to 00ec6462 has its CatchHandler @ 00ec772f */
      rglString::rglString(arStack_12968);
                    /* try { // try from 00ec6472 to 00ec64a8 has its CatchHandler @ 00ec806a */
      cVar7 = rglString::has_more_tokens(arStack_12258);
      if (cVar7 == '\0') {
                    /* try { // try from 00ec67a4 to 00ec67f6 has its CatchHandler @ 00ec806a */
        uVar9 = rglString::char_p(arStack_12300);
        rgl_error("Unexpected End of File while reading file: %s",uVar9);
        if (iStack_12268 != 1) goto LAB_00ec648d;
LAB_00ec67c6:
        rglString::next_token_str(arStack_12258,arStack_12968);
        cVar7 = rglString::same_as(arStack_12968,arStack_12c88);
        if (cVar7 == '\0') {
                    /* try { // try from 00ec6b23 to 00ec6b27 has its CatchHandler @ 00ec806a */
          rgl_error("format broken");
        }
        iStack_12268 = 0;
      }
      else {
        if (iStack_12268 == 1) goto LAB_00ec67c6;
LAB_00ec648d:
        rglString::next_token_str(arStack_12258,arStack_12c88);
      }
      rglString::~rglString(arStack_12968);
      if ((*(ulong *)(prVar26 + 0x98) & 0x2400000) != 0) {
                    /* try { // try from 00ec6889 to 00ec688d has its CatchHandler @ 00ec772f */
        rglString::rglString(arStack_128c8);
                    /* try { // try from 00ec689d to 00ec68d3 has its CatchHandler @ 00ec8004 */
        cVar7 = rglString::has_more_tokens(arStack_12258);
        if (cVar7 == '\0') {
                    /* try { // try from 00ec6a29 to 00ec6a7b has its CatchHandler @ 00ec8004 */
          uVar9 = rglString::char_p(arStack_12300);
          rgl_error("Unexpected End of File while reading file: %s",uVar9);
          if (iStack_12268 != 1) goto LAB_00ec68b8;
LAB_00ec6a4b:
          rglString::next_token_str(arStack_12258,arStack_128c8);
          cVar7 = rglString::same_as(arStack_128c8,arStack_12be8);
          if (cVar7 == '\0') {
                    /* try { // try from 00ec6bc9 to 00ec6bcd has its CatchHandler @ 00ec8004 */
            rgl_error("format broken");
          }
          iStack_12268 = 0;
        }
        else {
          if (iStack_12268 == 1) goto LAB_00ec6a4b;
LAB_00ec68b8:
          rglString::next_token_str(arStack_12258,arStack_12be8);
        }
        rglString::~rglString(arStack_128c8);
                    /* try { // try from 00ec68e9 to 00ec68ed has its CatchHandler @ 00ec772f */
        rglString::rglString(arStack_12828);
                    /* try { // try from 00ec68fd to 00ec6933 has its CatchHandler @ 00ec7fef */
        cVar7 = rglString::has_more_tokens(arStack_12258);
        if (cVar7 == '\0') {
                    /* try { // try from 00ec6aa0 to 00ec6af2 has its CatchHandler @ 00ec7fef */
          uVar9 = rglString::char_p(arStack_12300);
          rgl_error("Unexpected End of File while reading file: %s",uVar9);
          if (iStack_12268 != 1) goto LAB_00ec6918;
LAB_00ec6ac2:
          rglString::next_token_str(arStack_12258,arStack_12828);
          cVar7 = rglString::same_as(arStack_12828,arStack_12b48);
          if (cVar7 == '\0') {
                    /* try { // try from 00ec6bda to 00ec6bde has its CatchHandler @ 00ec7fef */
            rgl_error("format broken");
          }
          iStack_12268 = 0;
        }
        else {
          if (iStack_12268 == 1) goto LAB_00ec6ac2;
LAB_00ec6918:
          rglString::next_token_str(arStack_12258,arStack_12b48);
        }
        rglString::~rglString(arStack_12828);
      }
      lVar27 = lVar19 + *(long *)(prVar26 + 0xb0);
      prVar25 = arStack_12b48;
      *(undefined4 *)(lVar27 + 0xb0) = 0x4b189680;
      *(undefined4 *)(lVar27 + 0xb4) = 0x4b189680;
      *(undefined4 *)(lVar27 + 0xb8) = 0x4b189680;
      lVar27 = lVar19 + *(long *)(prVar26 + 0xb0);
      *(undefined4 *)(lVar27 + 0xc0) = 0xcb189680;
      *(undefined4 *)(lVar27 + 0xc4) = 0xcb189680;
      *(undefined4 *)(lVar27 + 200) = 0xcb189680;
      if ((uVar35 & 0x2000000) == 0) {
        prVar25 = (rglString *)(lVar19 + *(long *)(prVar26 + 0xb0));
      }
                    /* try { // try from 00ec6538 to 00ec653c has its CatchHandler @ 00ec772f */
      rglString::rglString((rglString *)&ppuStack_121a8,prVar25);
      if (((byte)prVar26[0x9b] & 2) != 0) {
                    /* try { // try from 00ec6556 to 00ec66c4 has its CatchHandler @ 00ec8062 */
        rglString::operator=(arStack_12c88,arStack_12be8);
      }
      lVar27 = *(long *)(prVar26 + 0xb0);
      uVar9 = rglResource_manager::create_meta_mesh_copy
                        ((rglResource_manager *)rgl_rm,(rglString *)&ppuStack_121a8,true);
      *(undefined8 *)(lVar19 + lVar27 + 0x98) = uVar9;
      lVar11 = *(long *)(prVar26 + 0xb0);
      iVar31 = 0;
      lVar27 = *(long *)(lVar11 + 0x98 + lVar19);
      if (0 < *(int *)(lVar27 + 0xc0)) {
        do {
          lVar20 = (long)iVar31 * 0x18;
          lVar28 = *(long *)(lVar27 + 0x50 + lVar20) - *(long *)(lVar27 + 0x48 + lVar20);
          if (lVar28 >> 3 != 0) {
            plVar16 = *(long **)(lVar27 + 0x48 + lVar20);
            plVar29 = (long *)(lVar28 + (long)plVar16);
            do {
              lVar27 = *plVar16;
              lVar11 = lVar11 + lVar19;
              plVar16 = plVar16 + 1;
              fVar36 = *(float *)(lVar11 + 0xb0);
              if (*(float *)(lVar27 + 0x394) <= *(float *)(lVar11 + 0xb0)) {
                fVar36 = *(float *)(lVar27 + 0x394);
              }
              fVar37 = *(float *)(lVar11 + 0xb4);
              if (*(float *)(lVar27 + 0x398) <= *(float *)(lVar11 + 0xb4)) {
                fVar37 = *(float *)(lVar27 + 0x398);
              }
              fVar38 = *(float *)(lVar11 + 0xb8);
              if (*(float *)(lVar27 + 0x39c) <= *(float *)(lVar11 + 0xb8)) {
                fVar38 = *(float *)(lVar27 + 0x39c);
              }
              *(float *)(lVar11 + 0xb4) = fVar37;
              *(float *)(lVar11 + 0xb0) = fVar36;
              *(float *)(lVar11 + 0xb8) = fVar38;
              lVar11 = lVar19 + *(long *)(prVar26 + 0xb0);
              in_XMM1_Da = *(float *)(lVar27 + 0x3a8);
              in_XMM1_Db = 0;
              fVar36 = *(float *)(lVar11 + 0xc0);
              if (*(float *)(lVar11 + 0xc0) <= *(float *)(lVar27 + 0x3a4)) {
                fVar36 = *(float *)(lVar27 + 0x3a4);
              }
              fVar37 = *(float *)(lVar11 + 0xc4);
              if (*(float *)(lVar11 + 0xc4) <= in_XMM1_Da) {
                fVar37 = in_XMM1_Da;
              }
              fVar38 = *(float *)(lVar11 + 200);
              if (*(float *)(lVar11 + 200) <= *(float *)(lVar27 + 0x3ac)) {
                fVar38 = *(float *)(lVar27 + 0x3ac);
              }
              *(float *)(lVar11 + 0xc4) = fVar37;
              *(float *)(lVar11 + 0xc0) = fVar36;
              *(float *)(lVar11 + 200) = fVar38;
              lVar11 = *(long *)(prVar26 + 0xb0);
            } while (plVar29 != plVar16);
          }
          lVar27 = *(long *)(lVar11 + 0x98 + lVar19);
          iVar31 = iVar31 + 1;
        } while (iVar31 < *(int *)(lVar27 + 0xc0));
      }
      cVar7 = rglString::operator==(arStack_12c88,"0");
                    /* try { // try from 00ec6953 to 00ec6a02 has its CatchHandler @ 00ec8062 */
      if ((cVar7 == '\0') &&
         (cVar7 = rglString::operator==(arStack_12c88,"bo_SpeedTree"), cVar7 == '\0')) {
        lVar27 = *(long *)(prVar26 + 0xb0);
        uVar9 = rglResource_manager::get_body((rglResource_manager *)rgl_rm,arStack_12c88);
        *(undefined8 *)(lVar19 + lVar27 + 0xa0) = uVar9;
        lVar27 = *(long *)(prVar26 + 0xb0);
        lVar11 = *(long *)(lVar19 + lVar27 + 0xa0);
        iVar31 = (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))();
        if (iVar31 == 0) {
                    /* try { // try from 00ec6b32 to 00ec6b36 has its CatchHandler @ 00ec8062 */
          unaff_RBX = operator_new(0x78);
          lVar11 = *(long *)(lVar11 + 0xb0);
          lVar20 = *(long *)(lVar11 + 0x38);
          lVar28 = *(long *)(lVar11 + 0x30);
          *(undefined4 *)(unaff_RBX + 1) = *(undefined4 *)(lVar11 + 8);
          *(undefined4 *)((long)unaff_RBX + 0xc) = *(undefined4 *)(lVar11 + 0xc);
          *(undefined4 *)(unaff_RBX + 2) = *(undefined4 *)(lVar11 + 0x10);
          *(undefined8 *)((long)unaff_RBX + 0x14) = *(undefined8 *)(lVar11 + 0x14);
          *(undefined8 *)((long)unaff_RBX + 0x1c) = *(undefined8 *)(lVar11 + 0x1c);
          lVar4 = *(long *)(lVar11 + 0x28);
          unaff_RBX[7] = lVar20;
          lVar20 = *(long *)(lVar11 + 0x48);
          unaff_RBX[6] = lVar28;
          lVar28 = *(long *)(lVar11 + 0x40);
          unaff_RBX[5] = lVar4;
          *unaff_RBX = (long)&PTR__rglSphere_01419970;
          unaff_RBX[9] = lVar20;
          lVar20 = *(long *)(lVar11 + 0x58);
          unaff_RBX[8] = lVar28;
          lVar28 = *(long *)(lVar11 + 0x50);
          unaff_RBX[0xb] = lVar20;
          lVar20 = *(long *)(lVar11 + 0x68);
          unaff_RBX[10] = lVar28;
          lVar28 = *(long *)(lVar11 + 0x60);
          unaff_RBX[0xd] = lVar20;
          uVar1 = *(undefined4 *)(lVar11 + 0x70);
          unaff_RBX[0xc] = lVar28;
          *(undefined4 *)(unaff_RBX + 0xe) = uVar1;
        }
        else {
          iVar31 = (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))();
          if (iVar31 == 1) {
                    /* try { // try from 00ec6c60 to 00ec6d2b has its CatchHandler @ 00ec8062 */
            unaff_RBX = operator_new(0x98);
            lVar11 = *(long *)(lVar11 + 0xb0);
            lVar20 = *(long *)(lVar11 + 0x30);
            lVar28 = *(long *)(lVar11 + 0x38);
            *(undefined4 *)(unaff_RBX + 1) = *(undefined4 *)(lVar11 + 8);
            *(undefined4 *)((long)unaff_RBX + 0xc) = *(undefined4 *)(lVar11 + 0xc);
            *(undefined4 *)(unaff_RBX + 2) = *(undefined4 *)(lVar11 + 0x10);
            *(undefined8 *)((long)unaff_RBX + 0x14) = *(undefined8 *)(lVar11 + 0x14);
            *(undefined8 *)((long)unaff_RBX + 0x1c) = *(undefined8 *)(lVar11 + 0x1c);
            lVar4 = *(long *)(lVar11 + 0x28);
            unaff_RBX[7] = lVar28;
            unaff_RBX[6] = lVar20;
            lVar20 = *(long *)(lVar11 + 0x48);
            lVar28 = *(long *)(lVar11 + 0x40);
            unaff_RBX[5] = lVar4;
            *unaff_RBX = (long)&PTR__rglCapsule_01419a20;
            unaff_RBX[8] = lVar28;
            unaff_RBX[9] = lVar20;
            lVar20 = *(long *)(lVar11 + 0x58);
            unaff_RBX[10] = *(long *)(lVar11 + 0x50);
            unaff_RBX[0xb] = lVar20;
            lVar20 = *(long *)(lVar11 + 0x60);
            unaff_RBX[0xd] = *(long *)(lVar11 + 0x68);
            unaff_RBX[0xc] = lVar20;
            lVar20 = *(long *)(lVar11 + 0x78);
            unaff_RBX[0xe] = *(long *)(lVar11 + 0x70);
            unaff_RBX[0xf] = lVar20;
            lVar20 = *(long *)(lVar11 + 0x80);
            unaff_RBX[0x11] = *(long *)(lVar11 + 0x88);
            unaff_RBX[0x10] = lVar20;
            *(undefined4 *)(unaff_RBX + 0x12) = *(undefined4 *)(lVar11 + 0x90);
          }
          else {
            iVar31 = (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))();
            if (iVar31 == 2) {
                    /* try { // try from 00ec6e54 to 00ec6e58 has its CatchHandler @ 00ec8062 */
              unaff_RBX = operator_new(0x128);
              lVar11 = *(long *)(lVar11 + 0xb0);
              *(undefined4 *)((long)unaff_RBX + 0x14) = 100000000;
              *(undefined4 *)(unaff_RBX + 3) = 100000000;
              *(undefined4 *)((long)unaff_RBX + 0x1c) = 0xfa0a1f00;
              *(undefined4 *)(unaff_RBX + 4) = 0xfa0a1f00;
              *(undefined4 *)(unaff_RBX + 6) = 0;
              *(undefined4 *)((long)unaff_RBX + 0x34) = 0;
              *(undefined4 *)(unaff_RBX + 7) = 0;
              *(undefined4 *)(unaff_RBX + 8) = 0;
              *(undefined4 *)((long)unaff_RBX + 0x44) = 0;
              *(undefined4 *)(unaff_RBX + 9) = 0;
              iVar31 = *(int *)(lVar11 + 0x120);
              *(undefined4 *)(unaff_RBX + 1) = 0xffffffff;
              *(undefined4 *)((long)unaff_RBX + 0xc) = 8;
              *(undefined4 *)(unaff_RBX + 2) = 0xffffffff;
              unaff_RBX[5] = 0;
              *unaff_RBX = (long)&PTR__rglQuad_01419ad8;
              uVar1 = *(undefined4 *)(lVar11 + 0xc);
              *(int *)(unaff_RBX + 0x24) = iVar31;
              *(undefined4 *)((long)unaff_RBX + 0xc) = uVar1;
              if (0 < iVar31) {
                lVar20 = 0;
                do {
                  uVar9 = *(undefined8 *)(lVar11 + 0x98 + lVar20);
                  *(undefined8 *)((long)unaff_RBX + lVar20 + 0x90) =
                       *(undefined8 *)(lVar11 + 0x90 + lVar20);
                  *(undefined8 *)((long)unaff_RBX + lVar20 + 0x98) = uVar9;
                  lVar20 = lVar20 + 0x10;
                } while (((ulong)(iVar31 - 1) + 1) * 0x10 != lVar20);
              }
              *(undefined4 *)((long)unaff_RBX + 0x124) = 0xffffffff;
              pfVar21 = (float *)(unaff_RBX + 0x1c);
              iVar34 = 0;
              while (iVar34 < iVar31) {
                iVar34 = iVar34 + 1;
                pfVar12 = (float *)(unaff_RBX + ((long)(iVar34 % iVar31) + 5) * 2);
                fVar36 = (pfVar12[1] - pfVar21[-0x23]) * *(float *)(unaff_RBX + 0x1a) -
                         (*pfVar12 - pfVar21[-0x24]) * *(float *)((long)unaff_RBX + 0xd4);
                fVar37 = (*pfVar12 - pfVar21[-0x24]) * *(float *)(unaff_RBX + 0x1b) -
                         *(float *)(unaff_RBX + 0x1a) * (pfVar12[2] - pfVar21[-0x22]);
                fVar38 = *(float *)((long)unaff_RBX + 0xd4) * (pfVar12[2] - pfVar21[-0x22]) -
                         *(float *)(unaff_RBX + 0x1b) * (pfVar12[1] - pfVar21[-0x23]);
                pfVar21[2] = fVar36;
                pfVar21[1] = fVar37;
                *pfVar21 = fVar38;
                fVar36 = fVar37 * fVar37 + fVar38 * fVar38 + fVar36 * fVar36;
                pfVar21[3] = fVar36;
                if (0.0 < fVar36) {
                  fVar37 = SQRT(fVar36);
                  if (NAN(fVar37)) {
                    fVar37 = sqrtf(fVar36);
                  }
                  iVar31 = (int)unaff_RBX[0x24];
                  fVar37 = 1.0 / fVar37;
                  *pfVar21 = *pfVar21 * fVar37;
                  pfVar21[1] = pfVar21[1] * fVar37;
                  pfVar21[2] = fVar37 * pfVar21[2];
                }
                else {
                  *pfVar21 = 0.0;
                  pfVar21[1] = 1.0;
                  pfVar21[2] = 0.0;
                }
                pfVar21 = pfVar21 + 4;
              }
              if (iVar31 < 1) {
                    /* WARNING: Subroutine does not return */
                __assert_fail("num_edges > 0",
                              "/home/taleworlds/Develop/MBExp/Program/src/../../rgl/rglBody.h",0x2dd
                              ,"virtual rglVec3 rglQuad::box_min_()");
              }
              fVar36 = *(float *)(unaff_RBX + 10);
              fVar37 = *(float *)((long)unaff_RBX + 0x54);
              fVar38 = *(float *)(unaff_RBX + 0xb);
              in_XMM1_Da = fVar38;
              fVar39 = fVar37;
              fVar40 = fVar36;
              if (iVar31 != 1) {
                pfVar21 = (float *)(unaff_RBX + 0xc);
                do {
                  if (*pfVar21 <= fVar40) {
                    fVar40 = *pfVar21;
                  }
                  pfVar12 = pfVar21 + 4;
                  if (pfVar21[1] <= fVar39) {
                    fVar39 = pfVar21[1];
                  }
                  if (pfVar21[2] <= in_XMM1_Da) {
                    in_XMM1_Da = pfVar21[2];
                  }
                  pfVar21 = pfVar12;
                } while (pfVar12 != (float *)(unaff_RBX + ((ulong)(iVar31 - 2) + 7) * 2));
              }
              in_XMM1_Db = 0;
              unaff_RBX[6] = CONCAT44(fVar39,fVar40);
              unaff_RBX[7] = (ulong)(uint)in_XMM1_Da | unaff_RBX[0xb] & 0xffffffff00000000U;
              if (iVar31 != 1) {
                pfVar21 = (float *)(unaff_RBX + 0xc);
                do {
                  if (fVar36 <= *pfVar21) {
                    fVar36 = *pfVar21;
                  }
                  pfVar12 = pfVar21 + 4;
                  if (fVar37 <= pfVar21[1]) {
                    fVar37 = pfVar21[1];
                  }
                  if (fVar38 <= pfVar21[2]) {
                    fVar38 = pfVar21[2];
                  }
                  pfVar21 = pfVar12;
                } while ((float *)(unaff_RBX + ((ulong)(iVar31 - 2) + 7) * 2) != pfVar12);
              }
              unaff_RBX[8] = CONCAT44(fVar37,fVar36);
              unaff_RBX[9] = (ulong)(uint)fVar38 | unaff_RBX[0xb] & 0xffffffff00000000U;
            }
            else {
              iVar31 = (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))();
              if (iVar31 == 3) {
                unaff_RBX = operator_new(0x60);
                lVar11 = *(long *)(lVar11 + 0xb0);
                *(undefined4 *)(unaff_RBX + 1) = 0xffffffff;
                *(undefined4 *)((long)unaff_RBX + 0xc) = 8;
                *(undefined4 *)(unaff_RBX + 2) = 0xffffffff;
                *(undefined4 *)((long)unaff_RBX + 0x14) = 100000000;
                *(undefined4 *)(unaff_RBX + 3) = 100000000;
                *(undefined4 *)((long)unaff_RBX + 0x1c) = 0xfa0a1f00;
                *(undefined4 *)(unaff_RBX + 4) = 0xfa0a1f00;
                *(undefined4 *)(unaff_RBX + 6) = 0;
                *(undefined4 *)((long)unaff_RBX + 0x34) = 0;
                *(undefined4 *)(unaff_RBX + 7) = 0;
                *(undefined4 *)(unaff_RBX + 8) = 0;
                *(undefined4 *)((long)unaff_RBX + 0x44) = 0;
                *(undefined4 *)(unaff_RBX + 9) = 0;
                unaff_RBX[5] = 0;
                *unaff_RBX = (long)&PTR__rglComposite_body_0141cd10;
                iVar31 = *(int *)(lVar11 + 0x58);
                *(int *)(unaff_RBX + 0xb) = iVar31;
                if (0xfe0000000000000 < (ulong)(long)iVar31) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ec7fea to 00ec7fee has its CatchHandler @ 00ec7fca */
                  __cxa_throw_bad_array_new_length();
                }
                    /* try { // try from 00ec6dc3 to 00ec6e3f has its CatchHandler @ 00ec7fca */
                pvVar13 = operator_new__((long)iVar31 * 8);
                unaff_RBX[10] = (long)pvVar13;
                if (0 < (int)unaff_RBX[0xb]) {
                  lVar20 = 0;
                  iVar31 = 0;
                  while( true ) {
                    puVar14 = (undefined8 *)((long)pvVar13 + lVar20);
                    uVar9 = (**(code **)(**(long **)(*(long *)(lVar11 + 0x50) + lVar20) + 0x30))();
                    iVar31 = iVar31 + 1;
                    lVar20 = lVar20 + 8;
                    *puVar14 = uVar9;
                    if ((int)unaff_RBX[0xb] <= iVar31) break;
                    pvVar13 = (void *)unaff_RBX[10];
                  }
                }
                *(undefined4 *)(unaff_RBX + 1) = *(undefined4 *)(lVar11 + 8);
                *(undefined4 *)((long)unaff_RBX + 0xc) = *(undefined4 *)(lVar11 + 0xc);
                lVar11 = (**(code **)(*unaff_RBX + 0x68))(unaff_RBX);
                unaff_RBX[6] = lVar11;
                unaff_RBX[7] = CONCAT44(in_XMM1_Db,in_XMM1_Da);
                lVar11 = (**(code **)(*unaff_RBX + 0x70))(unaff_RBX);
                unaff_RBX[8] = lVar11;
                unaff_RBX[9] = CONCAT44(in_XMM1_Db,in_XMM1_Da);
              }
              else {
                iVar31 = (**(code **)(**(long **)(lVar11 + 0xb0) + 0x10))();
                if (iVar31 == 4) {
                  lVar11 = *(long *)(lVar11 + 0xb0);
                    /* try { // try from 00ec7262 to 00ec758f has its CatchHandler @ 00ec8062 */
                  unaff_RBX = operator_new(0x60);
                  *(undefined4 *)((long)unaff_RBX + 0x14) = 100000000;
                  *(undefined4 *)(unaff_RBX + 3) = 100000000;
                  *(undefined4 *)((long)unaff_RBX + 0x1c) = 0xfa0a1f00;
                  *(undefined4 *)(unaff_RBX + 4) = 0xfa0a1f00;
                  *(undefined4 *)(unaff_RBX + 6) = 0;
                  *(undefined4 *)((long)unaff_RBX + 0x34) = 0;
                  *(undefined4 *)(unaff_RBX + 7) = 0;
                  *(undefined4 *)(unaff_RBX + 8) = 0;
                  *(undefined4 *)((long)unaff_RBX + 0x44) = 0;
                  *(undefined4 *)(unaff_RBX + 9) = 0;
                  unaff_RBX[5] = 0;
                  *unaff_RBX = (long)&PTR__rglComposite_body_0141cd10;
                  unaff_RBX[10] = 0;
                  *(undefined4 *)(unaff_RBX + 1) = 0xffffffff;
                  *(undefined4 *)((long)unaff_RBX + 0xc) = 8;
                  *(undefined4 *)(unaff_RBX + 2) = 0xffffffff;
                  iVar31 = (int)(*(long *)(lVar11 + 0x88) - *(long *)(lVar11 + 0x80) >> 5);
                  *(int *)(unaff_RBX + 0xb) = iVar31;
                  if (0xfe0000000000000 < (ulong)(long)iVar31) {
                    /* WARNING: Subroutine does not return */
                    __cxa_throw_bad_array_new_length();
                  }
                  pvVar13 = operator_new__((long)iVar31 * 8);
                  lVar20 = 0;
                  iVar31 = 0;
                  unaff_RBX[10] = (long)pvVar13;
                  if (0 < (int)unaff_RBX[0xb]) {
                    do {
                      puVar14 = operator_new(0x128);
                      lVar28 = unaff_RBX[10];
                      *(undefined4 *)((long)puVar14 + 0x14) = 100000000;
                      *(undefined4 *)(puVar14 + 3) = 100000000;
                      *(undefined4 *)((long)puVar14 + 0x1c) = 0xfa0a1f00;
                      *(undefined4 *)(puVar14 + 4) = 0xfa0a1f00;
                      puVar14[5] = 0;
                      *(undefined4 *)(puVar14 + 6) = 0;
                      *(undefined4 *)((long)puVar14 + 0x34) = 0;
                      *(undefined4 *)(puVar14 + 7) = 0;
                      *(undefined4 *)(puVar14 + 8) = 0;
                      *(undefined4 *)((long)puVar14 + 0x44) = 0;
                      *(undefined4 *)(puVar14 + 9) = 0;
                      *puVar14 = &PTR__rglQuad_01419ad8;
                      *(undefined4 *)(puVar14 + 1) = 0xffffffff;
                      *(undefined4 *)((long)puVar14 + 0xc) = 8;
                      *(undefined4 *)(puVar14 + 2) = 0xffffffff;
                      *(undefined4 *)(puVar14 + 0x24) = 0;
                      *(undefined4 *)((long)puVar14 + 0x124) = 0xffffffff;
                      *(undefined8 **)(lVar28 + lVar20) = puVar14;
                      lVar28 = unaff_RBX[10];
                      lVar30 = lVar20 * 4 + *(long *)(lVar11 + 0x80);
                      lVar4 = *(long *)(lVar20 + lVar28);
                      uVar1 = *(undefined4 *)(lVar30 + 0x1c);
                      uVar2 = *(undefined4 *)(lVar30 + 4);
                      *(long **)(lVar4 + 0x28) = unaff_RBX;
                      lVar30 = lVar20 * 4 + *(long *)(lVar11 + 0x80);
                      lVar28 = *(long *)(lVar20 + lVar28);
                      *(undefined4 *)(lVar4 + 8) = uVar1;
                      *(undefined4 *)(lVar4 + 0xc) = uVar2;
                      iVar34 = *(int *)(lVar30 + 8);
                      *(int *)(lVar28 + 0x120) = iVar34;
                      if (0 < iVar34) {
                        lVar15 = 0;
                        lVar4 = *(long *)(lVar11 + 0x50);
                        do {
                          lVar22 = (long)*(int *)(lVar30 + 0xc + lVar15) * 0x10;
                          uVar9 = *(undefined8 *)(lVar4 + 8 + lVar22);
                          *(undefined8 *)(lVar28 + 0x90 + lVar15 * 4) =
                               *(undefined8 *)(lVar4 + lVar22);
                          *(undefined8 *)(lVar28 + 0x98 + lVar15 * 4) = uVar9;
                          lVar15 = lVar15 + 4;
                        } while ((ulong)(iVar34 - 1) * 4 + 4 != lVar15);
                      }
                      iVar31 = iVar31 + 1;
                      lVar20 = lVar20 + 8;
                    } while (iVar31 < (int)unaff_RBX[0xb]);
                  }
                  lVar20 = *unaff_RBX;
                  uStack_13088 = 0x3f800000;
                  uStack_13084 = 0;
                  uStack_13080 = 0;
                  uStack_13078 = 0;
                  uStack_13074 = 0x3f800000;
                  uStack_13070 = 0;
                  uStack_13068 = 0;
                  uStack_13064 = 0;
                  uStack_13060 = 0x3f800000;
                  uStack_13058 = 0;
                  uStack_13054 = 0;
                  uStack_13050 = 0;
                  if (*(code **)(lVar20 + 0x48) == rglComposite_body::set_frame) {
                    if (0 < (int)unaff_RBX[0xb]) {
                      lVar20 = 0;
                      iVar31 = 0;
                      do {
                        (**(code **)(**(long **)(unaff_RBX[10] + lVar20) + 0x48))
                                  (*(long **)(unaff_RBX[10] + lVar20),&uStack_13088);
                        iVar31 = iVar31 + 1;
                        lVar20 = lVar20 + 8;
                      } while (iVar31 < (int)unaff_RBX[0xb]);
                      lVar20 = *unaff_RBX;
                    }
                    if (*(code **)(lVar20 + 0x78) == rglBody_part::refresh_min_max) {
                      lVar20 = (**(code **)(lVar20 + 0x68))();
                      unaff_RBX[6] = lVar20;
                      unaff_RBX[7] = CONCAT44(in_XMM1_Db,in_XMM1_Da);
                      lVar20 = (**(code **)(*unaff_RBX + 0x70))(unaff_RBX);
                      unaff_RBX[8] = lVar20;
                      unaff_RBX[9] = CONCAT44(in_XMM1_Db,in_XMM1_Da);
                    }
                    else {
                      (**(code **)(lVar20 + 0x78))(unaff_RBX);
                    }
                  }
                  else {
                    (**(code **)(lVar20 + 0x48))(unaff_RBX,&uStack_13088);
                  }
                  if (*(code **)(*unaff_RBX + 0x50) == rglComposite_body::set_entity_id) {
                    lVar20 = 0;
                    iVar31 = 0;
                    if (0 < (int)unaff_RBX[0xb]) {
                      do {
                        (**(code **)(**(long **)(unaff_RBX[10] + lVar20) + 0x50))
                                  (*(long **)(unaff_RBX[10] + lVar20),lVar11 + 0x10);
                        iVar31 = iVar31 + 1;
                        lVar20 = lVar20 + 8;
                      } while (iVar31 < (int)unaff_RBX[0xb]);
                    }
                    *(undefined4 *)((long)unaff_RBX + 0xc) = *(undefined4 *)(lVar11 + 0xc);
                  }
                  else {
                    /* try { // try from 00ec7f9a to 00ec7fc9 has its CatchHandler @ 00ec8062 */
                    (**(code **)(*unaff_RBX + 0x50))(unaff_RBX,lVar11 + 0x10);
                    *(undefined4 *)((long)unaff_RBX + 0xc) = *(undefined4 *)(lVar11 + 0xc);
                  }
                }
              }
            }
          }
        }
        *(long **)(lVar19 + lVar27 + 0xa8) = unaff_RBX;
      }
      else {
        *(undefined8 *)(*(long *)(prVar26 + 0xb0) + 0xa0 + lVar19) = 0;
      }
      iVar17 = iVar17 + 1;
      lVar19 = lVar19 + 0xd0;
      rglString::~rglString((rglString *)&ppuStack_121a8);
      if (*(int *)(prVar26 + 0xa0) <= iVar17) goto LAB_00ec6be4;
      prVar25 = *(rglString **)(prVar26 + 0xb0);
    } while( true );
  }
  goto LAB_00ec6beb;
LAB_00ec6be4:
  uVar35 = *(ulong *)(prVar26 + 0x98);
LAB_00ec6beb:
  if ((uVar35 & 0x4000000) == 0) {
    *(undefined4 *)(prVar26 + 0xa4) = 0xbf800000;
    *(undefined4 *)(prVar26 + 0xa8) = 0xbf800000;
  }
  else {
                    /* try { // try from 00ec719f to 00ec7228 has its CatchHandler @ 00ec772f */
    cVar7 = rglString::has_more_tokens(arStack_12258);
    if (cVar7 == '\0') {
      uVar9 = rglString::char_p(arStack_12300);
      rgl_error("Unexpected End of File while reading file: %s",uVar9);
    }
    rglString::next_token(arStack_12258,local_a048,&iStack_1309c);
    dVar5 = strtod(local_a048,(char **)0x0);
    *(float *)(prVar26 + 0xa4) = (float)dVar5;
    cVar7 = rglString::has_more_tokens(arStack_12258);
    if (cVar7 == '\0') {
                    /* try { // try from 00ec808b to 00ec80c3 has its CatchHandler @ 00ec772f */
      uVar9 = rglString::char_p(arStack_12300);
      rgl_error("Unexpected End of File while reading file: %s",uVar9);
    }
    rglString::next_token(arStack_12258,local_8048,&iStack_13098);
    dVar5 = strtod(local_8048,(char **)0x0);
    *(float *)(prVar26 + 0xa8) = (float)dVar5;
  }
  rglString::~rglString(arStack_12b48);
  rglString::~rglString(arStack_12be8);
  rglString::~rglString(arStack_12c88);
  iVar24 = iVar24 + 1;
  lStack_130c8 = lStack_130c8 + 0xb8;
  if (num_flora_kinds <= iVar24) goto LAB_00ec7756;
  goto LAB_00ec6187;
}

