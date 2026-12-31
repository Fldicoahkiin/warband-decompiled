// Game::load_module_data(int)  Linux 0xf2d070

/* Game::load_module_data(int) */

void __thiscall Game::load_module_data(Game *this,int param_1)

{
  rglString *prVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  char cVar12;
  uint uVar13;
  char *pcVar14;
  ulong *puVar15;
  undefined8 uVar16;
  long *plVar17;
  ulong *puVar18;
  ulong *puVar19;
  _Deque_base<int,std::allocator<int>> *p_Var20;
  void *pvVar21;
  undefined4 *puVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  rglString *prVar26;
  rglString *prVar27;
  undefined8 *puVar28;
  _Deque_base<int,std::allocator<int>> *p_Var29;
  long lVar30;
  float *pfVar31;
  long *plVar32;
  int *piVar33;
  float *pfVar34;
  long lVar35;
  ulong uVar36;
  int iVar37;
  rglString *prVar38;
  float *pfVar39;
  float *pfVar40;
  int iVar41;
  rglString *prVar42;
  rglString *prVar43;
  ulong uVar44;
  long lVar45;
  long in_FS_OFFSET;
  double dVar46;
  float fVar47;
  long lStack_2b4f8;
  ulong *puStack_2b4f0;
  long lStack_2b4e8;
  long lStack_2b4e0;
  long lStack_2b4d8;
  int iStack_2b494;
  int iStack_2b490;
  int iStack_2b48c;
  int iStack_2b488;
  int iStack_2b484;
  int iStack_2b480;
  int iStack_2b47c;
  int iStack_2b478;
  int iStack_2b474;
  int iStack_2b470;
  int iStack_2b46c;
  int iStack_2b468;
  int iStack_2b464;
  int iStack_2b460;
  int iStack_2b45c;
  int iStack_2b458;
  int iStack_2b454;
  int iStack_2b450;
  undefined4 uStack_2b44c;
  undefined4 uStack_2b448;
  undefined4 uStack_2b444;
  undefined4 uStack_2b440;
  undefined4 uStack_2b43c;
  undefined4 uStack_2b438;
  undefined4 uStack_2b434;
  int iStack_2b430;
  int iStack_2b42c;
  int iStack_2b428;
  int iStack_2b424;
  int iStack_2b420;
  int iStack_2b41c;
  long lStack_2b418;
  undefined8 uStack_2b410;
  undefined8 uStack_2b408;
  undefined8 uStack_2b400;
  undefined8 uStack_2b3f8;
  undefined8 uStack_2b3f0;
  undefined8 uStack_2b3e8;
  undefined8 uStack_2b3e0;
  undefined8 uStack_2b3d8;
  undefined8 uStack_2b3d0;
  long lStack_2b3c8;
  undefined8 uStack_2b3c0;
  undefined8 uStack_2b3b8;
  undefined8 uStack_2b3b0;
  undefined8 uStack_2b3a8;
  undefined8 uStack_2b3a0;
  undefined8 uStack_2b398;
  undefined8 uStack_2b390;
  undefined8 uStack_2b388;
  undefined8 uStack_2b380;
  long lStack_2b378;
  undefined8 uStack_2b370;
  undefined8 uStack_2b368;
  undefined8 uStack_2b360;
  undefined8 uStack_2b358;
  undefined8 uStack_2b350;
  undefined8 uStack_2b348;
  undefined8 uStack_2b340;
  undefined8 uStack_2b338;
  undefined8 uStack_2b330;
  rglString arStack_2b328 [160];
  rglString arStack_2b288 [160];
  rglString arStack_2b1e8 [160];
  rglString arStack_2b148 [160];
  rglString arStack_2b0a8 [160];
  rglString arStack_2b008 [160];
  rglString arStack_2af68 [160];
  rglString arStack_2aec8 [160];
  rglAI_mesh arStack_2ae28 [8];
  void *pvStack_2ae20;
  void *pvStack_2ae00;
  undefined8 *puStack_2ade0;
  undefined4 uStack_2adc8;
  undefined8 *puStack_2adc0;
  undefined4 uStack_2ada8;
  long lStack_2ada0;
  undefined4 uStack_2ad88;
  undefined **ppuStack_2ad48;
  rglString arStack_2ad40 [152];
  int iStack_2aca8;
  undefined1 uStack_2ac9c;
  rglString arStack_2ac98 [152];
  undefined8 uStack_2ac00;
  undefined1 uStack_2abf8;
  undefined **ppuStack_2abe8;
  rglString arStack_2abe0 [152];
  undefined4 uStack_2ab48;
  undefined1 uStack_2ab3c;
  rglString arStack_2ab38 [152];
  undefined8 uStack_2aaa0;
  undefined1 uStack_2aa98;
  undefined **ppuStack_2aa88;
  rglString arStack_2aa80 [152];
  undefined4 uStack_2a9e8;
  undefined1 uStack_2a9dc;
  rglString arStack_2a9d8 [152];
  undefined8 uStack_2a940;
  undefined1 uStack_2a938;
  undefined **ppuStack_2a928;
  rglString arStack_2a920 [152];
  undefined4 uStack_2a888;
  undefined1 uStack_2a87c;
  rglString arStack_2a878 [152];
  undefined8 uStack_2a7e0;
  undefined1 uStack_2a7d8;
  undefined **ppuStack_2a7c8;
  rglString arStack_2a7c0 [152];
  undefined4 uStack_2a728;
  undefined1 uStack_2a71c;
  rglString arStack_2a718 [152];
  undefined8 uStack_2a680;
  undefined1 uStack_2a678;
  undefined **ppuStack_2a668;
  rglString arStack_2a660 [152];
  undefined4 uStack_2a5c8;
  undefined1 uStack_2a5bc;
  rglString arStack_2a5b8 [152];
  undefined8 uStack_2a520;
  undefined1 uStack_2a518;
  undefined **ppuStack_2a508;
  rglString arStack_2a500 [152];
  undefined4 uStack_2a468;
  undefined1 uStack_2a45c;
  rglString arStack_2a458 [152];
  undefined8 uStack_2a3c0;
  undefined1 uStack_2a3b8;
  undefined **ppuStack_2a3a8;
  rglString arStack_2a3a0 [152];
  undefined4 uStack_2a308;
  undefined1 uStack_2a2fc;
  rglString arStack_2a2f8 [152];
  undefined8 uStack_2a260;
  undefined1 uStack_2a258;
  char acStack_2a248 [512];
  char cStack_2a048;
  char acStack_2a047 [8191];
  char acStack_28048 [8192];
  char acStack_26048 [8192];
  char cStack_24048;
  char acStack_24047 [8191];
  char cStack_22048;
  char acStack_22047 [8191];
  char cStack_20048;
  char acStack_20047 [8191];
  char cStack_1e048;
  char acStack_1e047 [8191];
  char cStack_1c048;
  char acStack_1c047 [8191];
  char acStack_1a048 [8192];
  char acStack_18048 [8192];
  char acStack_16048 [8192];
  char acStack_14048 [8192];
  char acStack_12048 [8192];
  char cStack_10048;
  char acStack_10047 [8191];
  char local_e048;
  char local_e047 [8191];
  char local_c048 [8192];
  char local_a048 [8192];
  char local_8048 [8192];
  char local_6048;
  char local_6047 [8191];
  char local_4048;
  char local_4047 [8191];
  char local_2048 [8200];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_2b328);
                    /* try { // try from 00f2d0b0 to 00f2d0b4 has its CatchHandler @ 00f2f19a */
  rglString::rglString(arStack_2b288);
                    /* try { // try from 00f2d0bd to 00f2d0c1 has its CatchHandler @ 00f2f192 */
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2ad48);
  iStack_2aca8 = 0;
  uStack_2ac9c = 0;
  uStack_2abf8 = 1;
  uStack_2ac00 = 0;
  ppuStack_2ad48 = &PTR_clear_0141be78;
                    /* try { // try from 00f2d0fd to 00f2d290 has its CatchHandler @ 00f2f1a2 */
  pcVar14 = (char *)mod_direct(this,"factions.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_2ad48,pcVar14);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,arStack_2b328);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,arStack_2b288);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,&iStack_2b494);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,(int *)(this + 0x14200));
  if (0x80 < (int)*(uint *)(this + 0x14200)) {
                    /* try { // try from 00f2f188 to 00f2f18c has its CatchHandler @ 00f2f1a2 */
    rgl_error("Too Many Factions: %d (Max should be %d)",(ulong)*(uint *)(this + 0x14200),0x80);
  }
  prVar38 = *(rglString **)(this + 0x141f8);
  if (prVar38 != (rglString *)0x0) {
    prVar26 = prVar38 + *(long *)(prVar38 + -8) * 0xd48;
    if (prVar26 != prVar38) {
      prVar27 = prVar26 + -0x988;
      do {
        prVar38 = prVar26 + -0xd48;
        if (prVar27 != (rglString *)0x0) {
          prVar42 = prVar26 + -8;
          while (prVar27 != prVar42) {
            prVar42 = prVar42 + -0x98;
            rglString::~rglString(prVar42);
          }
        }
        if (*(void **)(prVar26 + -0x9e0) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar26 + -0x9e0));
        }
        prVar42 = *(rglString **)(prVar26 + -0xa00);
        prVar1 = *(rglString **)(prVar26 + -0x9f8);
        if (prVar1 != prVar42) {
          do {
            prVar43 = prVar42 + 0x98;
            rglString::~rglString(prVar42);
            prVar42 = prVar43;
          } while (prVar1 != prVar43);
          prVar42 = *(rglString **)(prVar26 + -0xa00);
        }
        if (prVar42 != (rglString *)0x0) {
          ::operator_delete(prVar42);
        }
        prVar27 = prVar27 + -0xd48;
        rglString::~rglString(prVar26 + -0xca8);
        rglString::~rglString(prVar38);
        prVar26 = prVar38;
      } while (*(rglString **)(this + 0x141f8) != prVar38);
    }
    operator_delete__(prVar38 + -8);
    *(undefined8 *)(this + 0x141f8) = 0;
  }
  uVar44 = (ulong)*(int *)(this + 0x14200);
  uVar36 = 0xffffffffffffffff;
  if (uVar44 < 0x9a00000000001) {
    uVar36 = uVar44 * 0xd48 + 8;
  }
  puVar15 = operator_new__(uVar36);
  *puVar15 = uVar44;
  prVar38 = (rglString *)(puVar15 + 1);
  lStack_2b4f8 = uVar44 - 1;
  if (lStack_2b4f8 != -1) {
    prVar26 = prVar38;
    do {
                    /* try { // try from 00f2d2b5 to 00f2d2b9 has its CatchHandler @ 00f2d65e */
      rglString::rglString(prVar26);
                    /* try { // try from 00f2d2c9 to 00f2d2cd has its CatchHandler @ 00f2d56a */
      rglString::rglString(prVar26 + 0xa0);
      prVar27 = prVar26 + 0x3c0;
      *(undefined8 *)(prVar26 + 0x348) = 0;
      *(undefined8 *)(prVar26 + 0x350) = 0;
      *(undefined8 *)(prVar26 + 0x358) = 0;
      *(undefined8 *)(prVar26 + 0x368) = 0;
      *(undefined8 *)(prVar26 + 0x370) = 0;
      *(undefined8 *)(prVar26 + 0x378) = 0;
      do {
                    /* try { // try from 00f2d334 to 00f2d338 has its CatchHandler @ 00f2d565 */
        rglString::rglString(prVar27);
        prVar27 = prVar27 + 0x98;
      } while (prVar27 != prVar26 + 0xd40);
      lStack_2b4f8 = lStack_2b4f8 + -1;
      prVar26[0xd44] = (rglString)0x0;
      *(undefined4 *)(prVar26 + 0xd40) = 0xffffffff;
      *(undefined4 *)(prVar26 + 0x360) = 0xbf800000;
      *(undefined4 *)(prVar26 + 0x364) = 0x3f800000;
      *(undefined4 *)(prVar26 + 0x344) = 0;
      prVar26[0x98] = (rglString)0x0;
      prVar26 = prVar26 + 0xd48;
    } while (lStack_2b4f8 != -1);
  }
  iVar24 = *(int *)(this + 0x14200);
  *(rglString **)(this + 0x141f8) = prVar38;
  if (0 < iVar24) {
    lVar45 = 0;
    iVar41 = 0;
    do {
      prVar38 = prVar38 + lVar45;
                    /* try { // try from 00f2d3c7 to 00f2d562 has its CatchHandler @ 00f2f1a2 */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,prVar38 + 0xa0);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,prVar38);
      rglString::replace_underscores_with_spaces(prVar38);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,(int *)(prVar38 + 0x138));
      cVar12 = rglString::has_more_tokens(arStack_2ac98);
      if (cVar12 == '\0') {
        uVar16 = rglString::char_p(arStack_2ad40);
        rgl_error("Unexpected End of File while reading file: %s",uVar16);
      }
      rglString::next_token(arStack_2ac98,&cStack_2a048,&iStack_2b48c);
      if (cStack_2a048 < '\x01') {
        iVar25 = 0;
      }
      else {
        pcVar14 = &cStack_2a048;
        bVar11 = false;
        iVar25 = 0;
        iVar37 = 0;
        cVar12 = cStack_2a048;
        do {
          if ((iVar37 == 0) && (cVar12 == '-')) {
            iVar37 = 1;
            cVar12 = pcVar14[1];
            bVar11 = true;
          }
          else {
            iVar37 = iVar37 + 1;
            iVar25 = cVar12 + -0x30 + iVar25 * 10;
            cVar12 = pcVar14[1];
            if (iVar37 == 0xf) break;
          }
          pcVar14 = pcVar14 + 1;
        } while ('\0' < cVar12);
        if (bVar11) {
          iVar25 = -iVar25;
        }
      }
      *(int *)(prVar38 + 0x13c) = iVar25;
      *(uint *)(prVar38 + 0x13c) = *(uint *)(prVar38 + 0x13c) | 0xff000000;
      *(float *)(prVar38 + 0x364) = (float)(int)(100 - (uint)(byte)prVar38[0x139]) / 100.0;
      prVar26 = prVar38 + 0x140;
      do {
        cVar12 = rglString::has_more_tokens(arStack_2ac98);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2ad40);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2ac98,acStack_28048,&iStack_2b488);
        prVar27 = prVar26 + 4;
        dVar46 = strtod(acStack_28048,(char **)0x0);
        *(float *)prVar26 = (float)dVar46;
        prVar26 = prVar27;
      } while (prVar38 + (ulong)(iVar24 - 1) * 4 + 0x144 != prVar27);
                    /* try { // try from 00f2d67f to 00f2d6e6 has its CatchHandler @ 00f2f1a2 */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2ad48,(int *)(prVar38 + 0x340));
      if (*(int *)(prVar38 + 0x340) != 0) {
        rglString::rglString(arStack_2b1e8);
                    /* try { // try from 00f2d6fc to 00f2d700 has its CatchHandler @ 00f2d867 */
        std::vector<rglString,std::allocator<rglString>>::reserve
                  ((vector<rglString,std::allocator<rglString>> *)(prVar38 + 0x348),
                   (long)*(int *)(prVar38 + 0x340));
        iVar24 = 0;
        if (0 < *(int *)(prVar38 + 0x340)) {
LAB_00f2d7a5:
          do {
            rglString::rglString(arStack_2b148);
                    /* try { // try from 00f2d7b5 to 00f2d82d has its CatchHandler @ 00f2d862 */
            cVar12 = rglString::has_more_tokens(arStack_2ac98);
            if (cVar12 == '\0') {
              uVar16 = rglString::char_p(arStack_2ad40);
              rgl_error("Unexpected End of File while reading file: %s",uVar16);
              if (iStack_2aca8 == 1) goto LAB_00f2d7e9;
LAB_00f2d73e:
                    /* try { // try from 00f2d749 to 00f2d74d has its CatchHandler @ 00f2d862 */
              rglString::next_token_str(arStack_2ac98,arStack_2b1e8);
            }
            else {
              if (iStack_2aca8 != 1) goto LAB_00f2d73e;
LAB_00f2d7e9:
              rglString::next_token_str(arStack_2ac98,arStack_2b148);
              cVar12 = rglString::same_as(arStack_2b148,arStack_2b1e8);
              if (cVar12 == '\0') {
                rgl_error("format broken");
              }
              iStack_2aca8 = 0;
            }
            rglString::~rglString(arStack_2b148);
            prVar26 = *(rglString **)(prVar38 + 0x350);
            if (prVar26 != *(rglString **)(prVar38 + 0x358)) {
              lVar35 = 0;
              if (prVar26 != (rglString *)0x0) {
                    /* try { // try from 00f2d77c to 00f2d7b1 has its CatchHandler @ 00f2d867 */
                rglString::rglString(prVar26,arStack_2b1e8);
                lVar35 = *(long *)(prVar38 + 0x350);
              }
              iVar24 = iVar24 + 1;
              *(long *)(prVar38 + 0x350) = lVar35 + 0x98;
              if (*(int *)(prVar38 + 0x340) <= iVar24) break;
              goto LAB_00f2d7a5;
            }
                    /* try { // try from 00f2d83c to 00f2d840 has its CatchHandler @ 00f2d867 */
            std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString>
                      ((vector<rglString,std::allocator<rglString>> *)(prVar38 + 0x348),
                       arStack_2b1e8);
            iVar24 = iVar24 + 1;
          } while (iVar24 < *(int *)(prVar38 + 0x340));
        }
        rglString::~rglString(arStack_2b1e8);
      }
      iVar24 = *(int *)(this + 0x14200);
      iVar41 = iVar41 + 1;
      lVar45 = lVar45 + 0xd48;
      if (iVar24 <= iVar41) break;
      prVar38 = *(rglString **)(this + 0x141f8);
    } while( true );
  }
  uStack_2abf8 = 1;
                    /* try { // try from 00f2d89b to 00f2d89f has its CatchHandler @ 00f2f1a2 */
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2abe8);
  uStack_2ab48 = 0;
  uStack_2ab3c = 0;
  uStack_2aa98 = 1;
  uStack_2aaa0 = 0;
  ppuStack_2abe8 = &PTR_clear_0141be78;
                    /* try { // try from 00f2d8db to 00f2da1c has its CatchHandler @ 00f2e504 */
  pcVar14 = (char *)mod_direct(this,"skills.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_2abe8,pcVar14);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2abe8,&iStack_2b490);
  iVar24 = 0;
  prVar38 = (rglString *)(skills + 0x130);
  if (iStack_2b490 < 1) goto LAB_00f2d9cc;
  do {
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2abe8,prVar38);
    plVar17 = (long *)rglIO_text_stream::operator>>
                                ((rglIO_text_stream *)&ppuStack_2abe8,prVar38 + -0x98);
    plVar17 = (long *)(**(code **)(*plVar17 + 0x88))(plVar17,prVar38 + 0xa8);
    plVar17 = (long *)(**(code **)(*plVar17 + 0x88))(plVar17,prVar38 + 0x9c);
    (**(code **)(*plVar17 + 0x78))(plVar17,prVar38 + -0x130);
    rglString::replace_underscores_with_spaces(prVar38 + -0x98);
    rglString::replace_underscores_with_spaces(prVar38 + -0x130);
    lVar45 = (long)iVar24;
    prVar38 = prVar38 + 0x1e0;
    iVar24 = iVar24 + 1;
    *(undefined4 *)(skills + lVar45 * 0x1e0 + 0x1d0) =
         *(undefined4 *)(skills + lVar45 * 0x1e0 + 0x1cc);
    iVar41 = 0x2a;
    if (iStack_2b490 < 0x2b) {
      iVar41 = iStack_2b490;
    }
  } while (iVar24 < iVar41);
  for (; iVar24 != 0x2a; iVar24 = iVar24 + 1) {
LAB_00f2d9cc:
    lVar45 = (long)iVar24 * 0x1e0;
    *(undefined4 *)(skills + lVar45 + 0x1cc) = 0;
    *(undefined4 *)(skills + lVar45 + 0x1d0) = 0;
    *(undefined4 *)(skills + lVar45 + 0x1d8) = 0x100;
  }
  uStack_2aa98 = 1;
  fix_skeletons();
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2aa88);
  uStack_2a9e8 = 0;
  uStack_2a9dc = 0;
  uStack_2a938 = 1;
  uStack_2a940 = 0;
  ppuStack_2aa88 = &PTR_clear_0141be78;
                    /* try { // try from 00f2da58 to 00f2db9c has its CatchHandler @ 00f2e60c */
  pcVar14 = (char *)mod_direct(this,"troops.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_2aa88,pcVar14);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2aa88,arStack_2b328);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2aa88,arStack_2b288);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2aa88,&iStack_2b494);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2aa88,(int *)(this + 0x141b0));
  lVar45 = *(long *)(this + 0x141a8);
  if (lVar45 != 0) {
    lVar30 = *(long *)(lVar45 + -8) * 0x1070 + lVar45;
    lVar35 = lVar30;
    if (lVar45 != lVar30) {
      do {
        lVar30 = lVar35 + -0x1070;
        if (*(void **)(lVar35 + -0x18) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar35 + -0x18));
        }
        prVar38 = (rglString *)(lVar35 + -0x70);
        while (prVar38 != (rglString *)(lVar35 + -0x9f0)) {
          prVar38 = prVar38 + -0x98;
          rglString::~rglString(prVar38);
        }
        rglString::~rglString((rglString *)(lVar35 + -0xea0));
        rglString::~rglString((rglString *)(lVar35 + -0xf38));
        rglString::~rglString((rglString *)(lVar35 + -0xfd0));
        rglString::~rglString((rglString *)(lVar35 + -0x1068));
        lVar35 = lVar30;
      } while (*(long *)(this + 0x141a8) != lVar30);
    }
    operator_delete__((void *)(lVar30 + -8));
    *(undefined8 *)(this + 0x141a8) = 0;
  }
  uVar36 = (ulong)*(int *)(this + 0x141b0);
  uVar44 = 0xffffffffffffffff;
  if (uVar36 < 0x7c00000000001) {
    uVar44 = uVar36 * 0x1070 + 8;
  }
  puVar18 = operator_new__(uVar44);
  puVar15 = puVar18 + 1;
  *puVar18 = uVar36;
  puVar18 = puVar15;
  while (uVar36 = uVar36 - 1, uVar36 != 0xffffffffffffffff) {
                    /* try { // try from 00f2dbca to 00f2dbce has its CatchHandler @ 00f2e628 */
    rglString::rglString((rglString *)(puVar18 + 1));
                    /* try { // try from 00f2dbde to 00f2dbe2 has its CatchHandler @ 00f2e620 */
    rglString::rglString((rglString *)(puVar18 + 0x14));
                    /* try { // try from 00f2dbf2 to 00f2dbf6 has its CatchHandler @ 00f2e618 */
    rglString::rglString((rglString *)(puVar18 + 0x27));
                    /* try { // try from 00f2dc06 to 00f2dc0a has its CatchHandler @ 00f2e511 */
    rglString::rglString((rglString *)(puVar18 + 0x3a));
    puVar19 = puVar18 + 0x5e;
    do {
      *(undefined4 *)puVar19 = 0xffffffff;
      puVar19 = puVar19 + 1;
    } while (puVar19 != puVar18 + 0xbe);
    prVar38 = (rglString *)(puVar18 + 0xd0);
    lVar45 = 0xf;
    do {
                    /* try { // try from 00f2dc47 to 00f2dc4b has its CatchHandler @ 00f2e50c */
      rglString::rglString(prVar38);
      lVar45 = lVar45 + -1;
      prVar38 = prVar38 + 0x98;
    } while (lVar45 != -1);
    puVar19 = puVar18 + 0x201;
    *(undefined1 *)((long)puVar18 + 0x1004) = 0;
    *(undefined4 *)(puVar18 + 0x200) = 0xffffffff;
    do {
      *(undefined4 *)puVar19 = 0xffffffff;
      *(undefined4 *)((long)puVar19 + 4) = 0;
      puVar19 = puVar19 + 1;
    } while (puVar19 != puVar18 + 0x20b);
    puVar19 = puVar18 + 0x57;
    puVar18[0x20b] = 0;
    puVar18[0x20c] = 0;
    puVar18[0x20d] = 0;
    puVar18[0x4d] = 0;
    *(undefined4 *)((long)puVar18 + 0x5f4) = 0xffffffff;
    *(undefined4 *)(puVar18 + 0x50) = 0;
    *(undefined4 *)((long)puVar18 + 0x27c) = 0;
    *(undefined4 *)(puVar18 + 0xbe) = 0;
    *(undefined4 *)((long)puVar18 + 0x2d4) = 0;
    *(undefined4 *)((long)puVar18 + 0x2dc) = 0;
    *(undefined4 *)((long)puVar18 + 0x2e4) = 0;
    *(undefined4 *)(puVar18 + 0x5c) = 0;
    *(undefined1 *)puVar18 = 0;
    *(undefined4 *)(puVar18 + 0x5d) = 1;
    *(undefined4 *)(puVar18 + 0x52) = 0;
    *(undefined4 *)((long)puVar18 + 0x294) = 0;
    *(undefined4 *)(puVar18 + 0x53) = 0;
    *(undefined4 *)((long)puVar18 + 0x29c) = 0;
    do {
      *(undefined4 *)puVar19 = 0;
      puVar19 = (ulong *)((long)puVar19 + 4);
    } while (puVar19 != (ulong *)((long)puVar18 + 0x2d4));
    puVar18 = puVar18 + 0x20e;
  }
  *(ulong **)(this + 0x141a8) = puVar15;
  if (0 < *(int *)(this + 0x141b0)) {
    lStack_2b4e8 = 0;
    iVar24 = 0;
    do {
                    /* try { // try from 00f2ddb2 to 00f2e78f has its CatchHandler @ 00f2e60c */
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2aa88,
                 (rglString *)((long)puVar15 + lStack_2b4e8 + 0x1d0));
      prVar38 = (rglString *)((long)puVar15 + lStack_2b4e8 + 8);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2aa88,prVar38);
      rglString::replace_underscores_with_spaces(prVar38);
      prVar38 = (rglString *)((long)puVar15 + lStack_2b4e8 + 0xa0);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2aa88,prVar38);
      rglString::replace_underscores_with_spaces(prVar38);
      if (iStack_2b494 < 2) {
        rglString::operator=((rglString *)((long)puVar15 + lStack_2b4e8 + 0x138),"0");
      }
      else {
        rglIO_text_stream::operator>>
                  ((rglIO_text_stream *)&ppuStack_2aa88,
                   (rglString *)((long)puVar15 + lStack_2b4e8 + 0x138));
      }
      cVar12 = rglString::has_more_tokens(arStack_2a9d8);
      if (cVar12 == '\0') {
        uVar16 = rglString::char_p(arStack_2aa80);
        rgl_error("Unexpected End of File while reading file: %s",uVar16);
      }
      rglString::next_token(arStack_2a9d8,acStack_26048,&iStack_2b480);
      *(undefined8 *)((long)puVar15 + lStack_2b4e8 + 0x268) = 0;
      iVar41 = iStack_2b480 + -1;
      if (-1 < iVar41) {
        lVar35 = 0;
        lVar45 = 1;
        do {
          lVar30 = (long)iVar41;
          iVar41 = iVar41 + -1;
          lVar30 = (acStack_26048[lVar30] + -0x30) * lVar45;
          lVar45 = lVar45 * 10;
          lVar35 = lVar35 + lVar30;
          *(long *)((long)puVar15 + lStack_2b4e8 + 0x268) = lVar35;
        } while (iVar41 != -1);
      }
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2aa88,(int *)((long)puVar15 + lStack_2b4e8 + 0x5f4))
      ;
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2aa88,(int *)((long)puVar15 + lStack_2b4e8 + 0x270))
      ;
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2aa88,(int *)((long)puVar15 + lStack_2b4e8 + 0x284))
      ;
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2aa88,(int *)((long)puVar15 + lStack_2b4e8 + 0x288))
      ;
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2aa88,(int *)((long)puVar15 + lStack_2b4e8 + 0x28c))
      ;
      piVar33 = (int *)((long)puVar15 + lStack_2b4e8 + 0x2f4);
      do {
        cVar12 = rglString::has_more_tokens(arStack_2a9d8);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2aa80);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2a9d8,&cStack_24048,&iStack_2b47c);
        if (cStack_24048 < '\x01') {
          iVar41 = 0;
        }
        else {
          pcVar14 = &cStack_24048;
          bVar11 = false;
          iVar41 = 0;
          iVar25 = 0;
          cVar12 = cStack_24048;
          do {
            if ((iVar25 == 0) && (cVar12 == '-')) {
              cVar12 = pcVar14[1];
              bVar11 = true;
            }
            else {
              iVar41 = cVar12 + -0x30 + iVar41 * 10;
              cVar12 = pcVar14[1];
            }
            if (cVar12 < '\x01') break;
            iVar25 = iVar25 + 1;
            pcVar14 = pcVar14 + 1;
          } while (iVar25 != 0xf);
          if (bVar11) {
            iVar41 = -iVar41;
          }
        }
        piVar33[-1] = iVar41;
        cVar12 = rglString::has_more_tokens(arStack_2a9d8);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2aa80);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2a9d8,&cStack_22048,&iStack_2b478);
        if (cStack_22048 < '\x01') {
          iVar41 = 0;
        }
        else {
          pcVar14 = &cStack_22048;
          bVar11 = false;
          iVar41 = 0;
          iVar25 = 0;
          cVar12 = cStack_22048;
          do {
            if ((iVar25 == 0) && (cVar12 == '-')) {
              cVar12 = pcVar14[1];
              bVar11 = true;
            }
            else {
              iVar41 = cVar12 + -0x30 + iVar41 * 10;
              cVar12 = pcVar14[1];
              if (iVar25 == 0xe) break;
            }
            iVar25 = iVar25 + 1;
            pcVar14 = pcVar14 + 1;
          } while ('\0' < cVar12);
          if (bVar11) {
            iVar41 = -iVar41;
          }
        }
        *piVar33 = iVar41;
        piVar33 = piVar33 + 2;
      } while (piVar33 != (int *)((long)puVar15 + lStack_2b4e8 + 0x4f4));
      puVar22 = (undefined4 *)((long)puVar15 + lStack_2b4e8 + 0x1008);
      do {
        *puVar22 = 0xffffffff;
        puVar22[1] = 0;
        puVar22 = puVar22 + 2;
      } while (puVar22 != (undefined4 *)((long)puVar15 + lStack_2b4e8 + 0x1058));
      pfVar34 = (float *)((long)puVar15 + lStack_2b4e8 + 0x290);
      pfVar31 = (float *)((long)puVar15 + lStack_2b4e8 + 0x2a0);
      do {
        cVar12 = rglString::has_more_tokens(arStack_2a9d8);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2aa80);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2a9d8,&cStack_20048,&iStack_2b474);
        if (cStack_20048 < '\x01') {
          fVar47 = 0.0;
        }
        else {
          pcVar14 = &cStack_20048;
          bVar11 = false;
          fVar47 = 0.0;
          iVar41 = 0;
          cVar12 = cStack_20048;
          do {
            if ((cVar12 == '-') && (iVar41 == 0)) {
              cVar12 = pcVar14[1];
              bVar11 = true;
            }
            else {
              fVar47 = (float)(cVar12 + -0x30 + (int)fVar47 * 10);
              cVar12 = pcVar14[1];
              if (iVar41 == 0xe) break;
            }
            iVar41 = iVar41 + 1;
            pcVar14 = pcVar14 + 1;
          } while ('\0' < cVar12);
          if (bVar11) {
            fVar47 = (float)-(int)fVar47;
          }
        }
        *pfVar34 = fVar47;
        pfVar34 = pfVar34 + 1;
      } while (pfVar34 != pfVar31);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2aa88,&iStack_2b484);
      if (iStack_2b484 < 1) {
        iStack_2b484 = 1;
        fVar47 = 600.0;
        iVar41 = 0;
      }
      else {
        iVar41 = *(int *)(&DAT_0142d780 + (long)iStack_2b484 * 4);
        fVar47 = (float)(*(int *)(&DAT_0142d780 + (long)(iStack_2b484 + 1) * 4) - iVar41);
      }
      *(int *)((long)puVar15 + lStack_2b4e8 + 0x2e8) = iStack_2b484;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar47 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * fVar47;
      if (fVar47 <= 0.0) {
        fVar47 = fVar47 - 0.9999999;
      }
      pfVar34 = (float *)((long)puVar15 + lStack_2b4e8 + 0x2b8);
      *(int *)((long)puVar15 + lStack_2b4e8 + 0x2d4) = (int)fVar47 + iVar41;
      pfVar39 = pfVar34;
      do {
        cVar12 = rglString::has_more_tokens(arStack_2a9d8);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2aa80);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2a9d8,&cStack_1e048,&iStack_2b470);
        fVar47 = 0.0;
        if ('\0' < cStack_1e048) {
          pcVar14 = &cStack_1e048;
          bVar11 = false;
          iVar41 = 0;
          iVar25 = 0;
          cVar12 = cStack_1e048;
          do {
            if ((iVar25 == 0) && (cVar12 == '-')) {
              cVar12 = pcVar14[1];
              bVar11 = true;
            }
            else {
              iVar41 = cVar12 + -0x30 + iVar41 * 10;
              cVar12 = pcVar14[1];
            }
            if (cVar12 < '\x01') break;
            iVar25 = iVar25 + 1;
            pcVar14 = pcVar14 + 1;
          } while (iVar25 != 0xf);
          if (bVar11) {
            iVar41 = -iVar41;
          }
          fVar47 = (float)iVar41;
        }
        pfVar40 = pfVar39 + 1;
        *pfVar39 = fVar47;
        pfVar39 = pfVar40;
      } while (pfVar40 != (float *)((long)puVar15 + lStack_2b4e8 + 0x2d4));
      do {
        cVar12 = rglString::has_more_tokens(arStack_2a9d8);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2aa80);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2a9d8,&cStack_1c048,&iStack_2b46c);
        if (cStack_1c048 < '\x01') {
          fVar47 = 0.0;
        }
        else {
          pcVar14 = &cStack_1c048;
          bVar11 = false;
          fVar47 = 0.0;
          iVar41 = 0;
          cVar12 = cStack_1c048;
          do {
            if ((cVar12 == '-') && (iVar41 == 0)) {
              cVar12 = pcVar14[1];
              bVar11 = true;
            }
            else {
              fVar47 = (float)(cVar12 + -0x30 + (int)fVar47 * 10);
              cVar12 = pcVar14[1];
              if (iVar41 == 0xe) break;
            }
            iVar41 = iVar41 + 1;
            pcVar14 = pcVar14 + 1;
          } while ('\0' < cVar12);
          if (bVar11) {
            fVar47 = (float)-(int)fVar47;
          }
        }
        *pfVar31 = fVar47;
        pfVar31 = pfVar31 + 1;
      } while (pfVar31 != pfVar34);
      plVar17 = (long *)((long)puVar15 + lStack_2b4e8 + 0x600);
      plVar32 = (long *)((long)puVar15 + lStack_2b4e8 + 0x620);
      uVar13 = *(ushort *)((long)puVar15 + lStack_2b4e8 + 0x2b2) & 0xf;
      if ((int)skills._17740_4_ < (int)uVar13) {
        uVar13 = skills._17740_4_;
      }
      *(float *)((long)puVar15 + lStack_2b4e8 + 0x2d8) =
           (float)(int)(*(int *)((long)puVar15 + lStack_2b4e8 + 0x290) + 0x23 + uVar13 * 2);
      do {
        cVar12 = rglString::has_more_tokens(arStack_2a9d8);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2aa80);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2a9d8,acStack_1a048,&iStack_2b468);
        *plVar17 = 0;
        iVar41 = iStack_2b468 + -1;
        if (-1 < iVar41) {
          lVar35 = 0;
          lVar45 = 1;
          do {
            lVar30 = (long)iVar41;
            iVar41 = iVar41 + -1;
            lVar30 = (acStack_1a048[lVar30] + -0x30) * lVar45;
            lVar45 = lVar45 * 10;
            lVar35 = lVar35 + lVar30;
            *plVar17 = lVar35;
          } while (iVar41 != -1);
        }
        plVar17 = plVar17 + 1;
      } while (plVar32 != plVar17);
      do {
        cVar12 = rglString::has_more_tokens(arStack_2a9d8);
        if (cVar12 == '\0') {
          uVar16 = rglString::char_p(arStack_2aa80);
          rgl_error("Unexpected End of File while reading file: %s",uVar16);
        }
        rglString::next_token(arStack_2a9d8,acStack_18048,&iStack_2b464);
        *plVar32 = 0;
        iVar41 = iStack_2b464 + -1;
        if (-1 < iVar41) {
          lVar35 = 0;
          lVar45 = 1;
          do {
            lVar30 = (long)iVar41;
            iVar41 = iVar41 + -1;
            lVar30 = (acStack_18048[lVar30] + -0x30) * lVar45;
            lVar45 = lVar45 * 10;
            lVar35 = lVar35 + lVar30;
            *plVar32 = lVar35;
          } while (iVar41 != -1);
        }
        plVar32 = plVar32 + 1;
      } while (plVar32 != (long *)((long)puVar15 + lStack_2b4e8 + 0x640));
      iVar24 = iVar24 + 1;
      lStack_2b4e8 = lStack_2b4e8 + 0x1070;
      if (*(int *)(this + 0x141b0) <= iVar24) break;
      puVar15 = *(ulong **)(this + 0x141a8);
    } while( true );
  }
  uStack_2a938 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2a928);
  uStack_2a888 = 0;
  uStack_2a87c = 0;
  uStack_2a7d8 = 1;
  uStack_2a7e0 = 0;
  ppuStack_2a928 = &PTR_clear_0141be78;
                    /* try { // try from 00f2e7cb to 00f2e8c4 has its CatchHandler @ 00f309cf */
  pcVar14 = (char *)mod_direct(this,"scenes.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_2a928,pcVar14);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a928,arStack_2b328);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a928,arStack_2b288);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a928,&iStack_2b494);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a928,(int *)(this + 0x14210));
  puVar2 = *(undefined8 **)(this + 0x14208);
  this[0x14214] = (Game)0x0;
  if (puVar2 != (undefined8 *)0x0) {
    puVar28 = puVar2 + puVar2[-1] * 0x1065;
    if (puVar2 != puVar28) {
      do {
        puVar28 = puVar28 + -0x1065;
        (**(code **)*puVar28)(puVar28);
      } while (*(undefined8 **)(this + 0x14208) != puVar28);
    }
    operator_delete__(puVar28 + -1);
    *(undefined8 *)(this + 0x14208) = 0;
  }
  uVar44 = 0xffffffffffffffff;
  uVar36 = (ulong)(*(int *)(this + 0x14210) + 1);
  if (uVar36 < 0xf80000000001) {
    uVar44 = uVar36 * 0x8328 + 8;
  }
  puVar15 = operator_new__(uVar44);
  puStack_2b4f0 = puVar15 + 1;
  p_Var20 = (_Deque_base<int,std::allocator<int>> *)(puVar15 + 0x7e);
  *puVar15 = uVar36;
  puVar15 = puStack_2b4f0;
  while (uVar36 = uVar36 - 1, uVar36 != 0xffffffffffffffff) {
    *puVar15 = (ulong)&PTR__Site_01431480;
                    /* try { // try from 00f2e913 to 00f2e917 has its CatchHandler @ 00f2f7ba */
    rglString::rglString((rglString *)(puVar15 + 5));
                    /* try { // try from 00f2e927 to 00f2e92b has its CatchHandler @ 00f2f7b2 */
    rglString::rglString((rglString *)(puVar15 + 0x18));
                    /* try { // try from 00f2e93b to 00f2e93f has its CatchHandler @ 00f2f7aa */
    rglString::rglString((rglString *)(puVar15 + 0x2c));
                    /* try { // try from 00f2e94f to 00f2e953 has its CatchHandler @ 00f2f7a2 */
    rglString::rglString((rglString *)(puVar15 + 0x3f));
                    /* try { // try from 00f2e963 to 00f2e967 has its CatchHandler @ 00f2f79a */
    rglString::rglString((rglString *)(puVar15 + 0x55));
    puVar15[0x7a] = 0;
    puVar15[0x7b] = 0;
    puVar15[0x7c] = 0;
    p_Var29 = p_Var20;
    do {
      lStack_2b378 = 0;
      uStack_2b370 = 0;
      uStack_2b368 = 0;
      uStack_2b360 = 0;
      uStack_2b358 = 0;
      uStack_2b350 = 0;
      uStack_2b348 = 0;
      uStack_2b340 = 0;
      uStack_2b338 = 0;
      uStack_2b330 = 0;
                    /* try { // try from 00f2ea22 to 00f2ea26 has its CatchHandler @ 00f2f792 */
      std::_Deque_base<int,std::allocator<int>>::_M_initialize_map
                ((_Deque_base<int,std::allocator<int>> *)&lStack_2b378,0);
      *(undefined8 *)p_Var29 = 0;
      *(undefined8 *)(p_Var29 + 8) = 0;
      *(undefined8 *)(p_Var29 + 0x10) = 0;
      *(undefined8 *)(p_Var29 + 0x18) = 0;
      *(undefined8 *)(p_Var29 + 0x20) = 0;
      *(undefined8 *)(p_Var29 + 0x28) = 0;
      *(undefined8 *)(p_Var29 + 0x30) = 0;
      *(undefined8 *)(p_Var29 + 0x38) = 0;
      *(undefined8 *)(p_Var29 + 0x40) = 0;
      *(undefined8 *)(p_Var29 + 0x48) = 0;
                    /* try { // try from 00f2ea7b to 00f2ea7f has its CatchHandler @ 00f3127a */
      std::_Deque_base<int,std::allocator<int>>::_M_initialize_map(p_Var29,0);
      if (lStack_2b378 != 0) {
        uVar16 = *(undefined8 *)(p_Var29 + 0x10);
        uVar3 = *(undefined8 *)(p_Var29 + 0x18);
        uVar4 = *(undefined8 *)(p_Var29 + 0x20);
        uVar5 = *(undefined8 *)(p_Var29 + 0x28);
        *(undefined8 *)(p_Var29 + 0x10) = uStack_2b368;
        uVar6 = *(undefined8 *)(p_Var29 + 0x30);
        uVar7 = *(undefined8 *)(p_Var29 + 0x38);
        *(undefined8 *)(p_Var29 + 0x18) = uStack_2b360;
        uVar8 = *(undefined8 *)(p_Var29 + 0x40);
        *(undefined8 *)(p_Var29 + 0x20) = uStack_2b358;
        uVar9 = *(undefined8 *)(p_Var29 + 0x48);
        *(undefined8 *)(p_Var29 + 0x28) = uStack_2b350;
        *(undefined8 *)(p_Var29 + 0x30) = uStack_2b348;
        *(undefined8 *)(p_Var29 + 0x38) = uStack_2b340;
        *(undefined8 *)(p_Var29 + 0x40) = uStack_2b338;
        *(undefined8 *)(p_Var29 + 0x48) = uStack_2b330;
        lVar45 = *(long *)p_Var29;
        *(long *)p_Var29 = lStack_2b378;
        uVar10 = *(undefined8 *)(p_Var29 + 8);
        *(undefined8 *)(p_Var29 + 8) = uStack_2b370;
        lStack_2b378 = lVar45;
        uStack_2b370 = uVar10;
        uStack_2b368 = uVar16;
        uStack_2b360 = uVar3;
        uStack_2b358 = uVar4;
        uStack_2b350 = uVar5;
        uStack_2b348 = uVar6;
        uStack_2b340 = uVar7;
        uStack_2b338 = uVar8;
        uStack_2b330 = uVar9;
      }
      std::_Deque_base<int,std::allocator<int>>::~_Deque_base
                ((_Deque_base<int,std::allocator<int>> *)&lStack_2b378);
      lStack_2b3c8 = 0;
      uStack_2b3c0 = 0;
      uStack_2b3b8 = 0;
      uStack_2b3b0 = 0;
      uStack_2b3a8 = 0;
      uStack_2b3a0 = 0;
      uStack_2b398 = 0;
      uStack_2b390 = 0;
      uStack_2b388 = 0;
      uStack_2b380 = 0;
                    /* try { // try from 00f2ec06 to 00f2ec0a has its CatchHandler @ 00f31272 */
      std::_Deque_base<int,std::allocator<int>>::_M_initialize_map
                ((_Deque_base<int,std::allocator<int>> *)&lStack_2b3c8,0);
      *(undefined8 *)(p_Var29 + 0x50) = 0;
      *(undefined8 *)(p_Var29 + 0x58) = 0;
      *(undefined8 *)(p_Var29 + 0x60) = 0;
      *(undefined8 *)(p_Var29 + 0x68) = 0;
      *(undefined8 *)(p_Var29 + 0x70) = 0;
      *(undefined8 *)(p_Var29 + 0x78) = 0;
      *(undefined8 *)(p_Var29 + 0x80) = 0;
      *(undefined8 *)(p_Var29 + 0x88) = 0;
      *(undefined8 *)(p_Var29 + 0x90) = 0;
      *(undefined8 *)(p_Var29 + 0x98) = 0;
                    /* try { // try from 00f2ec70 to 00f2ec74 has its CatchHandler @ 00f3125d */
      std::_Deque_base<int,std::allocator<int>>::_M_initialize_map(p_Var29 + 0x50,0);
      if (lStack_2b3c8 != 0) {
        uVar16 = *(undefined8 *)(p_Var29 + 0x60);
        uVar3 = *(undefined8 *)(p_Var29 + 0x68);
        uVar4 = *(undefined8 *)(p_Var29 + 0x70);
        uVar5 = *(undefined8 *)(p_Var29 + 0x78);
        *(undefined8 *)(p_Var29 + 0x60) = uStack_2b3b8;
        uVar6 = *(undefined8 *)(p_Var29 + 0x80);
        uVar7 = *(undefined8 *)(p_Var29 + 0x88);
        *(undefined8 *)(p_Var29 + 0x68) = uStack_2b3b0;
        uVar8 = *(undefined8 *)(p_Var29 + 0x90);
        *(undefined8 *)(p_Var29 + 0x70) = uStack_2b3a8;
        uVar9 = *(undefined8 *)(p_Var29 + 0x98);
        *(undefined8 *)(p_Var29 + 0x78) = uStack_2b3a0;
        *(undefined8 *)(p_Var29 + 0x80) = uStack_2b398;
        *(undefined8 *)(p_Var29 + 0x88) = uStack_2b390;
        *(undefined8 *)(p_Var29 + 0x90) = uStack_2b388;
        *(undefined8 *)(p_Var29 + 0x98) = uStack_2b380;
        lVar45 = *(long *)(p_Var29 + 0x50);
        *(long *)(p_Var29 + 0x50) = lStack_2b3c8;
        uVar10 = *(undefined8 *)(p_Var29 + 0x58);
        *(undefined8 *)(p_Var29 + 0x58) = uStack_2b3c0;
        lStack_2b3c8 = lVar45;
        uStack_2b3c0 = uVar10;
        uStack_2b3b8 = uVar16;
        uStack_2b3b0 = uVar3;
        uStack_2b3a8 = uVar4;
        uStack_2b3a0 = uVar5;
        uStack_2b398 = uVar6;
        uStack_2b390 = uVar7;
        uStack_2b388 = uVar8;
        uStack_2b380 = uVar9;
      }
      std::_Deque_base<int,std::allocator<int>>::~_Deque_base
                ((_Deque_base<int,std::allocator<int>> *)&lStack_2b3c8);
      lStack_2b418 = 0;
      uStack_2b410 = 0;
      uStack_2b408 = 0;
      uStack_2b400 = 0;
      uStack_2b3f8 = 0;
      uStack_2b3f0 = 0;
      uStack_2b3e8 = 0;
      uStack_2b3e0 = 0;
      uStack_2b3d8 = 0;
      uStack_2b3d0 = 0;
                    /* try { // try from 00f2ee15 to 00f2ee19 has its CatchHandler @ 00f31255 */
      std::_Deque_base<int,std::allocator<int>>::_M_initialize_map
                ((_Deque_base<int,std::allocator<int>> *)&lStack_2b418,0);
      *(undefined8 *)(p_Var29 + 0xa0) = 0;
      *(undefined8 *)(p_Var29 + 0xa8) = 0;
      *(undefined8 *)(p_Var29 + 0xb0) = 0;
      *(undefined8 *)(p_Var29 + 0xb8) = 0;
      *(undefined8 *)(p_Var29 + 0xc0) = 0;
      *(undefined8 *)(p_Var29 + 200) = 0;
      *(undefined8 *)(p_Var29 + 0xd0) = 0;
      *(undefined8 *)(p_Var29 + 0xd8) = 0;
      *(undefined8 *)(p_Var29 + 0xe0) = 0;
      *(undefined8 *)(p_Var29 + 0xe8) = 0;
                    /* try { // try from 00f2ee91 to 00f2ee95 has its CatchHandler @ 00f31289 */
      std::_Deque_base<int,std::allocator<int>>::_M_initialize_map(p_Var29 + 0xa0,0);
      if (lStack_2b418 != 0) {
        uVar16 = *(undefined8 *)(p_Var29 + 0xb0);
        uVar3 = *(undefined8 *)(p_Var29 + 0xb8);
        uVar4 = *(undefined8 *)(p_Var29 + 0xc0);
        uVar5 = *(undefined8 *)(p_Var29 + 200);
        *(undefined8 *)(p_Var29 + 0xb0) = uStack_2b408;
        uVar6 = *(undefined8 *)(p_Var29 + 0xd0);
        uVar7 = *(undefined8 *)(p_Var29 + 0xd8);
        *(undefined8 *)(p_Var29 + 0xb8) = uStack_2b400;
        uVar8 = *(undefined8 *)(p_Var29 + 0xe0);
        *(undefined8 *)(p_Var29 + 0xc0) = uStack_2b3f8;
        uVar9 = *(undefined8 *)(p_Var29 + 0xe8);
        *(undefined8 *)(p_Var29 + 200) = uStack_2b3f0;
        *(undefined8 *)(p_Var29 + 0xd0) = uStack_2b3e8;
        *(undefined8 *)(p_Var29 + 0xd8) = uStack_2b3e0;
        *(undefined8 *)(p_Var29 + 0xe0) = uStack_2b3d8;
        *(undefined8 *)(p_Var29 + 0xe8) = uStack_2b3d0;
        lVar45 = *(long *)(p_Var29 + 0xa0);
        *(long *)(p_Var29 + 0xa0) = lStack_2b418;
        uVar10 = *(undefined8 *)(p_Var29 + 0xa8);
        *(undefined8 *)(p_Var29 + 0xa8) = uStack_2b410;
        lStack_2b418 = lVar45;
        uStack_2b410 = uVar10;
        uStack_2b408 = uVar16;
        uStack_2b400 = uVar3;
        uStack_2b3f8 = uVar4;
        uStack_2b3f0 = uVar5;
        uStack_2b3e8 = uVar6;
        uStack_2b3e0 = uVar7;
        uStack_2b3d8 = uVar8;
        uStack_2b3d0 = uVar9;
      }
      p_Var29 = p_Var29 + 0xf8;
      std::_Deque_base<int,std::allocator<int>>::~_Deque_base
                ((_Deque_base<int,std::allocator<int>> *)&lStack_2b418);
    } while (p_Var29 != (_Deque_base<int,std::allocator<int>> *)(puVar15 + 0xffd));
    puVar15[0xffd] = (ulong)&PTR_clear_0141bc48;
                    /* try { // try from 00f2f001 to 00f2f005 has its CatchHandler @ 00f3127f */
    rglString::rglString((rglString *)(puVar15 + 0xffe));
                    /* try { // try from 00f2f015 to 00f2f019 has its CatchHandler @ 00f31284 */
    rglString::rglString((rglString *)(puVar15 + 0x1013));
    *(undefined4 *)(puVar15 + 0x1011) = 0;
    *(undefined1 *)((long)puVar15 + 0x808c) = 0;
    *(undefined4 *)(puVar15 + 0x1012) = 0;
    puVar15[0xffd] = (ulong)&PTR_clear_0142e970;
    *(undefined1 *)((long)puVar15 + 0x8094) = 1;
    puVar15[0x1026] = (ulong)&PTR_clear_0141bc48;
                    /* try { // try from 00f2f05c to 00f2f060 has its CatchHandler @ 00f2f78a */
    rglString::rglString((rglString *)(puVar15 + 0x1027));
                    /* try { // try from 00f2f06b to 00f2f06f has its CatchHandler @ 00f2f628 */
    rglString::rglString((rglString *)(puVar15 + 0x103c));
    *(undefined4 *)(puVar15 + 0x103a) = 0;
    *(undefined1 *)((long)puVar15 + 0x81d4) = 0;
    *(undefined4 *)(puVar15 + 0x103b) = 0;
    puVar15[0x1026] = (ulong)&PTR_clear_0142e970;
    *(undefined1 *)((long)puVar15 + 0x81dc) = 1;
    puVar15[0x104f] = 0;
    puVar15[0x1050] = 0;
    puVar15[0x1051] = 0;
                    /* try { // try from 00f2f0c5 to 00f2f0c9 has its CatchHandler @ 00f2f623 */
    rglString::rglString((rglString *)(puVar15 + 0x1052));
    *(undefined1 *)(puVar15 + 0x68) = 0;
    puVar15[3] = 0;
    puVar15[4] = 0;
    puVar18 = puVar15 + 0x9c;
    p_Var29 = p_Var20;
LAB_00f2f10b:
    if (*(ulong *)(p_Var29 + 0x30) != *(ulong *)(p_Var29 + 0x10)) {
      do {
        pvVar21 = (void *)puVar18[-0x19];
        if (pvVar21 != (void *)puVar18[-0x18]) {
          puVar18[-0x19] = (long)pvVar21 - 4;
          goto LAB_00f2f10b;
        }
        ::operator_delete(pvVar21);
        uVar44 = puVar18[-0x16];
        *(ulong *)(p_Var29 + 0x48) = uVar44 - 8;
        uVar44 = *(ulong *)(uVar44 - 8);
        *(ulong *)(p_Var29 + 0x38) = uVar44;
        *(ulong *)(p_Var29 + 0x40) = uVar44 + 0x200;
        puVar18[-0x19] = uVar44 + 0x1fc;
      } while (*(ulong *)(p_Var29 + 0x30) != *(ulong *)(p_Var29 + 0x10));
    }
    puVar18 = puVar18 + 0x1f;
    if (p_Var29 != (_Deque_base<int,std::allocator<int>> *)(puVar15 + 0xfde)) {
      p_Var29 = p_Var29 + (0x4e0 - (long)p_Var20) + (long)puVar15;
      goto LAB_00f2f10b;
    }
    puVar15 = puVar15 + 0x1065;
    p_Var20 = p_Var20 + 0x8328;
  }
  *(ulong **)(this + 0x14208) = puStack_2b4f0;
  if (0 < *(int *)(this + 0x14210)) {
    lStack_2b4e8 = 0;
    iVar24 = 0;
    do {
      plVar17 = (long *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x418);
LAB_00f2f228:
      do {
        pvVar21 = (void *)*plVar17;
        if (pvVar21 != (void *)plVar17[-4]) {
          do {
            if (pvVar21 != (void *)plVar17[1]) {
              *plVar17 = (long)pvVar21 + -4;
              goto LAB_00f2f228;
            }
            ::operator_delete(pvVar21);
            lVar45 = plVar17[3];
            plVar17[3] = lVar45 + -8;
            lVar45 = *(long *)(lVar45 + -8);
            plVar17[1] = lVar45;
            *plVar17 = lVar45 + 0x1fc;
            pvVar21 = (void *)*plVar17;
            plVar17[2] = lVar45 + 0x200;
          } while (pvVar21 != (void *)plVar17[-4]);
        }
        plVar17 = plVar17 + 0x1f;
      } while (plVar17 != (long *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x8018));
      prVar38 = (rglString *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x28);
                    /* try { // try from 00f2f28c to 00f2f805 has its CatchHandler @ 00f309cf */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a928,prVar38);
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (rglString *)((long)puStack_2b4f0 + lStack_2b4e8 + 0xc0));
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (int *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x158));
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (rglString *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x160));
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (rglString *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x1f8));
      cVar12 = rglString::has_more_tokens(arStack_2a878);
      if (cVar12 == '\0') {
        uVar16 = rglString::char_p(arStack_2a920);
        rgl_error("Unexpected End of File while reading file: %s",uVar16);
      }
      rglString::next_token(arStack_2a878,acStack_16048,&iStack_2b460);
      dVar46 = strtod(acStack_16048,(char **)0x0);
      *(float *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x290) = (float)dVar46;
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (float *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x294));
      cVar12 = rglString::has_more_tokens(arStack_2a878);
      if (cVar12 == '\0') {
        uVar16 = rglString::char_p(arStack_2a920);
        rgl_error("Unexpected End of File while reading file: %s",uVar16);
      }
      rglString::next_token(arStack_2a878,acStack_14048,&iStack_2b45c);
      dVar46 = strtod(acStack_14048,(char **)0x0);
      *(float *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x298) = (float)dVar46;
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (float *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x29c));
      cVar12 = rglString::has_more_tokens(arStack_2a878);
      if (cVar12 == '\0') {
        uVar16 = rglString::char_p(arStack_2a920);
        rgl_error("Unexpected End of File while reading file: %s",uVar16);
      }
      rglString::next_token(arStack_2a878,acStack_12048,&iStack_2b458);
      dVar46 = strtod(acStack_12048,(char **)0x0);
      *(float *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x2a0) = (float)dVar46;
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (rglString *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x2a8));
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (int *)((long)puStack_2b4f0 + lStack_2b4e8 + 900));
      iVar41 = *(int *)((long)puStack_2b4f0 + lStack_2b4e8 + 900);
      if (0x10 < iVar41) {
        uVar16 = rglString::char_p(prVar38);
        rgl_error("Number of passages for site %s exceeds %d.",uVar16,0x10);
        iVar41 = *(int *)((long)puStack_2b4f0 + lStack_2b4e8 + 900);
      }
      iVar25 = 0;
      piVar33 = (int *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x344);
      if (0 < iVar41) {
        do {
          cVar12 = rglString::has_more_tokens(arStack_2a878);
          if (cVar12 == '\0') {
            uVar16 = rglString::char_p(arStack_2a920);
            rgl_error("Unexpected End of File while reading file: %s",uVar16);
          }
          rglString::next_token(arStack_2a878,&cStack_10048,&iStack_2b454);
          if (cStack_10048 < '\x01') {
            iVar41 = 0;
          }
          else {
            pcVar14 = &cStack_10048;
            bVar11 = false;
            iVar41 = 0;
            iVar37 = 0;
            cVar12 = cStack_10048;
            do {
              if ((cVar12 == '-') && (iVar37 == 0)) {
                cVar12 = pcVar14[1];
                bVar11 = true;
              }
              else {
                iVar41 = cVar12 + -0x30 + iVar41 * 10;
                cVar12 = pcVar14[1];
                if (iVar37 == 0xe) break;
              }
              iVar37 = iVar37 + 1;
              pcVar14 = pcVar14 + 1;
            } while ('\0' < cVar12);
            if (bVar11) {
              iVar41 = -iVar41;
            }
          }
          *piVar33 = iVar41;
          iVar25 = iVar25 + 1;
          piVar33 = piVar33 + 1;
        } while (iVar25 < *(int *)((long)puStack_2b4f0 + lStack_2b4e8 + 900));
      }
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (int *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x3c8));
      iVar41 = 0;
      piVar33 = (int *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x388);
      if (0 < *(int *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x3c8)) {
        do {
          if (iVar41 < 0x10) {
            cVar12 = rglString::has_more_tokens(arStack_2a878);
            if (cVar12 == '\0') {
                    /* try { // try from 00f2fa99 to 00f2fb74 has its CatchHandler @ 00f309cf */
              uVar16 = rglString::char_p(arStack_2a920);
              rgl_error("Unexpected End of File while reading file: %s",uVar16);
            }
            rglString::next_token(arStack_2a878,&local_e048,&iStack_2b450);
            if (local_e048 < '\x01') {
              iVar25 = 0;
            }
            else {
              pcVar14 = &local_e048;
              bVar11 = false;
              iVar25 = 0;
              iVar37 = 0;
              cVar12 = local_e048;
              do {
                if ((cVar12 == '-') && (iVar37 == 0)) {
                  cVar12 = pcVar14[1];
                  bVar11 = true;
                }
                else {
                  iVar25 = cVar12 + -0x30 + iVar25 * 10;
                  cVar12 = pcVar14[1];
                }
                if (cVar12 < '\x01') break;
                iVar37 = iVar37 + 1;
                pcVar14 = pcVar14 + 1;
              } while (iVar37 != 0xf);
              if (bVar11) {
                iVar25 = -iVar25;
              }
            }
            *piVar33 = iVar25;
          }
          iVar41 = iVar41 + 1;
          piVar33 = piVar33 + 1;
        } while (iVar41 < *(int *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x3c8));
      }
      rglIO_text_stream::operator>>
                ((rglIO_text_stream *)&ppuStack_2a928,
                 (rglString *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x8290));
      rglAI_mesh::rglAI_mesh(arStack_2ae28);
      prVar38 = (rglString *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x81e0);
      uStack_2b44c = uStack_2adc8;
      uStack_2b448 = uStack_2ada8;
      uStack_2b444 = uStack_2ad88;
                    /* try { // try from 00f2f848 to 00f2fa2d has its CatchHandler @ 00f2fb58 */
      rglString::push_back(prVar38,&uStack_2b44c,4);
      iVar41 = 0;
      for (puVar2 = puStack_2ade0; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
        plVar17 = (long *)(**(code **)(*(long *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x8130) + 0x60
                                      ))((long)puStack_2b4f0 + lStack_2b4e8 + 0x8130,puVar2 + 1);
        plVar17 = (long *)(**(code **)(*plVar17 + 0x60))(plVar17,(long)puVar2 + 0xc);
        (**(code **)(*plVar17 + 0x60))(plVar17,puVar2 + 2);
        *(int *)(puVar2 + 3) = iVar41;
        iVar41 = iVar41 + 1;
      }
      rglString::push_back(prVar38,&uStack_2b448,4);
      iVar41 = 0;
      for (puVar2 = puStack_2adc0; puVar2 != (undefined8 *)0x0; puVar2 = (undefined8 *)*puVar2) {
        uStack_2b440 = 0xffffffff;
        rglString::push_back(prVar38,&uStack_2b440,4);
        rglString::push_back(prVar38,(void *)(puVar2[1] + 0x18),4);
        rglString::push_back(prVar38,(void *)(puVar2[2] + 0x18),4);
        uStack_2b43c = 0xffffffff;
        rglString::push_back(prVar38,&uStack_2b43c,4);
        uStack_2b438 = 0xffffffff;
        rglString::push_back(prVar38,&uStack_2b438,4);
        *(int *)(puVar2 + 9) = iVar41;
        iVar41 = iVar41 + 1;
      }
      rglString::push_back(prVar38,&uStack_2b444,4);
      for (lVar45 = lStack_2ada0; lVar45 != 0; lVar45 = *(long *)(lVar45 + 0x20)) {
        rglString::push_back(prVar38,(void *)(lVar45 + 0x70),4);
        iVar41 = 0;
        plVar17 = (long *)(lVar45 + 0x50);
        if (0 < *(int *)(lVar45 + 0x70)) {
          do {
            rglString::push_back(prVar38,(void *)(*plVar17 + 0x18),4);
            iVar41 = iVar41 + 1;
            plVar17 = plVar17 + 1;
          } while (iVar41 < *(int *)(lVar45 + 0x70));
          if (0 < *(int *)(lVar45 + 0x70)) {
            lVar35 = 0;
            do {
              rglString::push_back(prVar38,(void *)(*(long *)(lVar45 + lVar35 * 8) + 0x48),4);
              iVar41 = (int)lVar35;
              lVar35 = lVar35 + 1;
            } while (iVar41 + 1 < *(int *)(lVar45 + 0x70));
          }
        }
        uStack_2b434 = 1;
        rglString::push_back(prVar38,&uStack_2b434,4);
        rglString::push_back(prVar38,(void *)(lVar45 + 0xa0),4);
      }
      *(undefined8 *)((long)puStack_2b4f0 + lStack_2b4e8 + 0x18) = 0;
      if (pvStack_2ae00 != (void *)0x0) {
        ::operator_delete(pvStack_2ae00);
      }
      if (pvStack_2ae20 != (void *)0x0) {
        ::operator_delete(pvStack_2ae20);
      }
      iVar24 = iVar24 + 1;
      lStack_2b4e8 = lStack_2b4e8 + 0x8328;
      if (*(int *)(this + 0x14210) <= iVar24) break;
      puStack_2b4f0 = *(ulong **)(this + 0x14208);
    } while( true );
  }
  uStack_2a7d8 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2a7c8);
  uStack_2a728 = 0;
  uStack_2a71c = 0;
  uStack_2a678 = 1;
  uStack_2a680 = 0;
  ppuStack_2a7c8 = &PTR_clear_0141be78;
                    /* try { // try from 00f2fbb0 to 00f2fd13 has its CatchHandler @ 00f309ba */
  pcVar14 = (char *)mod_direct(this,"quests.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_2a7c8,pcVar14);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,arStack_2b328);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,arStack_2b288);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,&iStack_2b494);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,(int *)(this + 0x14220));
  prVar38 = *(rglString **)(this + 0x14218);
  if (prVar38 != (rglString *)0x0) {
    prVar27 = prVar38 + *(long *)(prVar38 + -8) * 0xda0;
    prVar26 = prVar27;
    if (prVar38 != prVar27) {
      do {
        prVar27 = prVar26 + -0xda0;
        if (*(void **)(prVar26 + -0x18) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar26 + -0x18));
        }
        prVar38 = prVar26 + -0x40;
        while (prVar38 != prVar26 + -0x9c0) {
          prVar38 = prVar38 + -0x98;
          rglString::~rglString(prVar38);
        }
        rglString::~rglString(prVar26 + -0xaa0);
        rglString::~rglString(prVar26 + -0xb40);
        rglString::~rglString(prVar26 + -0xbd8);
        rglString::~rglString(prVar26 + -0xc70);
        rglString::~rglString(prVar26 + -0xd08);
        rglString::~rglString(prVar27);
        prVar26 = prVar27;
      } while (*(rglString **)(this + 0x14218) != prVar27);
    }
    operator_delete__(prVar27 + -8);
    *(undefined8 *)(this + 0x14218) = 0;
  }
  uVar44 = (ulong)*(int *)(this + 0x14220);
  uVar36 = 0xffffffffffffffff;
  if (uVar44 < 0x9600000000001) {
    uVar36 = uVar44 * 0xda0 + 8;
  }
  puVar15 = operator_new__(uVar36);
  *puVar15 = uVar44;
  prVar38 = (rglString *)(puVar15 + 1);
  lStack_2b4f8 = uVar44 - 1;
  if (lStack_2b4f8 != -1) {
    prVar26 = prVar38;
    do {
                    /* try { // try from 00f2fd38 to 00f2fd3c has its CatchHandler @ 00f309b2 */
      rglString::rglString(prVar26);
                    /* try { // try from 00f2fd4d to 00f2fd51 has its CatchHandler @ 00f309aa */
      rglString::rglString(prVar26 + 0x98);
                    /* try { // try from 00f2fd62 to 00f2fd66 has its CatchHandler @ 00f309a2 */
      rglString::rglString(prVar26 + 0x130);
                    /* try { // try from 00f2fd77 to 00f2fd7b has its CatchHandler @ 00f3099a */
      rglString::rglString(prVar26 + 0x1c8);
                    /* try { // try from 00f2fd8c to 00f2fd90 has its CatchHandler @ 00f30890 */
      rglString::rglString(prVar26 + 0x260);
                    /* try { // try from 00f2fda1 to 00f2fda5 has its CatchHandler @ 00f3088b */
      rglString::rglString(prVar26 + 0x300);
      prVar27 = prVar26 + 0x3e0;
      lVar45 = 0xf;
      do {
                    /* try { // try from 00f2fdbf to 00f2fdc3 has its CatchHandler @ 00f30886 */
        rglString::rglString(prVar27);
        lVar45 = lVar45 + -1;
        prVar27 = prVar27 + 0x98;
      } while (lVar45 != -1);
      lStack_2b4f8 = lStack_2b4f8 + -1;
      prVar26[0xd64] = (rglString)0x0;
      *(undefined4 *)(prVar26 + 0xd60) = 0xffffffff;
      *(undefined8 *)(prVar26 + 0xd88) = 0;
      *(undefined8 *)(prVar26 + 0xd90) = 0;
      *(undefined8 *)(prVar26 + 0xd98) = 0;
      *(undefined4 *)(prVar26 + 0x2f8) = 0;
      *(undefined4 *)(prVar26 + 0x398) = 0;
      *(undefined4 *)(prVar26 + 0xd74) = 0xffffffff;
      *(undefined4 *)(prVar26 + 0xd78) = 0;
      prVar26 = prVar26 + 0xda0;
    } while (lStack_2b4f8 != -1);
  }
  *(rglString **)(this + 0x14218) = prVar38;
  if (0 < *(int *)(this + 0x14220)) {
    lVar45 = 0;
    iVar24 = 0;
    while( true ) {
      prVar38 = prVar38 + lVar45;
      prVar26 = prVar38 + 0x300;
                    /* try { // try from 00f2fe7c to 00f2fedd has its CatchHandler @ 00f309ba */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,prVar26);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,prVar38);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,(int *)(prVar38 + 0x2f8));
      prVar27 = prVar38 + 0x98;
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a7c8,prVar27);
      rglString::replace_underscores_with_spaces(prVar38);
      rglString::replace_underscores_with_spaces(prVar27);
      rglString::rglString(arStack_2b0a8,"_text");
                    /* try { // try from 00f2fef1 to 00f2fef5 has its CatchHandler @ 00f309c7 */
      rglString::operator+(arStack_2b008,prVar26);
                    /* try { // try from 00f2ff03 to 00f2ff07 has its CatchHandler @ 00f309bf */
      prVar42 = (rglString *)
                Language_Manager::get_data_text((Language_Manager *)&language_manager,arStack_2b008)
      ;
      rglString::~rglString(arStack_2b008);
      rglString::~rglString(arStack_2b0a8);
      if (prVar42 == (rglString *)0x0) {
        prVar42 = prVar27;
      }
                    /* try { // try from 00f2ff3b to 00f2ff8f has its CatchHandler @ 00f309ba */
      rglString::operator=(prVar38 + 0x1c8,prVar42);
      prVar26 = (rglString *)
                Language_Manager::get_data_text((Language_Manager *)&language_manager,prVar26);
      if (prVar26 == (rglString *)0x0) {
        prVar26 = prVar38;
      }
      rglString::operator=(prVar38 + 0x260,prVar26);
      iVar24 = iVar24 + 1;
      lVar45 = lVar45 + 0xda0;
      if (*(int *)(this + 0x14220) <= iVar24) break;
      prVar38 = *(rglString **)(this + 0x14218);
    }
  }
  uStack_2a678 = 1;
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2a668);
  uStack_2a5c8 = 0;
  uStack_2a5bc = 0;
  uStack_2a518 = 1;
  uStack_2a520 = 0;
  ppuStack_2a668 = &PTR_clear_0141be78;
                    /* try { // try from 00f2ffcb to 00f300cf has its CatchHandler @ 00f3121c */
  pcVar14 = (char *)mod_direct(this,"info_pages.txt");
  cVar12 = rglIO_Input_text_file_stream::try_open
                     ((rglIO_Input_text_file_stream *)&ppuStack_2a668,pcVar14);
  if (cVar12 == '\0') {
    prVar38 = *(rglString **)(this + 0x14228);
    uVar44 = 0;
    *(undefined4 *)(this + 0x14230) = 0;
    uVar36 = 8;
    if (prVar38 == (rglString *)0x0) goto LAB_00f300cb;
LAB_00f3000f:
    prVar26 = prVar38 + *(long *)(prVar38 + -8) * 0xb90;
    if (prVar26 != prVar38) {
      prVar27 = prVar26 + -0x988;
      do {
        prVar38 = prVar26 + -0xb90;
        if (prVar27 != (rglString *)0x0) {
          prVar42 = prVar26 + -8;
          while (prVar42 != prVar27) {
            prVar42 = prVar42 + -0x98;
            rglString::~rglString(prVar42);
          }
        }
        prVar27 = prVar27 + -0xb90;
        rglString::~rglString(prVar26 + -0xa60);
        rglString::~rglString(prVar26 + -0xaf8);
        rglString::~rglString(prVar38);
        prVar26 = prVar38;
      } while (*(rglString **)(this + 0x14228) != prVar38);
    }
    operator_delete__(prVar38 + -8);
    *(undefined8 *)(this + 0x14228) = 0;
  }
  else {
                    /* try { // try from 00f30abf to 00f30afe has its CatchHandler @ 00f3121c */
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a668,arStack_2b328);
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a668,arStack_2b288);
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a668,&iStack_2b494);
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a668,(int *)(this + 0x14230));
    prVar38 = *(rglString **)(this + 0x14228);
    if (prVar38 != (rglString *)0x0) goto LAB_00f3000f;
  }
  uVar44 = (ulong)*(int *)(this + 0x14230);
  uVar36 = 0xffffffffffffffff;
  if (uVar44 < 0xb000000000001) {
    uVar36 = uVar44 * 0xb90 + 8;
  }
