// Game::start_new()  Linux 0xf45a40

/* Game::start_new() */

void __thiscall Game::start_new(Game *this)

{
  vector<int,std::allocator<int>> *this_00;
  Game *pGVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  char *pcVar12;
  rglHash_vector<Party> *prVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  void *__dest;
  sbyte sVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  long lVar31;
  ulong uVar32;
  Game *pGVar33;
  Game *pGVar34;
  rglString *prVar35;
  size_t __n;
  int iVar36;
  uint uVar37;
  int iVar38;
  float *pfVar39;
  void *__src;
  float *pfVar40;
  uint *puVar41;
  Troop *this_01;
  float *pfVar42;
  int iVar43;
  long lVar44;
  long in_FS_OFFSET;
  float fVar45;
  float fVar46;
  double dVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  int iStack_12a38;
  int iStack_12a30;
  long lStack_12a18;
  int iStack_129d0;
  int iStack_129cc;
  int iStack_129c8;
  int iStack_129c4;
  int iStack_129c0;
  int iStack_129bc;
  uint uStack_129b8;
  uint uStack_129b4;
  int iStack_129b0;
  int iStack_129ac;
  int iStack_129a8;
  int iStack_129a4;
  int iStack_129a0;
  int iStack_1299c;
  int iStack_12998;
  int iStack_12994;
  int iStack_12990;
  int iStack_1298c;
  rglString arStack_12988 [160];
  rglString arStack_128e8 [160];
  rglString arStack_12848 [160];
  rglString arStack_127a8 [160];
  rglString arStack_12708 [160];
  rglString arStack_12668 [160];
  rglString arStack_125c8 [160];
  rglString arStack_12528 [160];
  rglString arStack_12488 [160];
  rglString arStack_123e8 [160];
  rglString arStack_12348 [160];
  rglString arStack_122a8 [256];
  undefined **ppuStack_121a8;
  rglString arStack_121a0 [152];
  undefined4 uStack_12108;
  undefined1 uStack_120fc;
  rglString arStack_120f8 [152];
  undefined8 uStack_12060;
  undefined1 uStack_12058;
  char acStack_12048 [8192];
  char acStack_10048 [8192];
  char local_e048 [8192];
  char local_c048 [8192];
  char local_a048;
  char local_a047 [8191];
  char local_8048;
  char local_8047 [8191];
  char local_6048;
  char local_6047 [8191];
  char local_4048;
  char local_4047 [8191];
  char local_2048 [8200];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_12988);
                    /* try { // try from 00f45a7e to 00f45a82 has its CatchHandler @ 00f486e8 */
  rglString::rglString(arStack_128e8);
  uVar7 = basic_game._33456_8_;
  uVar22 = basic_game._33448_8_;
  basic_game._1980_4_ = 0;
  basic_game._1984_8_ = 0xfffffffffffe7960;
  basic_game._1992_8_ = 0xfffffffffffe7960;
  basic_game._2000_8_ = 0xfffffffffffe7960;
  basic_game._2008_8_ = 0xfffffffffffe7960;
  basic_game._2016_8_ = 0xfffffffffffe7960;
  basic_game._2024_8_ = 0xfffffffffffe7960;
  basic_game._2032_8_ = 0xfffffffffffe7960;
  basic_game._2040_8_ = 0xfffffffffffe7960;
  basic_game._2048_8_ = 0;
  basic_game._2056_4_ = 100;
  basic_game._2224_8_ = basic_game._2216_8_;
  for (prVar35 = (rglString *)basic_game._33448_8_; prVar35 != (rglString *)uVar7;
      prVar35 = prVar35 + 0x98) {
    rglString::~rglString(prVar35);
  }
  basic_game._33456_8_ = uVar22;
  basic_game._33472_4_ = 0xffffffff;
  basic_game._32616_4_ = 0x3fa66666;
  DAT_040ff1a8 = 600000;
  iVar36 = *(int *)(this + 0x14178);
  if (0 < iVar36) {
    pfVar39 = *(float **)(this + 0x14180);
    pfVar42 = pfVar39;
    do {
      pfVar40 = pfVar42 + 100;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      *(long *)(pfVar42 + 0x5a) =
           (&rgl_cur_msec)[(int)pfVar42[0x58]] -
           (long)(int)(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * *pfVar42 *
                      100000.0);
      pfVar42 = pfVar40;
    } while (pfVar40 != pfVar39 + ((ulong)(iVar36 - 1) * 5 + 5) * 0x14);
  }
  iVar36 = *(int *)(this + 0x14190);
  if (0 < iVar36) {
    pfVar39 = *(float **)(this + 0x14198);
    pfVar42 = pfVar39;
    do {
      pfVar40 = pfVar42 + 0x30;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      *(long *)(pfVar42 + 0x2e) =
           (&rgl_cur_msec)[(int)pfVar42[0x2c]] -
           (long)(int)(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * *pfVar42 *
                      100000.0);
      pfVar42 = pfVar40;
    } while (pfVar39 + ((ulong)(iVar36 - 1) * 3 + 3) * 0x10 != pfVar40);
  }
  uVar5 = rgl_config._192_4_;
  *(undefined4 *)(this + 0xa0) = 0;
  *(long *)(this + 0x14490) = (&rgl_cur_msec)[*(int *)(this + 0x14488)] + -600000;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  *(uint *)(this + 4) = vc_rand_seed >> 0x10 & 0x7fff;
  *(undefined8 *)(this + 0x19bb8) = (&rgl_cur_msec)[*(int *)(this + 0x19bb0)];
  if (uVar5 == 0) {
    plVar11 = &game_screen;
    do {
      lVar14 = *plVar11;
      plVar11 = plVar11 + 1;
      *(undefined4 *)(lVar14 + 0xc) = 0;
    } while (plVar11 != (long *)&DAT_040f4080);
  }
  *(undefined4 *)(this + 0x14498) = 0;
  *(undefined4 *)(this + 0x1449c) = 0xffffffff;
  *(undefined4 *)(this + 0x144a0) = 0xffffffff;
  *(undefined4 *)(this + 0x144a4) = 0xffffffff;
  *(undefined4 *)(this + 0x144a8) = 0xffffffff;
  *(undefined4 *)(this + 0x14558) = 0xffffffff;
  *(undefined4 *)(this + 0x141e0) = 0;
                    /* try { // try from 00f45d98 to 00f45d9c has its CatchHandler @ 00f486d5 */
  rglIO_Stream::rglIO_Stream((rglIO_Stream *)&ppuStack_121a8);
  uStack_12108 = 0;
  uStack_120fc = 0;
  uStack_12058 = 1;
  uStack_12060 = 0;
  ppuStack_121a8 = &PTR_clear_0141be78;
                    /* try { // try from 00f45ddd to 00f4603d has its CatchHandler @ 00f486cd */
  pcVar12 = (char *)mod_direct(this,"parties.txt");
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&ppuStack_121a8,pcVar12);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,arStack_12988);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,arStack_128e8);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,&iStack_129d0);
  *(undefined4 *)(this + 0x14128) = 0;
  prVar13 = (rglHash_vector<Party> *)(this + 0x870);
  do {
    *(undefined4 *)prVar13 = 0xffffffff;
    *(undefined4 *)(prVar13 + 4) = 0xffffffff;
    prVar13 = prVar13 + 8;
  } while ((rglHash_vector<Party> *)(this + 0x14128) != prVar13);
  this_00 = (vector<int,std::allocator<int>> *)(this + 0x14130);
  if (*(long *)(this + 0x14138) - *(long *)(this + 0x14130) >> 2 != 0) {
    *(long *)(this + 0x14138) = *(long *)(this + 0x14130);
  }
  uStack_129b4 = 0;
  if (0 < *(int *)(this + 0x1412c)) {
    do {
      if ((uStack_129b4 < 0x2717) &&
         (uStack_129b4 == *(uint *)(this + (ulong)uStack_129b4 * 8 + 0x870))) {
        uVar24 = *(uint *)(this + (ulong)uStack_129b4 * 8 + 0x874);
LAB_00f45f71:
        lVar14 = (ulong)(uVar24 & 0xf) * 0x5e10;
        lVar31 = (long)((int)uVar24 >> 4) << 3;
      }
      else {
        lVar14 = (long)(int)(uStack_129b4 % 0x2717);
        if (uStack_129b4 == *(uint *)(this + lVar14 * 8 + 0x870)) {
LAB_00f45f65:
          uVar24 = *(uint *)(this + lVar14 * 8 + 0x874);
          goto LAB_00f45f71;
        }
        iVar36 = 0;
        do {
          iVar36 = iVar36 + 1;
          lVar14 = (long)(((int)lVar14 + 0x4f) % 0x2717);
          if (uStack_129b4 == *(uint *)(this + lVar14 * 8 + 0x870)) {
            if (iVar36 != 1000) goto LAB_00f45f65;
            break;
          }
        } while (iVar36 != 1000);
        lVar14 = 0x582f0;
        lVar31 = -8;
      }
      *(undefined4 *)(*(long *)(*(long *)(this + 0x14148) + lVar31) + 8 + lVar14) = 0;
      puVar41 = *(uint **)(this + 0x14138);
      if (puVar41 == *(uint **)(this + 0x14140)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>(this_00,(int *)&uStack_129b4)
        ;
      }
      else {
        if (puVar41 != (uint *)0x0) {
          *puVar41 = uStack_129b4;
        }
        *(uint **)(this + 0x14138) = puVar41 + 1;
      }
      uStack_129b4 = uStack_129b4 + 1;
    } while ((int)uStack_129b4 < *(int *)(this + 0x1412c));
  }
  *(undefined4 *)(this + 0x14160) = 0;
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,&iStack_129cc);
  rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,&iStack_129c8);
  if (*(int *)(this + 0x1412c) < iStack_129cc) {
    do {
      puVar15 = operator_new__(0x5e108);
      *puVar15 = 0x10;
      puVar16 = puVar15 + 1;
      lVar14 = 0xf;
      puVar21 = puVar16;
      do {
        *puVar21 = &PTR__Party_0141d6d0;
                    /* try { // try from 00f4607b to 00f4607f has its CatchHandler @ 00f486c8 */
        rglString::rglString((rglString *)(puVar21 + 2));
                    /* try { // try from 00f4608f to 00f46093 has its CatchHandler @ 00f486c3 */
        rglString::rglString((rglString *)(puVar21 + 0x16));
                    /* try { // try from 00f460a3 to 00f460a7 has its CatchHandler @ 00f485d8 */
        rglString::rglString((rglString *)(puVar21 + 0x2e));
        uVar7 = DAT_040ff1a8;
        uVar22 = rgl_cur_msec;
        puVar21[0x4c] = 0;
        puVar21[0x4d] = 0;
        puVar21[0x4e] = 0;
        puVar21[0x52] = 0;
        puVar21[0x57] = uVar7;
        puVar21[0x5d] = uVar7;
        puVar21[0x65] = uVar7;
        puVar21[0x67] = uVar7;
        puVar21[0xa76] = uVar7;
        prVar35 = (rglString *)(puVar21 + 0xa8e);
        puVar21[0x53] = 0;
        puVar21[0x54] = 0;
        *(undefined4 *)(puVar21 + 0x56) = 1;
        *(undefined4 *)(puVar21 + 0x5c) = 1;
        *(undefined4 *)(puVar21 + 0x5e) = 0;
        puVar21[0x5f] = uVar22;
        *(undefined4 *)(puVar21 + 100) = 1;
        *(undefined4 *)(puVar21 + 0x66) = 1;
        *(undefined4 *)(puVar21 + 0xa75) = 1;
        puVar21[0xa7b] = 0;
        puVar21[0xa7c] = 0;
        puVar21[0xa7d] = 0;
        puVar21[0xa82] = 0;
        puVar21[0xa83] = 0;
        puVar21[0xa84] = 0;
        do {
                    /* try { // try from 00f461c3 to 00f461c7 has its CatchHandler @ 00f485d3 */
          rglString::rglString(prVar35);
          uVar22 = DAT_040ff1a8;
          prVar35 = prVar35 + 0x98;
        } while (prVar35 != (rglString *)(puVar21 + 0xbbe));
        *(undefined1 *)((long)puVar21 + 0x5df4) = 0;
        *(undefined4 *)(puVar21 + 0xbbe) = 0xffffffff;
        *(undefined4 *)(puVar21 + 0xbbf) = 1;
        *(undefined4 *)(puVar21 + 0x46) = 0xffffffff;
        puVar21[0xa77] = 0;
        puVar21[0xbc0] = uVar22;
        *(undefined4 *)((long)puVar21 + 0x234) = 0;
        *(undefined4 *)(puVar21 + 0x47) = 0;
        *(undefined4 *)((long)puVar21 + 0x214) = 0xffffffff;
        *(undefined4 *)(puVar21 + 0x43) = 0;
        *(undefined4 *)(puVar21 + 0x29) = 0;
        *(undefined4 *)((long)puVar21 + 0x14c) = 0;
        *(undefined4 *)(puVar21 + 0x2a) = 0;
        *(undefined4 *)(puVar21 + 0x6a) = 0;
        *(undefined4 *)((long)puVar21 + 0x354) = 0;
        *(undefined4 *)(puVar21 + 0x69) = 0;
        *(undefined4 *)((long)puVar21 + 0x34c) = 0;
        *(undefined4 *)((long)puVar21 + 0x31c) = 0;
        *(undefined4 *)(puVar21 + 0x58) = 0;
        *(undefined4 *)((long)puVar21 + 0x2c4) = 0;
        *(undefined4 *)(puVar21 + 0x60) = 0;
        *(undefined4 *)((long)puVar21 + 0x2cc) = 0;
        *(undefined4 *)(puVar21 + 0x5a) = 0;
        *(undefined4 *)(puVar21 + 0x61) = 0;
        *(undefined4 *)(puVar21 + 0x41) = 0x3e19999a;
        *(undefined4 *)(puVar21 + 0x50) = 0;
        *(undefined4 *)((long)puVar21 + 0x284) = 0x3f800000;
        puVar21[0x4b] = 0;
        *(undefined4 *)(puVar21 + 0xa6b) = 0;
        *(undefined4 *)((long)puVar21 + 0x535c) = 0;
        puVar21[0xa6c] = 0;
        *(undefined4 *)(puVar21 + 0x4f) = 0;
        *(undefined4 *)((long)puVar21 + 0x224) = 0x3f333333;
        *(undefined4 *)(puVar21 + 0x45) = 0;
        *(undefined4 *)((long)puVar21 + 0x22c) = 0;
        *(undefined4 *)(puVar21 + 0x2b) = 0x3f800000;
        puVar21[0xa7c] = puVar21[0xa7b];
        *(undefined4 *)((long)puVar21 + 0x15c) = 0;
        *(undefined4 *)(puVar21 + 0x2c) = 0x3dcccccd;
        *(undefined4 *)((long)puVar21 + 0x164) = 0;
        *(undefined4 *)(puVar21 + 0x2d) = 0;
        puVar21[0x53] = puVar21[0x52];
        *(undefined4 *)(puVar21 + 0xa71) = 0;
        *(undefined4 *)(puVar21 + 0xa6e) = 0;
        *(undefined4 *)((long)puVar21 + 0x5374) = 0xffffffff;
        *(undefined4 *)(puVar21 + 0xa6f) = 0;
        *(undefined4 *)((long)puVar21 + 0x537c) = 0;
        *(undefined4 *)((long)puVar21 + 0x2d4) = 0x41200000;
        *(undefined4 *)((long)puVar21 + 0x20c) = 0xc47a0000;
        *(undefined4 *)(puVar21 + 0x42) = 0;
        *(undefined4 *)(puVar21 + 0xa70) = 0xc7c35000;
        *(undefined4 *)((long)puVar21 + 0x5384) = 0xc9742400;
        *(undefined1 *)(puVar21 + 0x51) = 1;
        *(undefined1 *)((long)puVar21 + 0x289) = 1;
        *(undefined1 *)(puVar21 + 0x15) = 0;
        *(undefined1 *)((long)puVar21 + 0x2ac) = 0;
        *(undefined4 *)(puVar21 + 0x55) = 0xffffffff;
        *(undefined1 *)(puVar21 + 0xa85) = 0;
        *(undefined4 *)((long)puVar21 + 0x23c) = 0;
        *(undefined4 *)(puVar21 + 0x48) = 0;
        *(undefined4 *)((long)puVar21 + 0x244) = 0;
        *(undefined4 *)(puVar21 + 0x49) = 0;
        *(undefined4 *)((long)puVar21 + 0x24c) = 0;
        *(undefined4 *)(puVar21 + 0x4a) = 0;
        *(undefined4 *)((long)puVar21 + 0x254) = 0x3f800000;
        *(undefined4 *)(puVar21 + 0x68) = 0x3f800000;
        *(undefined4 *)((long)puVar21 + 0x344) = 0x3f800000;
        *(undefined4 *)((long)puVar21 + 0x27c) = 0;
        *(undefined4 *)((long)puVar21 + 0x21c) = 0xffffffff;
        puVar21[0xa7e] = 0;
        puVar21[0xa7f] = 0;
        puVar21[0xa80] = 0;
        uVar37 = vc_rand_seed * 0x343fd + 0x269ec3;
        puVar21[0xa81] = 0;
        uVar24 = uVar37 * 0x343fd + 0x269ec3;
        uVar25 = uVar24 * 0x343fd + 0x269ec3;
        vc_rand_seed = uVar25 * 0x343fd + 0x269ec3;
        uVar26 = vc_rand_seed >> 0x10;
        lVar14 = lVar14 + -1;
        puVar21[0xa76] = (&rgl_cur_msec)[*(int *)(puVar21 + 0xa75)] + -100000;
        *(float *)(puVar21 + 0xa78) =
             ((float)((uVar24 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
             (float)((uVar37 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
        fVar45 = (float)((uVar25 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
        *(float *)((long)puVar21 + 0x314) = fVar45 + fVar45;
        fVar45 = (float)((uVar26 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
        *(float *)(puVar21 + 99) = fVar45 + fVar45;
        puVar21 = puVar21 + 0xbc2;
      } while (lVar14 != -1);
      puVar21 = *(undefined8 **)(this + 0x14150);
      if (puVar21 == *(undefined8 **)(this + 0x14158)) {
        lVar14 = FUN_00ebb090(*(undefined8 *)(this + 0x14148),puVar21,1,
                              "vector::_M_emplace_back_aux");
        __dest = (void *)FUN_00ebb0e0(lVar14);
        __src = *(void **)(this + 0x14148);
        __n = *(long *)(this + 0x14150) - (long)__src;
        if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
          *(undefined8 *)((long)__dest + __n) = puVar16;
          __src = *(void **)(this + 0x14148);
          __n = *(long *)(this + 0x14150) - (long)__src;
        }
        if ((long)__n >> 3 != 0) {
          memmove(__dest,__src,__n);
          __src = *(void **)(this + 0x14148);
        }
        if (__src != (void *)0x0) {
          ::operator_delete(__src);
        }
        *(void **)(this + 0x14148) = __dest;
        *(size_t *)(this + 0x14150) = (long)__dest + __n + 8;
        *(void **)(this + 0x14158) = (void *)((long)__dest + lVar14 * 8);
      }
      else {
        lVar14 = 0;
        if (puVar21 != (undefined8 *)0x0) {
          *puVar21 = puVar16;
          lVar14 = *(long *)(this + 0x14150);
        }
        *(long *)(this + 0x14150) = lVar14 + 8;
      }
      iVar36 = 0;
      puVar15 = puVar15 + 2;
      do {
        *(undefined4 *)puVar15 = 0;
        iStack_129b0 = *(int *)(this + 0x1412c) + iVar36;
                    /* try { // try from 00f46687 to 00f47e3e has its CatchHandler @ 00f486cd */
        std::vector<int,std::allocator<int>>::emplace_back<int>(this_00,&iStack_129b0);
        iVar36 = iVar36 + 1;
        puVar15 = puVar15 + 0xbc2;
      } while (iVar36 != 0x10);
      iVar36 = *(int *)(this + 0x1412c);
      *(undefined8 *)(this + 0x14138) = *(undefined8 *)(this + 0x14130);
      *(int *)(this + 0x1412c) = iVar36 + 0x10;
    } while (iVar36 + 0x10 < iStack_129cc);
  }
  uVar24 = 0;
  if (0 < iStack_129cc) {
    do {
      while( true ) {
        lVar14 = (ulong)(uVar24 & 0xf) * 0x5e10 +
                 *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar24 >> 4) * 8);
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,&iStack_129bc);
        if (iStack_129bc == 0) break;
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,&iStack_129c0);
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,&iStack_129c4);
        *(undefined4 *)(lVar14 + 8) = 1;
        lVar31 = (long)(iStack_129c4 % 0x2717);
        iVar36 = *(int *)(this + lVar31 * 8 + 0x870);
        while (iVar36 != -1) {
          lVar31 = (long)(((int)lVar31 + 0x4f) % 0x2717);
          iVar36 = *(int *)(this + lVar31 * 8 + 0x870);
        }
        *(int *)(this + lVar31 * 8 + 0x874) = iStack_129c0;
        *(int *)(this + lVar31 * 8 + 0x870) = iStack_129c4;
        *(int *)(this + 0x14128) = *(int *)(this + 0x14128) + 1;
        *(int *)(lVar14 + 0xc) = iStack_129c4;
        rglIO_text_stream::operator>>
                  ((rglIO_text_stream *)&ppuStack_121a8,(rglString *)(lVar14 + 0xb0));
        rglIO_text_stream::operator>>
                  ((rglIO_text_stream *)&ppuStack_121a8,(rglString *)(lVar14 + 0x10));
        rglString::replace_underscores_with_spaces((rglString *)(lVar14 + 0x10));
        cVar8 = rglString::has_more_tokens(arStack_120f8);
        if (cVar8 == '\0') {
          uVar22 = rglString::char_p(arStack_121a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar22);
        }
        rglString::next_token(arStack_120f8,acStack_12048,&iStack_129ac);
        *(undefined8 *)(lVar14 + 600) = 0;
        iVar36 = iStack_129ac + -1;
        if (-1 < iVar36) {
          lVar44 = 0;
          lVar31 = 1;
          do {
            lVar17 = (long)iVar36;
            iVar36 = iVar36 + -1;
            lVar17 = (acStack_12048[lVar17] + -0x30) * lVar31;
            lVar31 = lVar31 * 10;
            lVar44 = lVar44 + lVar17;
            *(long *)(lVar14 + 600) = lVar44;
          } while (iVar36 != -1);
        }
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x238));
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x234));
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x214));
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x218));
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x2c4));
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x300));
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x2c8));
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x304));
        cVar8 = rglString::has_more_tokens(arStack_120f8);
        if (cVar8 == '\0') {
          uVar22 = rglString::char_p(arStack_121a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar22);
        }
        rglString::next_token(arStack_120f8,acStack_10048,&iStack_129a8);
        dVar47 = strtod(acStack_10048,(char **)0x0);
        *(float *)(lVar14 + 0x2cc) = (float)dVar47;
        rglIO_text_stream::operator>>
                  ((rglIO_text_stream *)&ppuStack_121a8,(float *)(lVar14 + 0x2d0));
        cVar8 = rglString::has_more_tokens(arStack_120f8);
        if (cVar8 == '\0') {
          uVar22 = rglString::char_p(arStack_121a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar22);
        }
        rglString::next_token(arStack_120f8,local_e048,&iStack_129a4);
        dVar47 = strtod(local_e048,(char **)0x0);
        *(float *)(lVar14 + 0x30c) = (float)dVar47;
        rglIO_text_stream::operator>>
                  ((rglIO_text_stream *)&ppuStack_121a8,(float *)(lVar14 + 0x310));
        cVar8 = rglString::has_more_tokens(arStack_120f8);
        if (cVar8 == '\0') {
          uVar22 = rglString::char_p(arStack_121a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar22);
        }
        rglString::next_token(arStack_120f8,local_c048,&iStack_129a0);
        dVar47 = strtod(local_c048,(char **)0x0);
        *(float *)(lVar14 + 0x148) = (float)dVar47;
        plVar11 = (long *)rglIO_text_stream::operator>>
                                    ((rglIO_text_stream *)&ppuStack_121a8,(float *)(lVar14 + 0x14c))
        ;
        (**(code **)(*plVar11 + 0xb0))(plVar11,lVar14 + 0x150);
        rglIO_text_stream::operator>>((rglIO_text_stream *)&ppuStack_121a8,(int *)(lVar14 + 0x278));
        iVar36 = *(int *)(lVar14 + 0x278);
        uVar18 = 0x20;
        if (0x1f < iVar36) {
          uVar18 = (long)iVar36;
        }
        uVar32 = *(long *)(lVar14 + 0x268) - *(long *)(lVar14 + 0x260) >> 5;
        if (uVar32 < uVar18) {
          std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                    ((vector<Party_stack,std::allocator<Party_stack>> *)(lVar14 + 0x260),
                     uVar18 - uVar32);
          iVar36 = *(int *)(lVar14 + 0x278);
        }
        else if (uVar18 < uVar32) {
          *(ulong *)(lVar14 + 0x268) = uVar18 * 0x20 + *(long *)(lVar14 + 0x260);
        }
        lVar31 = 0;
        iVar9 = 0;
        if (0 < iVar36) {
          do {
            lVar44 = *(long *)(lVar14 + 0x260);
            cVar8 = rglString::has_more_tokens(arStack_120f8);
            if (cVar8 == '\0') {
              uVar22 = rglString::char_p(arStack_121a0);
              rgl_error("Unexpected End of File while reading file: %s",uVar22);
            }
            rglString::next_token(arStack_120f8,&local_a048,&iStack_1299c);
            if (local_a048 < '\x01') {
              iVar36 = 0;
            }
            else {
              pcVar12 = &local_a048;
              bVar4 = false;
              iVar36 = 0;
              iVar10 = 0;
              cVar8 = local_a048;
              do {
                if ((cVar8 == '-') && (iVar10 == 0)) {
                  cVar8 = pcVar12[1];
                  bVar4 = true;
                }
                else {
                  iVar36 = cVar8 + -0x30 + iVar36 * 10;
                  cVar8 = pcVar12[1];
                }
                if (cVar8 < '\x01') break;
                iVar10 = iVar10 + 1;
                pcVar12 = pcVar12 + 1;
              } while (iVar10 != 0xf);
              if (bVar4) {
                iVar36 = -iVar36;
              }
            }
            *(int *)(lVar31 + lVar44 + 4) = iVar36;
            lVar44 = *(long *)(lVar14 + 0x260);
            cVar8 = rglString::has_more_tokens(arStack_120f8);
            if (cVar8 == '\0') {
              uVar22 = rglString::char_p(arStack_121a0);
              rgl_error("Unexpected End of File while reading file: %s",uVar22);
            }
            rglString::next_token(arStack_120f8,&local_8048,&iStack_12998);
            if (local_8048 < '\x01') {
              iVar36 = 0;
            }
            else {
              pcVar12 = &local_8048;
              bVar4 = false;
              iVar36 = 0;
              iVar10 = 0;
              cVar8 = local_8048;
              do {
                if ((cVar8 == '-') && (iVar10 == 0)) {
                  cVar8 = pcVar12[1];
                  bVar4 = true;
                }
                else {
                  iVar36 = cVar8 + -0x30 + iVar36 * 10;
                  cVar8 = pcVar12[1];
                  if (iVar10 == 0xe) break;
                }
                iVar10 = iVar10 + 1;
                pcVar12 = pcVar12 + 1;
              } while ('\0' < cVar8);
              if (bVar4) {
                iVar36 = -iVar36;
              }
            }
            *(int *)(lVar31 + lVar44) = iVar36;
            lVar44 = *(long *)(lVar14 + 0x260);
            cVar8 = rglString::has_more_tokens(arStack_120f8);
            if (cVar8 == '\0') {
              uVar22 = rglString::char_p(arStack_121a0);
              rgl_error("Unexpected End of File while reading file: %s",uVar22);
            }
            rglString::next_token(arStack_120f8,&local_6048,&iStack_12994);
            if (local_6048 < '\x01') {
              iVar36 = 0;
            }
            else {
              pcVar12 = &local_6048;
              bVar4 = false;
              iVar36 = 0;
              iVar10 = 0;
              cVar8 = local_6048;
              do {
                if ((cVar8 == '-') && (iVar10 == 0)) {
                  iVar10 = 1;
                  cVar8 = pcVar12[1];
                  bVar4 = true;
                }
                else {
                  iVar10 = iVar10 + 1;
                  iVar36 = cVar8 + -0x30 + iVar36 * 10;
                  cVar8 = pcVar12[1];
                  if (iVar10 == 0xf) break;
                }
                pcVar12 = pcVar12 + 1;
              } while ('\0' < cVar8);
              if (bVar4) {
                iVar36 = -iVar36;
              }
            }
            *(int *)(lVar31 + lVar44 + 0x10) = iVar36;
            lVar44 = *(long *)(lVar14 + 0x260);
            cVar8 = rglString::has_more_tokens(arStack_120f8);
            if (cVar8 == '\0') {
              uVar22 = rglString::char_p(arStack_121a0);
              rgl_error("Unexpected End of File while reading file: %s",uVar22);
            }
            rglString::next_token(arStack_120f8,&local_4048,&iStack_12990);
            if (local_4048 < '\x01') {
              iVar36 = 0;
            }
            else {
              pcVar12 = &local_4048;
              bVar4 = false;
              iVar36 = 0;
              iVar10 = 0;
              cVar8 = local_4048;
              do {
                if ((cVar8 == '-') && (iVar10 == 0)) {
                  iVar10 = 1;
                  cVar8 = pcVar12[1];
                  bVar4 = true;
                }
                else {
                  iVar10 = iVar10 + 1;
                  iVar36 = cVar8 + -0x30 + iVar36 * 10;
                  cVar8 = pcVar12[1];
                  if (iVar10 == 0xf) break;
                }
                pcVar12 = pcVar12 + 1;
              } while ('\0' < cVar8);
              if (bVar4) {
                iVar36 = -iVar36;
              }
            }
            *(int *)(lVar31 + lVar44 + 8) = iVar36;
            iVar9 = iVar9 + 1;
            lVar31 = lVar31 + 0x20;
          } while (iVar9 < *(int *)(lVar14 + 0x278));
        }
        cVar8 = rglString::has_more_tokens(arStack_120f8);
        if (cVar8 == '\0') {
          uVar22 = rglString::char_p(arStack_121a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar22);
        }
        rglString::next_token(arStack_120f8,local_2048,&iStack_1298c);
        uVar24 = uVar24 + 1;
        dVar47 = strtod(local_2048,(char **)0x0);
        *(float *)(lVar14 + 0x168) = (float)dVar47;
        *(float *)(lVar14 + 0x220) = (float)*(byte *)(lVar14 + 0x25e) / 30.0;
        if (iStack_129cc <= (int)uVar24) goto LAB_00f46e87;
      }
      uVar24 = uVar24 + 1;
      *(undefined4 *)(lVar14 + 8) = 0;
    } while ((int)uVar24 < iStack_129cc);
  }