LAB_00f300cb:
  puVar15 = operator_new__(uVar36);
  *puVar15 = uVar44;
  prVar38 = (rglString *)(puVar15 + 1);
  lStack_2b4f8 = uVar44 - 1;
  if (lStack_2b4f8 != -1) {
    prVar26 = prVar38;
    do {
                    /* try { // try from 00f300f5 to 00f300f9 has its CatchHandler @ 00f30aaa */
      rglString::rglString(prVar26);
                    /* try { // try from 00f30109 to 00f3010d has its CatchHandler @ 00f30aa5 */
      rglString::rglString(prVar26 + 0x98);
                    /* try { // try from 00f3011d to 00f30121 has its CatchHandler @ 00f309d9 */
      rglString::rglString(prVar26 + 0x130);
      prVar27 = prVar26 + 0x208;
      lVar45 = 0xf;
      do {
                    /* try { // try from 00f30139 to 00f3013d has its CatchHandler @ 00f309d4 */
        rglString::rglString(prVar27);
        lVar45 = lVar45 + -1;
        prVar27 = prVar27 + 0x98;
      } while (lVar45 != -1);
      lStack_2b4f8 = lStack_2b4f8 + -1;
      prVar26[0xb8c] = (rglString)0x0;
      *(undefined4 *)(prVar26 + 0xb88) = 0xffffffff;
      prVar26 = prVar26 + 0xb90;
    } while (lStack_2b4f8 != -1);
  }
  *(rglString **)(this + 0x14228) = prVar38;
  if (0 < *(int *)(this + 0x14230)) {
    lVar45 = 0;
    iVar24 = 0;
    while( true ) {
      prVar38 = prVar38 + lVar45;
                    /* try { // try from 00f301a9 to 00f30213 has its CatchHandler @ 00f3121c */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a668,prVar38 + 0x130);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a668,prVar38);
      rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a668,prVar38 + 0x98);
      rglString::replace_underscores_with_spaces(prVar38);
      rglString::replace_underscores_with_spaces(prVar38 + 0x98);
      iVar24 = iVar24 + 1;
      lVar45 = lVar45 + 0xb90;
      if (*(int *)(this + 0x14230) <= iVar24) break;
      prVar38 = *(rglString **)(this + 0x14228);
    }
  }
  if (cVar12 != '\0') {
    uStack_2a518 = 1;
  }
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2a508);
  uStack_2a468 = 0;
  uStack_2a45c = 0;
  uStack_2a3b8 = 1;
  uStack_2a3c0 = 0;
  ppuStack_2a508 = &PTR_clear_0141be78;
                    /* try { // try from 00f3024f to 00f30361 has its CatchHandler @ 00f30b14 */
  pcVar14 = (char *)mod_direct(this,"triggers.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_2a508,pcVar14);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a508,arStack_2b328);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a508,arStack_2b288);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a508,&iStack_2b494);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a508,(int *)(this + 0x14178));
  lVar45 = *(long *)(this + 0x14180);
  if (lVar45 != 0) {
    lVar30 = *(long *)(lVar45 + -8) * 400 + lVar45;
    lVar35 = lVar30;
    if (lVar45 != lVar30) {
      do {
        lVar30 = lVar35 + -400;
        if (*(void **)(lVar35 + -0xd8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar35 + -0xd8));
        }
        rglString::~rglString((rglString *)(lVar35 + -200));
        if (*(void **)(lVar35 + -0x180) != (void *)0x0) {
          operator_delete__(*(void **)(lVar35 + -0x180));
        }
        rglString::~rglString((rglString *)(lVar35 + -0x170));
        lVar35 = lVar30;
      } while (*(long *)(this + 0x14180) != lVar30);
    }
    operator_delete__((void *)(lVar30 + -8));
    *(undefined8 *)(this + 0x14180) = 0;
  }
  uVar44 = (ulong)*(int *)(this + 0x14178);
  uVar36 = 0xffffffffffffffff;
  if (uVar44 < 0x51000000000001) {
    uVar36 = uVar44 * 400 + 8;
  }
  puVar15 = operator_new__(uVar36);
  lVar45 = uVar44 - 1;
  *puVar15 = uVar44;
  puVar15 = puVar15 + 1;
  if (lVar45 != -1) {
    puVar18 = puVar15;
    do {
                    /* try { // try from 00f30382 to 00f30386 has its CatchHandler @ 00f30bb3 */
      rglString::rglString((rglString *)(puVar18 + 4));
      *(undefined4 *)(puVar18 + 3) = 0;
      puVar18[2] = 0;
      *(undefined1 *)((long)puVar18 + 0x1c) = 0;
                    /* try { // try from 00f303a1 to 00f303a5 has its CatchHandler @ 00f30b19 */
      rglString::rglString((rglString *)(puVar18 + 0x19));
      uVar36 = rgl_cur_msec;
      lVar45 = lVar45 + -1;
      *(undefined4 *)(puVar18 + 0x18) = 0;
      puVar18[0x17] = 0;
      *(undefined1 *)((long)puVar18 + 0xc4) = 0;
      *(undefined4 *)(puVar18 + 0x2c) = 0;
      *(undefined4 *)(puVar18 + 0x2e) = 0;
      puVar18[0x2d] = uVar36;
      puVar18[0x2f] = uVar36;
      *(undefined4 *)(puVar18 + 0x30) = 0;
      puVar18[0x31] = uVar36;
      *(undefined4 *)((long)puVar18 + 0xc) = 0;
      puVar18 = puVar18 + 0x32;
    } while (lVar45 != -1);
  }
  *(ulong **)(this + 0x14180) = puVar15;
  if (*(int *)(this + 0x14178) < 1) {
LAB_00f30df9:
    uStack_2a3b8 = 1;
    rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_2a3a8);
    uStack_2a308 = 0;
    uStack_2a2fc = 0;
    uStack_2a258 = 1;
    uStack_2a260 = 0;
    ppuStack_2a3a8 = &PTR_clear_0141be78;
                    /* try { // try from 00f30e49 to 00f30f2b has its CatchHandler @ 00f311e7 */
    pcVar14 = (char *)mod_direct(this,"simple_triggers.txt");
    rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_2a3a8,pcVar14);
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a3a8,arStack_2b328);
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a3a8,arStack_2b288);
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a3a8,&iStack_2b494);
    iVar24 = Simple_trigger_list::read
                       ((Simple_trigger_list *)(this + 0x14190),(rglIO_Stream *)&ppuStack_2a3a8,
                        "Simple trigger",param_1);
    uStack_2a258 = 1;
    if (0 < DAT_040f3da8) {
      lVar45 = 0;
      lVar35 = 0;
      iVar41 = 0;
      do {
        fVar47 = *(float *)(script_manager + 0xa0 + lVar45);
        if (0.0 <= fVar47) {
          pfVar34 = (float *)((long)iVar24 * 0xc0 + *(long *)(this + 0x14198));
          *pfVar34 = fVar47;
          *(undefined1 *)(pfVar34 + 5) = 0;
          if (*(void **)(pfVar34 + 2) != (void *)0x0) {
            operator_delete__(*(void **)(pfVar34 + 2));
          }
          puVar22 = operator_new__(0x98);
          puVar22[0x24] = 0xffffffff;
          iVar24 = iVar24 + 1;
          *(undefined4 **)(pfVar34 + 2) = puVar22;
          *puVar22 = 1;
          puVar22[2] = 1;
          *(long *)(puVar22 + 4) = lVar35;
          pfVar34[4] = 1.4013e-45;
        }
        iVar41 = iVar41 + 1;
        lVar35 = lVar35 + 1;
        lVar45 = lVar45 + 0x150;
      } while (iVar41 < DAT_040f3da8);
    }
    *(undefined4 *)(this + 0x1455c) = 0x41b80000;
    *(undefined4 *)(this + 0x14560) = 0x3e4ccccd;
    *(undefined4 *)(this + 0x14564) = 0x40400000;
    *(undefined4 *)(this + 0x14568) = 0x40400000;
    *(undefined4 *)(this + 0x1459c) = 0xc2c80000;
    *(undefined4 *)(this + 0x145a0) = 0xc2480000;
    *(undefined4 *)(this + 0x1456c) = 0x41700000;
    *(undefined4 *)(this + 0x14570) = 0x3dcccccd;
    *(undefined4 *)(this + 0x14574) = 0x40a00000;
    *(undefined4 *)(this + 0x14578) = 0x3f800000;
    *(undefined4 *)(this + 0x145a4) = 0x42c80000;
    *(undefined4 *)(this + 0x145a8) = 0xc2480000;
    *(undefined4 *)(this + 0x1457c) = 0x41300000;
    *(undefined4 *)(this + 0x14580) = 0x3f666666;
    *(undefined4 *)(this + 0x14584) = 0x3f800000;
    *(undefined4 *)(this + 0x14588) = 0xc0400000;
    *(undefined4 *)(this + 0x145ac) = 0xc2c80000;
    *(undefined4 *)(this + 0x145b0) = 0x42480000;
    *(undefined4 *)(this + 0x1458c) = 0x40400000;
    *(undefined4 *)(this + 0x14590) = 0x3e99999a;
    *(undefined4 *)(this + 0x14594) = 0xc0a00000;
    *(undefined4 *)(this + 0x14598) = 0xc0400000;
    *(undefined4 *)(this + 0x145b4) = 0x42c80000;
    *(undefined4 *)(this + 0x145b8) = 0x42480000;
    ppuStack_2a3a8 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2a2f8);
    rglString::~rglString(arStack_2a3a0);
    ppuStack_2a508 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2a458);
    rglString::~rglString(arStack_2a500);
    ppuStack_2a668 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2a5b8);
    rglString::~rglString(arStack_2a660);
    ppuStack_2a7c8 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2a718);
    rglString::~rglString(arStack_2a7c0);
    ppuStack_2a928 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2a878);
    rglString::~rglString(arStack_2a920);
    ppuStack_2aa88 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2a9d8);
    rglString::~rglString(arStack_2aa80);
    ppuStack_2abe8 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2ab38);
    rglString::~rglString(arStack_2abe0);
    ppuStack_2ad48 = &PTR_clear_0141bc48;
    rglString::~rglString(arStack_2ac98);
    rglString::~rglString(arStack_2ad40);
    rglString::~rglString(arStack_2b288);
    rglString::~rglString(arStack_2b328);
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lStack_2b4d8 = 0;
  iVar24 = 0;
  do {
    fVar47 = *(float *)(this + 0x14188);
    pfVar34 = (float *)((long)puVar15 + lStack_2b4d8);
    pfVar34[0x58] = fVar47;
    uVar16 = (&rgl_cur_msec)[(int)fVar47];
    pfVar34[0x5c] = fVar47;
    pfVar34[0x60] = fVar47;
    *(undefined8 *)(pfVar34 + 0x5a) = uVar16;
    *(undefined8 *)(pfVar34 + 0x5e) = uVar16;
    *(undefined8 *)(pfVar34 + 0x62) = uVar16;
                    /* try { // try from 00f3047e to 00f307e7 has its CatchHandler @ 00f30b14 */
    cVar12 = rglString::has_more_tokens(arStack_2a458);
    if (cVar12 == '\0') {
      uVar16 = rglString::char_p(arStack_2a500);
      rgl_error("Unexpected End of File while reading file: %s",uVar16);
    }
    rglString::next_token(arStack_2a458,local_c048,&iStack_2b430);
    dVar46 = strtod(local_c048,(char **)0x0);
    *pfVar34 = (float)dVar46;
    cVar12 = rglString::has_more_tokens(arStack_2a458);
    if (cVar12 == '\0') {
      uVar16 = rglString::char_p(arStack_2a500);
      rgl_error("Unexpected End of File while reading file: %s",uVar16);
    }
    rglString::next_token(arStack_2a458,local_a048,&iStack_2b42c);
    dVar46 = strtod(local_a048,(char **)0x0);
    pfVar34[1] = (float)dVar46;
    cVar12 = rglString::has_more_tokens(arStack_2a458);
    if (cVar12 == '\0') {
                    /* try { // try from 00f30ccb to 00f30e0d has its CatchHandler @ 00f30b14 */
      uVar16 = rglString::char_p(arStack_2a500);
      rgl_error("Unexpected End of File while reading file: %s",uVar16);
    }
    rglString::next_token(arStack_2a458,local_8048,&iStack_2b428);
    dVar46 = strtod(local_8048,(char **)0x0);
    pfVar34[2] = (float)dVar46;
    Statement_block::read((Statement_block *)(pfVar34 + 4),(rglIO_Stream *)&ppuStack_2a508);
    *(undefined1 *)(pfVar34 + 0x31) = 0;
    if (*(void **)(pfVar34 + 0x2e) != (void *)0x0) {
      operator_delete__(*(void **)(pfVar34 + 0x2e));
      pfVar34[0x2e] = 0.0;
      pfVar34[0x2f] = 0.0;
    }
    rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_2a508,(int *)(pfVar34 + 0x30));
    uVar36 = (ulong)(int)pfVar34[0x30];
    if (pfVar34[0x30] != 0.0) {
      if (0xd6000000000000 < uVar36) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      pvVar21 = operator_new__(uVar36 * 0x98);
      puVar22 = (undefined4 *)((long)pvVar21 + 0x90);
      uVar44 = 0;
      do {
        uVar44 = uVar44 + 1;
        *puVar22 = 0xffffffff;
        puVar22 = puVar22 + 0x26;
      } while (uVar44 != uVar36);
      *(void **)(pfVar34 + 0x2e) = pvVar21;
      if (0 < (int)pfVar34[0x30]) {
        lStack_2b4e0 = 0;
        iVar41 = 0;
        do {
          piVar33 = (int *)((long)pvVar21 + lStack_2b4e0);
          cVar12 = rglString::has_more_tokens(arStack_2a458);
          if (cVar12 == '\0') {
            uVar16 = rglString::char_p(arStack_2a500);
            rgl_error("Unexpected End of File while reading file: %s",uVar16);
          }
          rglString::next_token(arStack_2a458,&local_6048,&iStack_2b424);
          if (local_6048 < '\x01') {
            iVar25 = 0;
          }
          else {
            pcVar14 = &local_6048;
            bVar11 = false;
            iVar25 = 0;
            iVar37 = 0;
            cVar12 = local_6048;
            do {
              if ((iVar37 == 0) && (cVar12 == '-')) {
                cVar12 = pcVar14[1];
                bVar11 = true;
              }
              else {
                iVar25 = cVar12 + -0x30 + iVar25 * 10;
                cVar12 = pcVar14[1];
                if (iVar37 == 0xe) break;
              }
              iVar37 = iVar37 + 1;
              pcVar14 = pcVar14 + 1;
            } while ('\0' < cVar12);
            if (bVar11) {
              iVar25 = -iVar25;
            }
          }
          *piVar33 = iVar25;
          cVar12 = rglString::has_more_tokens(arStack_2a458);
          if (cVar12 == '\0') {
            uVar16 = rglString::char_p(arStack_2a500);
            rgl_error("Unexpected End of File while reading file: %s",uVar16);
          }
          rglString::next_token(arStack_2a458,&local_4048,&iStack_2b420);
          if (local_4048 < '\x01') {
            iVar25 = 0;
          }
          else {
            pcVar14 = &local_4048;
            bVar11 = false;
            iVar25 = 0;
            iVar37 = 0;
            cVar12 = local_4048;
            do {
              if ((cVar12 == '-') && (iVar37 == 0)) {
                cVar12 = pcVar14[1];
                bVar11 = true;
              }
              else {
                iVar25 = cVar12 + -0x30 + iVar25 * 10;
                cVar12 = pcVar14[1];
              }
              if (cVar12 < '\x01') break;
              iVar37 = iVar37 + 1;
              pcVar14 = pcVar14 + 1;
            } while (iVar37 != 0xf);
            if (bVar11) {
              iVar25 = -iVar25;
            }
          }
          iVar37 = 0;
          piVar33[2] = iVar25;
          plVar17 = (long *)(piVar33 + 4);
          if (0 < iVar25) {
            do {
              cVar12 = rglString::has_more_tokens(arStack_2a458);
              if (cVar12 == '\0') {
                uVar16 = rglString::char_p(arStack_2a500);
                rgl_error("Unexpected End of File while reading file: %s",uVar16);
              }
              rglString::next_token(arStack_2a458,local_2048,&iStack_2b41c);
              if (local_2048[0] == '-') {
                *plVar17 = 0;
                if (0 < iStack_2b41c + -1) {
                  bVar11 = true;
                  iVar25 = 1;
                  goto LAB_00f3080e;
                }
                lVar45 = 0;
LAB_00f30849:
                *plVar17 = lVar45;
              }
              else {
                *plVar17 = 0;
                if (-1 < iStack_2b41c + -1) {
                  bVar11 = false;
                  iVar25 = 0;
LAB_00f3080e:
                  iVar23 = iStack_2b41c + -1;
                  lVar45 = 0;
                  lVar35 = 1;
                  do {
                    lVar30 = (long)iVar23;
                    iVar23 = iVar23 + -1;
                    lVar30 = (local_2048[lVar30] + -0x30) * lVar35;
                    lVar35 = lVar35 * 10;
                    lVar45 = lVar45 + lVar30;
                    *plVar17 = lVar45;
                  } while (iVar25 <= iVar23);
                  lVar45 = -lVar45;
                  if (bVar11) goto LAB_00f30849;
                }
              }
              iVar37 = iVar37 + 1;
              plVar17 = plVar17 + 1;
            } while (iVar37 < piVar33[2]);
          }
          iVar41 = iVar41 + 1;
          lStack_2b4e0 = lStack_2b4e0 + 0x98;
          if ((int)pfVar34[0x30] <= iVar41) break;
          pvVar21 = *(void **)(pfVar34 + 0x2e);
        } while( true );
      }
    }
    __snprintf_chk(acStack_2a248,0x200,1,0x200,"%s trigger no: %d conditions","Game Triggers",iVar24
                  );
                    /* try { // try from 00f30c06 to 00f30c0a has its CatchHandler @ 00f30b14 */
    rglString::rglString(arStack_2af68,acStack_2a248);
                    /* try { // try from 00f30c17 to 00f30c1b has its CatchHandler @ 00f30cec */
    rglString::operator=((rglString *)(pfVar34 + 8),arStack_2af68);
    rglString::~rglString(arStack_2af68);
    __snprintf_chk(acStack_2a248,0x200,1,0x200,"%s trigger no: %d consequences","Game Triggers",
                   iVar24);
                    /* try { // try from 00f30c6e to 00f30c72 has its CatchHandler @ 00f30b14 */
    rglString::rglString(arStack_2aec8,acStack_2a248);
                    /* try { // try from 00f30c82 to 00f30c86 has its CatchHandler @ 00f30ce4 */
    rglString::operator=((rglString *)(pfVar34 + 0x32),arStack_2aec8);
    rglString::~rglString(arStack_2aec8);
    lStack_2b4d8 = lStack_2b4d8 + 400;
    iVar24 = iVar24 + 1;
    if (*(int *)(this + 0x14178) <= iVar24) goto LAB_00f30df9;
    puVar15 = *(ulong **)(this + 0x14180);
  } while( true );
}