LAB_00f46e87:
  uStack_129b8 = 0;
  *(undefined8 *)(this + 0x14138) = *(undefined8 *)(this + 0x14130);
  if (0 < *(int *)(this + 0x1412c)) {
    do {
      if (*(int *)((ulong)(uStack_129b8 & 0xf) * 0x5e10 +
                   *(long *)(*(long *)(this + 0x14148) + (ulong)(uStack_129b8 >> 4) * 8) + 8) != 1)
      {
        puVar41 = *(uint **)(this + 0x14138);
        if (puVar41 == *(uint **)(this + 0x14140)) {
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                    (this_00,(int *)&uStack_129b8);
        }
        else {
          if (puVar41 != (uint *)0x0) {
            *puVar41 = uStack_129b8;
          }
          *(uint **)(this + 0x14138) = puVar41 + 1;
        }
      }
      uStack_129b8 = uStack_129b8 + 1;
    } while ((int)uStack_129b8 < *(int *)(this + 0x1412c));
  }
  uStack_12058 = 1;
  *(int *)(this + 0x14160) = iStack_129c8;
  lVar14 = rglHash_vector<Party>::operator[]
                     ((rglHash_vector<Party> *)(this + 0x870),*(uint *)(this + 0x738));
  iVar36 = num_party_templates;
  *(undefined4 *)(lVar14 + 0x218) = 0x80;
  if (0 < iVar36) {
    lVar14 = party_templates + 0x30c;
    puVar19 = (undefined4 *)(party_templates + 0x144);
    do {
      *puVar19 = 0;
      puVar20 = puVar19 + 0x72;
      puVar19[1] = 0;
      puVar19[2] = 0;
      *(undefined8 *)(puVar19 + 0x1d) = *(undefined8 *)(puVar19 + 0x1b);
      puVar19 = puVar20;
    } while (puVar20 != (undefined4 *)(lVar14 + (ulong)(iVar36 - 1) * 0x1c8));
  }
  if (0 < num_item_kinds) {
    uVar24 = num_item_kinds - 1;
    lVar14 = item_kinds + 0xf38;
    puVar21 = (undefined8 *)(item_kinds + 0x210);
    do {
      puVar15 = puVar21 + 0x1a5;
      puVar21[1] = *puVar21;
      puVar21 = puVar15;
    } while (puVar15 != (undefined8 *)(lVar14 + (ulong)uVar24 * 0xd28));
  }
  vc_rand_seed = 0x5fe88;
  if (0 < *(int *)(this + 0x141b0)) {
    lStack_12a18 = 0;
    iVar36 = 0;
    lVar14 = *(long *)(this + 0x141a8);
LAB_00f47096:
    this_01 = (Troop *)(lVar14 + lStack_12a18);
    uVar18 = *(ulong *)(this_01 + 0x268);
    if ((uVar18 & 0x10) != 0) {
      Troop::equip_slots(this_01,-1,0,false,false);
      lVar14 = *(long *)(this + 0x141a8);
      this_01 = (Troop *)(lVar14 + lStack_12a18);
      uVar18 = *(ulong *)(this_01 + 0x268);
    }
    if ((uVar18 & 0x8000) != 0) {
      uVar18 = *(ulong *)(this_01 + 0x600);
      uVar25 = (int)DAT_019dc770 - 1;
      iStack_12a38 = ((uint)(uVar18 >> 6) & uVar25) - 1;
      lVar14 = (long)DAT_0215a688 * 0x478 + DAT_0215a698;
      iVar9 = (uVar25 & (uint)uVar18) - 1;
      uVar26 = (uint)(uVar18 >> 0xc) & uVar25;
      uVar24 = (uint)(uVar18 >> 0x12) & uVar25;
      iVar10 = *(int *)(lVar14 + 1000);
      if (iVar10 <= iVar9) {
        iVar9 = -1;
      }
      iVar27 = *(int *)(lVar14 + 0x1e0);
      if (iVar27 <= iStack_12a38) {
        iStack_12a38 = -1;
      }
      iVar38 = *(int *)(lVar14 + 0x3ec);
      if (iVar38 <= (int)uVar26) {
        uVar26 = 0;
      }
      iVar43 = *(int *)(lVar14 + 0x3f0);
      if (iVar43 <= (int)uVar24) {
        uVar24 = 0;
      }
      iVar2 = *(int *)(lVar14 + 0x168);
      fVar45 = (float)(int)((uint)(uVar18 >> 0x18) & uVar25) / 63.0;
      fVar49 = (float)(int)((uint)(uVar18 >> 0x1e) & uVar25) / 63.0;
      if (0 < iVar2) {
        pfVar39 = (float *)&DAT_0215a6b4;
        iVar30 = 0;
        iVar3 = (int)DAT_019dc758;
        lVar31 = 1;
        iVar28 = 0;
        while( true ) {
          iVar29 = iVar28 + 1;
          *pfVar39 = (float)(int)((uint)(*(ulong *)(this_01 + lVar31 * 8 + 0x600) >>
                                        ((char)iVar30 * '\x03' & 0x3fU)) & iVar3 - 1U) / 7.0;
          if (iVar29 == iVar2) break;
          if (iVar29 < 0x15) {
            lVar31 = 1;
            iVar30 = iVar29;
          }
          else {
            iVar30 = iVar28 + -0x14;
            lVar31 = 2;
          }
          pfVar39 = pfVar39 + 1;
          iVar28 = iVar29;
        }
      }
      lVar31 = 0;
      do {
        *(undefined4 *)(arStack_122a8 + lVar31) = *(undefined4 *)((long)&DAT_0215a6b4 + lVar31);
        lVar31 = lVar31 + 4;
      } while (lVar31 != 0xfc);
      uVar18 = *(ulong *)(this_01 + 0x620);
      DAT_0215a684 = (uVar25 & (uint)uVar18) - 1;
      iStack_12a30 = ((uint)(uVar18 >> 6) & uVar25) - 1;
      DAT_0215a694 = (uint)(uVar18 >> 0xc) & uVar25;
      uVar37 = (uint)(uVar18 >> 0x12) & uVar25;
      if (iVar10 <= DAT_0215a684) {
        DAT_0215a684 = -1;
      }
      iVar10 = DAT_0215a684;
      if (iVar27 <= iStack_12a30) {
        iStack_12a30 = -1;
      }
      if (iVar38 <= (int)DAT_0215a694) {
        DAT_0215a694 = 0;
      }
      uVar6 = DAT_0215a694;
      DAT_0215a68c = 0;
      if ((int)uVar37 < iVar43) {
        DAT_0215a68c = uVar37;
      }
      fVar51 = (float)(int)((uint)(uVar18 >> 0x18) & uVar25) / 63.0;
      fVar50 = (float)(int)(uVar25 & (uint)(uVar18 >> 0x1e)) / 63.0;
      face_gen = iStack_12a30;
      DAT_0215a7b0 = fVar50;
      DAT_0215a7b4 = fVar51;
      if (0 < iVar2) {
        pfVar39 = (float *)&DAT_0215a6b4;
        iVar27 = 0;
        iVar38 = (int)DAT_019dc758;
        lVar31 = 1;
        iVar43 = 0;
        while( true ) {
          iVar30 = iVar43 + 1;
          *pfVar39 = (float)(int)((uint)(*(ulong *)(this_01 + lVar31 * 8 + 0x620) >>
                                        ((char)iVar27 * '\x03' & 0x3fU)) & iVar38 - 1U) / 7.0;
          if (iVar30 == iVar2) break;
          if (iVar30 < 0x15) {
            lVar31 = 1;
            iVar27 = iVar30;
          }
          else {
            iVar27 = iVar43 + -0x14;
            lVar31 = 2;
          }
          pfVar39 = pfVar39 + 1;
          iVar43 = iVar30;
        }
      }
      uVar25 = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar48 = (float)(iVar10 - iVar9) * ((float)((uVar25 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      fVar46 = floorf(fVar48);
      iVar9 = (int)fVar46 + iVar9 + (uint)(0.5 < fVar48 - fVar46);
      uVar25 = uVar25 * 0x343fd + 0x269ec3;
      fVar48 = (float)(iStack_12a30 - iStack_12a38) *
               ((float)((uVar25 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      DAT_0215a684 = iVar9;
      fVar46 = floorf(fVar48);
      iVar10 = (int)fVar46 + iStack_12a38 + (uint)(0.5 < fVar48 - fVar46);
      uVar25 = uVar25 * 0x343fd + 0x269ec3;
      fVar48 = (float)(int)(uVar6 - uVar26) *
               ((float)((uVar25 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
      vc_rand_seed = uVar25;
      face_gen = iVar10;
      fVar46 = floorf(fVar48);
      DAT_0215a68c = 0xffffffff;
      DAT_0215a694 = uVar26 + (int)fVar46 + (uint)(0.5 < fVar48 - fVar46);
      lVar44 = (long)(int)DAT_0215a694;
      lVar31 = lVar44 * 0x150 + *(long *)(lVar14 + 0x428);
      lVar14 = *(long *)(lVar31 + 0xb0);
      iVar27 = (int)(*(long *)(lVar31 + 0xb8) - lVar14 >> 2);
      if (iVar27 < 1) {
        uVar25 = uVar25 * 0x343fd + 0x269ec3;
        fVar48 = (float)(int)~uVar24 * ((float)((uVar25 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
        fVar46 = floorf(fVar48);
        DAT_0215a68c = (int)fVar46 + uVar24 + (uint)(0.5 < fVar48 - fVar46);
      }
      else {
        lVar31 = 0;
        if (iVar27 != 1) {
          uVar25 = uVar25 * 0x343fd + 0x269ec3;
          lVar31 = (long)(int)((long)(ulong)(uVar25 >> 0x10 & 0x7fff) % (long)iVar27) << 2;
        }
        DAT_0215a68c = *(int *)(lVar14 + lVar31);
      }
      iVar27 = DAT_0215a68c;
      pfVar42 = (float *)&DAT_0215a6b4;
      uVar24 = uVar25 * 0x343fd + 0x269ec3;
      prVar35 = arStack_122a8;
      vc_rand_seed = uVar24 * 0x343fd + 0x269ec3;
      fVar49 = fVar49 + ((float)((uVar24 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * (fVar50 - fVar49);
      fVar45 = (fVar51 - fVar45) * ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) +
               fVar45;
      pfVar39 = (float *)&DAT_0215a6b4;
      DAT_0215a7b0 = fVar49;
      DAT_0215a7b4 = fVar45;
      do {
        iVar38 = (_rgl_pseudo_random_seed + 0x8a767) * 0x1ddcf5f;
        fVar50 = *(float *)prVar35;
        pfVar40 = pfVar39 + 1;
        prVar35 = prVar35 + 4;
        _rgl_pseudo_random_seed = (iVar38 + 0x2f80ee80) * 0x1ddcf5f + 0x2f784719;
        *pfVar39 = fVar50 + (*pfVar39 - fVar50) *
                            ((float)(_rgl_pseudo_random_seed % 0x3dc9) / 15817.0 +
                            (float)((iVar38 + 0x2f784719U) % 0x3dc9) / 15817.0) * 0.5;
        pfVar39 = pfVar40;
      } while (pfVar40 != &DAT_0215a7b0);
      *(undefined8 *)(this_01 + 0x608) = 0;
      *(undefined8 *)(this_01 + 0x610) = 0;
      *(undefined8 *)(this_01 + 0x618) = 0;
      *(long *)(this_01 + 0x600) =
           (long)(int)(fVar45 * 63.0) << 0x18 |
           (long)(int)(fVar49 * 63.0) << 0x1e |
           lVar44 << 0xc | (long)(iVar10 + 1) << 6 | (long)(iVar9 + 1) | (long)iVar27 << 0x12;
      if (0 < iVar2) {
        iVar9 = 0;
        iVar27 = 1;
        iVar10 = 0;
        while( true ) {
          fVar45 = *pfVar42;
          fVar49 = floorf(fVar45 * 7.0);
          iVar38 = (int)fVar49;
          if (0.5 < fVar45 * 7.0 - fVar49) {
            iVar38 = (int)fVar49 + 1;
          }
          iVar43 = iVar10 + 1;
          *(ulong *)(this_01 + (long)iVar27 * 8 + 0x600) =
               *(ulong *)(this_01 + (long)iVar27 * 8 + 0x600) |
               (long)iVar38 << ((char)iVar9 * '\x03' & 0x3fU);
          if (iVar43 == iVar2) break;
          if (iVar43 < 0x15) {
            iVar27 = 1;
            iVar9 = iVar43;
          }
          else {
            iVar9 = iVar10 + -0x14;
            iVar27 = 2;
          }
          pfVar42 = pfVar42 + 1;
          iVar10 = iVar43;
        }
      }
      lVar14 = *(long *)(this + 0x141a8);
      this_01 = (Troop *)(lVar14 + lStack_12a18);
    }
    if (((uint)*(ulong *)(this_01 + 0x268) & 0x1000400) == 0x1000400) {
      *(undefined4 *)(this_01 + 0x2ec) = 2;
    }
    else {
      *(uint *)(this_01 + 0x2ec) = (uint)((*(ulong *)(this_01 + 0x268) & 0x4000000) != 0);
    }
    iVar36 = iVar36 + 1;
    if (iVar36 < *(int *)(this + 0x141b0)) {
      lStack_12a18 = lStack_12a18 + 0x1070;
      if (iVar36 != 0) {
        lVar31 = lVar14 + lStack_12a18;
        iVar9 = ((((*(int *)(lVar31 + 0x2e8) + 0x14) - *(int *)(lVar31 + 0x290)) -
                 *(int *)(lVar31 + 0x294)) - *(int *)(lVar31 + 0x298)) - *(int *)(lVar31 + 0x29c);
        *(int *)(lVar31 + 0x2e0) = iVar9;
        if (iVar9 < 0) {
          *(undefined4 *)(lVar31 + 0x2e0) = 0;
          iVar9 = 0;
        }
        iVar10 = *(int *)(lVar31 + 0x2e8) + 3;
        puVar41 = (uint *)(skills + 0x1cc);
        uVar24 = 0;
        *(int *)(lVar31 + 0x2dc) = iVar10;
        do {
          uVar25 = *(uint *)(lVar31 + 0x2a0 + (long)((int)uVar24 >> 3) * 4) >>
                   (sbyte)((uVar24 & 7) << 2) & 0xf;
          if ((int)*puVar41 < (int)uVar25) {
            uVar25 = *puVar41;
          }
          uVar24 = uVar24 + 1;
          puVar41 = puVar41 + 0x78;
          iVar10 = iVar10 - uVar25;
        } while (uVar24 != 0x2a);
        *(int *)(lVar31 + 0x2dc) = iVar10;
        if (iVar10 < 0) {
          *(undefined4 *)(lVar31 + 0x2dc) = 0;
          iVar10 = 0;
        }
        if (iVar9 != 0) {
          uVar24 = *(ushort *)(lVar31 + 0x2b2) & 0xf;
          do {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uVar25 = vc_rand_seed >> 0x10 & 3;
            lVar44 = lVar31 + (long)(int)uVar25 * 4;
            iVar27 = *(int *)(lVar44 + 0x290);
            iVar38 = iVar27 + 1;
            if (100 < iVar38) {
              iVar38 = 100;
            }
            if (iVar38 < 0) {
              iVar38 = 0;
            }
            *(int *)(lVar44 + 0x290) = iVar38;
            if ((iVar27 < iVar38) && (uVar25 == 1)) {
              fVar45 = *(float *)(lVar31 + 0x2d8) + 0.0;
              *(float *)(lVar31 + 0x2d8) = fVar45;
            }
            else {
              fVar45 = *(float *)(lVar31 + 0x2d8);
            }
            uVar25 = skills._17740_4_;
            if ((int)uVar24 < (int)skills._17740_4_) {
              uVar25 = uVar24;
            }
            fVar49 = (float)(int)(*(int *)(lVar31 + 0x290) + 0x23 + uVar25 * 2);
            if (fVar49 < fVar45) {
              *(float *)(lVar31 + 0x2d8) = fVar49;
            }
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          *(undefined4 *)(lVar31 + 0x2e0) = 0;
        }
        iVar9 = 0;
        do {
          while( true ) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if (iVar10 == 0) goto LAB_00f47096;
            uVar26 = vc_rand_seed >> 0x10 & 0x7fff;
            uVar26 = uVar26 + (uint)((ulong)((long)(int)uVar26 * 0x30c30c31) >> 0x23) * -0x2a;
            lVar44 = lVar31 + (long)((int)uVar26 >> 3) * 4;
            uVar24 = *(uint *)(lVar44 + 0x2a0);
            uVar25 = *(uint *)(skills + (long)(int)uVar26 * 0x1e0 + 0x1cc);
            sVar23 = (sbyte)((uVar26 & 7) << 2);
            uVar37 = uVar24 >> sVar23 & 0xf;
            if ((int)uVar25 <= (int)uVar37) break;
            if ((int)(uVar37 + 1) < (int)uVar25) {
              uVar25 = uVar37 + 1;
            }
            if (((int)uVar37 < (int)uVar25) && (uVar26 == 0x24)) {
              fVar45 = (float)(int)((uVar25 - uVar37) * 2) + *(float *)(lVar31 + 0x2d8);
              *(float *)(lVar31 + 0x2d8) = fVar45;
            }
            else {
              fVar45 = *(float *)(lVar31 + 0x2d8);
            }
            *(uint *)(lVar44 + 0x2a0) = uVar24 & ~(0xf << sVar23) | (uVar25 & 0xf) << sVar23;
            uVar24 = *(ushort *)(lVar31 + 0x2b2) & 0xf;
            if ((int)skills._17740_4_ < (int)uVar24) {
              uVar24 = skills._17740_4_;
            }
            fVar49 = (float)(int)(*(int *)(lVar31 + 0x290) + 0x23 + uVar24 * 2);
            if (fVar49 < fVar45) {
              *(float *)(lVar31 + 0x2d8) = fVar49;
            }
            iVar10 = iVar10 + -1;
            *(int *)(lVar31 + 0x2dc) = iVar10;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < 0x2711);
      }
      goto LAB_00f47096;
    }
  }
  rglString::rglString(arStack_12848,"ui_group_1");
                    /* try { // try from 00f47e4c to 00f47e6f has its CatchHandler @ 00f484ab */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_12848);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x1e0),pcVar12);
  rglString::~rglString(arStack_12848);
                    /* try { // try from 00f47e8a to 00f47e8e has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_127a8,"ui_group_2");
                    /* try { // try from 00f47e9c to 00f47eba has its CatchHandler @ 00f484b5 */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_127a8);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x278),pcVar12);
  rglString::~rglString(arStack_127a8);
                    /* try { // try from 00f47ed5 to 00f47ed9 has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_12708,"ui_group_3");
                    /* try { // try from 00f47ee7 to 00f47f05 has its CatchHandler @ 00f484b0 */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_12708);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x310),pcVar12);
  rglString::~rglString(arStack_12708);
                    /* try { // try from 00f47f20 to 00f47f24 has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_12668,"ui_group_4");
                    /* try { // try from 00f47f32 to 00f47f50 has its CatchHandler @ 00f485aa */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_12668);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x3a8),pcVar12);
  rglString::~rglString(arStack_12668);
                    /* try { // try from 00f47f6b to 00f47f6f has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_125c8,"ui_group_5");
                    /* try { // try from 00f47f7d to 00f47f9b has its CatchHandler @ 00f485a5 */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_125c8);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x440),pcVar12);
  rglString::~rglString(arStack_125c8);
                    /* try { // try from 00f47fb6 to 00f47fba has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_12528,"ui_group_6");
                    /* try { // try from 00f47fc8 to 00f47fe6 has its CatchHandler @ 00f4857c */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_12528);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x4d8),pcVar12);
  rglString::~rglString(arStack_12528);
                    /* try { // try from 00f48001 to 00f48005 has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_12488,"ui_group_7");
                    /* try { // try from 00f48013 to 00f48031 has its CatchHandler @ 00f48577 */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_12488);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x570),pcVar12);
  rglString::~rglString(arStack_12488);
                    /* try { // try from 00f4804c to 00f48050 has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_123e8,"ui_group_8");
                    /* try { // try from 00f4805e to 00f4807c has its CatchHandler @ 00f4853c */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_123e8);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x608),pcVar12);
  rglString::~rglString(arStack_123e8);
                    /* try { // try from 00f48097 to 00f4809b has its CatchHandler @ 00f486cd */
  rglString::rglString(arStack_12348,"ui_group_9");
                    /* try { // try from 00f480a9 to 00f480c7 has its CatchHandler @ 00f48537 */
  prVar35 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_12348);
  pcVar12 = (char *)rglString::char_p(prVar35);
  rglString::operator=((rglString *)(this + 0x6a0),pcVar12);
  rglString::~rglString(arStack_12348);
                    /* try { // try from 00f480d5 to 00f4813e has its CatchHandler @ 00f486cd */
  vc_rand_seed = SDL_GetTicks();
  pGVar34 = this + 0x164e8;
  do {
    pGVar1 = pGVar34 + 0x80;
    pGVar33 = pGVar34;
    do {
      pGVar34 = pGVar33 + 4;
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      *(uint *)pGVar33 = vc_rand_seed >> 0x10 & 0x7fff;
      pGVar33 = pGVar34;
    } while (pGVar34 != pGVar1);
  } while (pGVar34 != this + 0x174e8);
  rglString::rglString(arStack_122a8,"");
                    /* try { // try from 00f48165 to 00f48169 has its CatchHandler @ 00f48532 */
  rglString::operator=
            ((rglString *)((long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8) + 8),
             arStack_122a8);
  rglString::~rglString(arStack_122a8);
  if (rgl_config._192_4_ != 0) {
    Troop::set_skill_level
              ((Troop *)((long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8)),1,3);
    Troop::set_skill_level
              ((Troop *)((long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8)),2,2);
  }
  puVar41 = (uint *)(skills + 0x1cc);
  lVar14 = (long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8);
  *(undefined4 *)(lVar14 + 0x5f0) = 0;
  uVar5 = skills._17740_4_;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar24 = vc_rand_seed >> 0x10 & 0x7fff;
  *(undefined4 *)(lVar14 + 0x2e0) = 4;
  *(undefined4 *)(lVar14 + 0x2dc) = 4;
  *(undefined4 *)(lVar14 + 0x2e4) = 10;
  *(uint *)(lVar14 + 0x2d4) =
       uVar24 + (uint)((ulong)((long)(int)uVar24 * 0x51eb851f) >> 0x24) * -0x32 + 0x6b;
  iVar36 = *(int *)(lVar14 + 0x290) + 0x23;
  uVar24 = *(ushort *)(lVar14 + 0x2b2) & 0xf;
  if ((int)uVar5 < (int)uVar24) {
    uVar24 = uVar5;
  }
  uVar25 = 0;
  fVar45 = (float)(int)(iVar36 + uVar24 * 2);
  *(float *)(lVar14 + 0x2d8) = fVar45;
  while( true ) {
    sVar23 = (sbyte)((uVar25 & 7) << 2);
    if ((int)*puVar41 < 0) {
      uVar24 = (*puVar41 & 0xf) << sVar23;
    }
    else {
      uVar24 = 0;
    }
    *(uint *)(lVar14 + 0x2a0 + (long)((int)uVar25 >> 3) * 4) =
         ~(0xf << sVar23) & *(uint *)(lVar14 + 0x2a0 + (long)((int)uVar25 >> 3) * 4) | uVar24;
    uVar24 = *(ushort *)(lVar14 + 0x2b2) & 0xf;
    if ((int)skills._17740_4_ < (int)uVar24) {
      uVar24 = skills._17740_4_;
    }
    fVar49 = (float)(int)(iVar36 + uVar24 * 2);
    if (fVar49 < fVar45) {
      *(float *)(lVar14 + 0x2d8) = fVar49;
    }
    uVar25 = uVar25 + 1;
    puVar41 = puVar41 + 0x78;
    if (uVar25 == 0x2a) break;
    fVar45 = *(float *)(lVar14 + 0x2d8);
  }
                    /* try { // try from 00f482da to 00f484a5 has its CatchHandler @ 00f486cd */
  refill_ammo_all(this);
  ppuStack_121a8 = &PTR_clear_0141bc48;
  rglString::~rglString(arStack_120f8);
  rglString::~rglString(arStack_121a0);
  rglString::~rglString(arStack_128e8);
  rglString::~rglString(arStack_12988);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

