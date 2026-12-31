// Basic_game::process_token(rglString&, rglString&)  Linux 0x10d7da0

/* WARNING: Removing unreachable block (ram,0x010d7ffd) */
/* WARNING: Removing unreachable block (ram,0x010d8014) */
/* WARNING: Removing unreachable block (ram,0x010d8019) */
/* WARNING: Removing unreachable block (ram,0x010d8008) */
/* Basic_game::process_token(rglString&, rglString&) */

void * Basic_game::process_token
                 (void *result,Basic_game *this,rglString *param_3,rglString *param_4)

{
  long lVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  rglString *this_00;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long in_FS_OFFSET;
  int iStack_10e18;
  uint uStack_10e14;
  uint uStack_10e10;
  int iStack_10e0c;
  rglString arStack_10e08 [160];
  rglString arStack_10d68 [20];
  int iStack_10d54;
  TurkceEkler aTStack_10cc8 [160];
  TurkceEkler aTStack_10c28 [160];
  TurkceEkler aTStack_10b88 [160];
  TurkceEkler aTStack_10ae8 [160];
  TurkceEkler aTStack_10a48 [160];
  TurkceEkler aTStack_109a8 [160];
  TurkceEkler aTStack_10908 [160];
  TurkceEkler aTStack_10868 [160];
  TurkceEkler aTStack_107c8 [160];
  TurkceEkler aTStack_10728 [160];
  TurkceEkler aTStack_10688 [160];
  TurkceEkler aTStack_105e8 [160];
  TurkceEkler aTStack_10548 [160];
  TurkceEkler aTStack_104a8 [160];
  TurkceEkler aTStack_10408 [160];
  TurkceEkler aTStack_10368 [160];
  TurkceEkler aTStack_102c8 [160];
  TurkceEkler aTStack_10228 [160];
  rglString arStack_10188 [160];
  rglString arStack_100e8 [160];
  char acStack_10048 [65560];
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  iVar10 = *(int *)(param_3 + 0x14);
  if (iVar10 == 3) {
    cVar2 = rglString::operator==(param_3,"***");
    if (cVar2 == '\0') {
      iVar10 = *(int *)(param_3 + 0x14);
      goto LAB_010d7de4;
    }
LAB_010d8196:
    rglString::rglString(result,"");
    goto LAB_010d8047;
  }
LAB_010d7de4:
  if (iVar10 == 1) {
    cVar2 = rglString::operator==(param_3,"!");
    if (cVar2 != '\0') goto LAB_010d8196;
    iVar10 = *(int *)(param_3 + 0x14);
  }
  uStack_10e10 = 1;
  if (1 < iVar10) {
    do {
      pcVar3 = (char *)rglString::operator[](param_3,uStack_10e10);
      if (*pcVar3 == '{') {
        rglString::rglString(arStack_10188,"");
        uVar7 = uStack_10e10 + 1;
        if ((int)uVar7 < *(int *)(param_3 + 0x14)) {
          iVar10 = 0;
          do {
            pcVar3 = (char *)rglString::operator[](param_3,uVar7);
            if ((*pcVar3 == '}') && (iVar10 < 1)) {
              if (((int)uStack_10e10 < (int)uVar7) && ((int)uVar7 < *(int *)(param_3 + 0x14))) {
                iStack_10e0c = uVar7 + 1;
                rglString::remove(param_3,(int *)&uStack_10e10,&iStack_10e0c);
                process_token(arStack_100e8,this,arStack_10188,param_4);
                    /* try { // try from 010d7f0e to 010d7f12 has its CatchHandler @ 010d86bf */
                rglString::insert(param_3,uStack_10e10,arStack_100e8);
                rglString::~rglString(arStack_100e8);
              }
              break;
            }
            pcVar3 = (char *)rglString::operator[](param_3,uVar7);
            if (*pcVar3 == '{') {
              iVar10 = iVar10 + 1;
            }
            else {
              pcVar3 = (char *)rglString::operator[](param_3,uVar7);
              iVar10 = iVar10 - (uint)(*pcVar3 == '}');
            }
                    /* try { // try from 010d7e61 to 010d7efe has its CatchHandler @ 010d86e4 */
            pcVar3 = (char *)rglString::operator[](param_3,uVar7);
            rglString::append(arStack_10188,*pcVar3);
            uVar7 = uVar7 + 1;
          } while ((int)uVar7 < *(int *)(param_3 + 0x14));
        }
        rglString::~rglString(arStack_10188);
      }
      uStack_10e10 = uStack_10e10 + 1;
      iVar10 = *(int *)(param_3 + 0x14);
    } while ((int)uStack_10e10 < iVar10);
  }
  if (iVar10 < 1) {
    rgl_snprintf(acStack_10048,0x10000,"UNRECOGNIZED TOKEN");
  }
  else {
    pcVar3 = (char *)rglString::operator[](param_3,0);
    if (*pcVar3 == '.') {
      rglString::rglString(arStack_100e8,(rglString *)&DAT_044de050);
                    /* try { // try from 010d81d6 to 010d81da has its CatchHandler @ 010d8703 */
      cVar2 = rglString::operator==(arStack_100e8,"tr");
      rglString::~rglString(arStack_100e8);
      if (cVar2 != '\0') {
        rglString::rglString(arStack_10e08);
                    /* try { // try from 010d8204 to 010d8208 has its CatchHandler @ 010d86ee */
        rglString::rglString(arStack_10d68,param_4);
                    /* try { // try from 010d821f to 010d8256 has its CatchHandler @ 010d88f0 */
        if ((0 < iStack_10d54) &&
           (pcVar3 = (char *)rglString::operator[](arStack_10d68,iStack_10d54 - 1), *pcVar3 == '\'')
           ) {
          iStack_10e0c = iStack_10d54;
          uStack_10e10 = iStack_10d54 - 1;
                    /* try { // try from 010d833f to 010d8387 has its CatchHandler @ 010d88f0 */
          rglString::remove(arStack_10d68,(int *)&uStack_10e10,&iStack_10e0c);
        }
        cVar2 = rglString::operator==(param_3,".i");
        if (cVar2 == '\0') {
          cVar2 = rglString::operator==(param_3,".e");
          if (cVar2 == '\0') {
            cVar2 = rglString::operator==(param_3,".de");
            if (cVar2 == '\0') {
              cVar2 = rglString::operator==(param_3,".den");
              if (cVar2 == '\0') {
                    /* try { // try from 010d8925 to 010d8946 has its CatchHandler @ 010d88f0 */
                cVar2 = rglString::operator==(param_3,".nin");
                if (cVar2 == '\0') {
                    /* try { // try from 010d89c8 to 010d89e5 has its CatchHandler @ 010d88f0 */
                  cVar2 = rglString::operator==(param_3,".ler");
                  if (cVar2 == '\0') {
                    /* try { // try from 010d8a12 to 010d8a2f has its CatchHandler @ 010d88f0 */
                    cVar2 = rglString::operator==(param_3,".ce");
                    if (cVar2 == '\0') {
                    /* try { // try from 010d8a86 to 010d8aa3 has its CatchHandler @ 010d88f0 */
                      cVar2 = rglString::operator==(param_3,".le");
                      if (cVar2 == '\0') {
                    /* try { // try from 010d8ad0 to 010d8aed has its CatchHandler @ 010d88f0 */
                        cVar2 = rglString::operator==(param_3,".m");
                        if (cVar2 == '\0') {
                    /* try { // try from 010d8b44 to 010d8b61 has its CatchHandler @ 010d88f0 */
                          cVar2 = rglString::operator==(param_3,".n");
                          if (cVar2 == '\0') {
                    /* try { // try from 010d8b8e to 010d8bab has its CatchHandler @ 010d88f0 */
                            cVar2 = rglString::operator==(param_3,".si");
                            if (cVar2 == '\0') {
                    /* try { // try from 010d8c02 to 010d8c1f has its CatchHandler @ 010d88f0 */
                              cVar2 = rglString::operator==(param_3,".miz");
                              if (cVar2 == '\0') {
                    /* try { // try from 010d8c4c to 010d8c69 has its CatchHandler @ 010d88f0 */
                                cVar2 = rglString::operator==(param_3,".niz");
                                if (cVar2 == '\0') {
                    /* try { // try from 010d8cc0 to 010d8cdd has its CatchHandler @ 010d88f0 */
                                  cVar2 = rglString::operator==(param_3,".leri");
                                  if (cVar2 == '\0') {
                    /* try { // try from 010d8d0a to 010d8d27 has its CatchHandler @ 010d88f0 */
                                    cVar2 = rglString::operator==(param_3,".im");
                                    if (cVar2 == '\0') {
                    /* try { // try from 010d8d7e to 010d8d9b has its CatchHandler @ 010d88f0 */
                                      cVar2 = rglString::operator==(param_3,".sin");
                                      if (cVar2 == '\0') {
                    /* try { // try from 010d8dc8 to 010d8de5 has its CatchHandler @ 010d88f0 */
                                        cVar2 = rglString::operator==(param_3,".dir");
                                        if (cVar2 == '\0') {
                    /* try { // try from 010d8e3c to 010d8e59 has its CatchHandler @ 010d88f0 */
                                          cVar2 = rglString::operator==(param_3,".iz");
                                          if (cVar2 == '\0') {
                    /* try { // try from 010d8e86 to 010d8ea3 has its CatchHandler @ 010d88f0 */
                                            cVar2 = rglString::operator==(param_3,".siniz");
                                            if (cVar2 == '\0') {
                    /* try { // try from 010d8efa to 010d8f16 has its CatchHandler @ 010d88f0 */
                                              cVar2 = rglString::operator==(param_3,".dirler");
                                              if (cVar2 != '\0') {
                                                TurkceEkler::ekle_sahis3_cogul
                                                          ((TurkceEkler *)arStack_100e8,
                                                           arStack_10d68);
                    /* try { // try from 010d8f1f to 010d8f23 has its CatchHandler @ 010d8f31 */
                                                rglString::operator=(arStack_10e08,arStack_100e8);
                                                rglString::~rglString(arStack_100e8);
                                              }
                                            }
                                            else {
                                              TurkceEkler::ekle_sahis2_cogul
                                                        ((TurkceEkler *)arStack_10188,arStack_10d68)
                                              ;
                    /* try { // try from 010d8eb1 to 010d8eb5 has its CatchHandler @ 010d8edd */
                                              rglString::operator=(arStack_10e08,arStack_10188);
                                              rglString::~rglString(arStack_10188);
                                            }
                                          }
                                          else {
                                            TurkceEkler::ekle_sahis1_cogul
                                                      (aTStack_10228,arStack_10d68);
                    /* try { // try from 010d8e67 to 010d8e6b has its CatchHandler @ 010d8ec8 */
                                            rglString::operator=
                                                      (arStack_10e08,(rglString *)aTStack_10228);
                                            rglString::~rglString((rglString *)aTStack_10228);
                                          }
                                        }
                                        else {
                                          TurkceEkler::ekle_sahis3_tekil
                                                    (aTStack_102c8,arStack_10d68);
                    /* try { // try from 010d8df3 to 010d8df7 has its CatchHandler @ 010d8e1f */
                                          rglString::operator=
                                                    (arStack_10e08,(rglString *)aTStack_102c8);
                                          rglString::~rglString((rglString *)aTStack_102c8);
                                        }
                                      }
                                      else {
                                        TurkceEkler::ekle_sahis2_tekil(aTStack_10368,arStack_10d68);
                    /* try { // try from 010d8da9 to 010d8dad has its CatchHandler @ 010d8e0a */
                                        rglString::operator=
                                                  (arStack_10e08,(rglString *)aTStack_10368);
                                        rglString::~rglString((rglString *)aTStack_10368);
                                      }
                                    }
                                    else {
                                      TurkceEkler::ekle_sahis1_tekil(aTStack_10408,arStack_10d68);
                    /* try { // try from 010d8d35 to 010d8d39 has its CatchHandler @ 010d8d61 */
                                      rglString::operator=(arStack_10e08,(rglString *)aTStack_10408)
                                      ;
                                      rglString::~rglString((rglString *)aTStack_10408);
                                    }
                                  }
                                  else {
                                    TurkceEkler::ekle_iyelik3_cogul(aTStack_104a8,arStack_10d68);
                    /* try { // try from 010d8ceb to 010d8cef has its CatchHandler @ 010d8d4c */
                                    rglString::operator=(arStack_10e08,(rglString *)aTStack_104a8);
                                    rglString::~rglString((rglString *)aTStack_104a8);
                                  }
                                }
                                else {
                                  TurkceEkler::ekle_iyelik2_cogul(aTStack_10548,arStack_10d68);
                    /* try { // try from 010d8c77 to 010d8c7b has its CatchHandler @ 010d8ca3 */
                                  rglString::operator=(arStack_10e08,(rglString *)aTStack_10548);
                                  rglString::~rglString((rglString *)aTStack_10548);
                                }
                              }
                              else {
                                TurkceEkler::ekle_iyelik1_cogul(aTStack_105e8,arStack_10d68);
                    /* try { // try from 010d8c2d to 010d8c31 has its CatchHandler @ 010d8c8e */
                                rglString::operator=(arStack_10e08,(rglString *)aTStack_105e8);
                                rglString::~rglString((rglString *)aTStack_105e8);
                              }
                            }
                            else {
                              TurkceEkler::ekle_iyelik3_tekil(aTStack_10688,arStack_10d68);
                    /* try { // try from 010d8bb9 to 010d8bbd has its CatchHandler @ 010d8be5 */
                              rglString::operator=(arStack_10e08,(rglString *)aTStack_10688);
                              rglString::~rglString((rglString *)aTStack_10688);
                            }
                          }
                          else {
                            TurkceEkler::ekle_iyelik2_tekil(aTStack_10728,arStack_10d68);
                    /* try { // try from 010d8b6f to 010d8b73 has its CatchHandler @ 010d8bd0 */
                            rglString::operator=(arStack_10e08,(rglString *)aTStack_10728);
                            rglString::~rglString((rglString *)aTStack_10728);
                          }
                        }
                        else {
                          TurkceEkler::ekle_iyelik1_tekil(aTStack_107c8,arStack_10d68);
                    /* try { // try from 010d8afb to 010d8aff has its CatchHandler @ 010d8b27 */
                          rglString::operator=(arStack_10e08,(rglString *)aTStack_107c8);
                          rglString::~rglString((rglString *)aTStack_107c8);
                        }
                      }
                      else {
                        TurkceEkler::eklehal_le(aTStack_10868,arStack_10d68);
                    /* try { // try from 010d8ab1 to 010d8ab5 has its CatchHandler @ 010d8b12 */
                        rglString::operator=(arStack_10e08,(rglString *)aTStack_10868);
                        rglString::~rglString((rglString *)aTStack_10868);
                      }
                    }
                    else {
                      TurkceEkler::eklehal_ce(aTStack_10908,arStack_10d68);
                    /* try { // try from 010d8a3d to 010d8a41 has its CatchHandler @ 010d8a69 */
                      rglString::operator=(arStack_10e08,(rglString *)aTStack_10908);
                      rglString::~rglString((rglString *)aTStack_10908);
                    }
                  }
                  else {
                    TurkceEkler::ekle_cogul(aTStack_109a8,arStack_10d68);
                    /* try { // try from 010d89f3 to 010d89f7 has its CatchHandler @ 010d8a54 */
                    rglString::operator=(arStack_10e08,(rglString *)aTStack_109a8);
                    rglString::~rglString((rglString *)aTStack_109a8);
                  }
                }
                else {
                  TurkceEkler::ekle_ait(aTStack_10a48,arStack_10d68);
                    /* try { // try from 010d8954 to 010d8958 has its CatchHandler @ 010d89ab */
                  rglString::operator=(arStack_10e08,(rglString *)aTStack_10a48);
                  rglString::~rglString((rglString *)aTStack_10a48);
                }
              }
              else {
                TurkceEkler::eklehal_den(aTStack_10ae8,arStack_10d68);
                    /* try { // try from 010d8395 to 010d8399 has its CatchHandler @ 010d890b */
                rglString::operator=(arStack_10e08,(rglString *)aTStack_10ae8);
                rglString::~rglString((rglString *)aTStack_10ae8);
              }
            }
            else {
                    /* try { // try from 010d844c to 010d8450 has its CatchHandler @ 010d88f0 */
              TurkceEkler::eklehal_de(aTStack_10b88,arStack_10d68);
                    /* try { // try from 010d845e to 010d8462 has its CatchHandler @ 010d8991 */
              rglString::operator=(arStack_10e08,(rglString *)aTStack_10b88);
              rglString::~rglString((rglString *)aTStack_10b88);
            }
          }
          else {
            TurkceEkler::eklehal_e(aTStack_10c28,arStack_10d68);
                    /* try { // try from 010d8304 to 010d8308 has its CatchHandler @ 010d88bc */
            rglString::operator=(arStack_10e08,(rglString *)aTStack_10c28);
            rglString::~rglString((rglString *)aTStack_10c28);
          }
        }
        else {
          TurkceEkler::eklehal_i(aTStack_10cc8,arStack_10d68);
                    /* try { // try from 010d8264 to 010d8268 has its CatchHandler @ 010d88de */
          rglString::operator=(arStack_10e08,(rglString *)aTStack_10cc8);
          rglString::~rglString((rglString *)aTStack_10cc8);
        }
                    /* try { // try from 010d827b to 010d82f6 has its CatchHandler @ 010d88f0 */
        uVar4 = rglString::char_p(arStack_10e08);
        rgl_snprintf(acStack_10048,0x10000,"%s",uVar4);
        cVar2 = TurkceEkler::unlu_ile_baslar(arStack_10e08);
        if (cVar2 != '\0') {
          TurkceEkler::sonu_yumusat(param_4);
        }
        rglString::~rglString(arStack_10d68);
        rglString::~rglString(arStack_10e08);
        goto LAB_010d7ff1;
      }
    }
    iVar10 = *(int *)(param_3 + 0x14);
    if (iVar10 - 4U < 2) {
      pcVar3 = (char *)rglString::operator[](param_3,0);
      if ((((*pcVar3 != 'r') || (pcVar3 = (char *)rglString::operator[](param_3,1), *pcVar3 != 'e'))
          || (pcVar3 = (char *)rglString::operator[](param_3,2), *pcVar3 != 'g')) ||
         ((pcVar3 = (char *)rglString::operator[](param_3,3), *pcVar3 < '0' ||
          (pcVar3 = (char *)rglString::operator[](param_3,3), '9' < *pcVar3)))) {
        iVar10 = *(int *)(param_3 + 0x14);
        goto joined_r0x010d815c;
      }
      pcVar3 = (char *)rglString::operator[](param_3,3);
      uVar7 = (int)*pcVar3 - 0x30;
      if (4 < *(int *)(param_3 + 0x14)) {
        pcVar3 = (char *)rglString::operator[](param_3,4);
        uVar7 = uVar7 * 10 + -0x30 + (int)*pcVar3;
      }
      if (uVar7 < 0x80) {
        rgl_snprintf(acStack_10048,0x10000,"%lld",
                     *(undefined8 *)(this + (long)(int)uVar7 * 8 + 0x8c0));
        goto LAB_010d7ff1;
      }
LAB_010d8649:
      pcVar3 = (char *)rglString::char_p(param_3);
      rgl_snprintf(acStack_10048,0x10000,"TOKEN EXCEEDS MAX REGISTERS: <%s>",pcVar3);
    }
    else {
joined_r0x010d815c:
      if (iVar10 < 6) {
LAB_010d7f6d:
        if ((((iVar10 - 2U < 2) &&
             (pcVar3 = (char *)rglString::operator[](param_3,0), *pcVar3 == 's')) &&
            (pcVar3 = (char *)rglString::operator[](param_3,1), '/' < *pcVar3)) &&
           (pcVar3 = (char *)rglString::operator[](param_3,1), *pcVar3 < ':')) {
          pcVar3 = (char *)rglString::operator[](param_3,1);
          uVar7 = (int)*pcVar3 - 0x30;
          if (2 < *(int *)(param_3 + 0x14)) {
            pcVar3 = (char *)rglString::operator[](param_3,2);
            uVar7 = uVar7 * 10 + -0x30 + (int)*pcVar3;
          }
          if (0x7f < uVar7) goto LAB_010d8649;
          this_00 = (rglString *)(this + (long)(int)uVar7 * 0x98 + 0x2cc0);
        }
        else {
          cVar2 = rglString::operator==(param_3,"playername");
          if (cVar2 == '\0') {
            uStack_10e14 = 0xffffffff;
            if (0 < *(int *)(param_3 + 0x14)) {
              uVar7 = 0;
              do {
                pcVar3 = (char *)rglString::operator[](param_3,uVar7);
                if (*pcVar3 == '/') {
                  uStack_10e14 = uVar7;
                }
                uVar7 = uVar7 + 1;
              } while ((int)uVar7 < *(int *)(param_3 + 0x14));
              if (-1 < (int)uStack_10e14) {
                if (((uint)*(undefined8 *)
                            ((long)*(int *)(cur_game + 0x74c) * 0x1070 +
                             *(long *)(cur_game + 0x141a8) + 0x268) & 0xf) == 1) {
                  uStack_10e10 = uStack_10e14 + 1;
                  iStack_10e0c = *(int *)(param_3 + 0x14);
                  rglString::get_substring(arStack_100e8,param_3,(int *)&uStack_10e10,&iStack_10e0c)
                  ;
                    /* try { // try from 010d8599 to 010d859d has its CatchHandler @ 010d89a6 */
                  uVar4 = rglString::char_p(arStack_100e8);
                }
                else {
                  iStack_10e0c = 0;
                  rglString::get_substring(arStack_100e8,param_3,&iStack_10e0c,(int *)&uStack_10e14)
                  ;
                    /* try { // try from 010d840b to 010d840f has its CatchHandler @ 010d8906 */
                  uVar4 = rglString::char_p(arStack_100e8);
                }
                goto LAB_010d8410;
              }
            }
LAB_010d8693:
            pcVar3 = (char *)rglString::char_p(param_3);
            rgl_snprintf(acStack_10048,0x10000,"UNRECOGNIZED TOKEN <%s>",pcVar3);
            goto LAB_010d7ff1;
          }
          pcVar3 = (char *)((long)*(int *)(cur_game + 0x74c) * 0x1070 +
                           *(long *)(cur_game + 0x141a8));
          if (*pcVar3 == '\0') {
            if (*(int *)(pcVar3 + 0x1e4) == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = 0;
              uVar11 = 0;
              do {
                uVar8 = uVar11 + 1;
                pcVar5 = (char *)rglString::operator[]((rglString *)(pcVar3 + 0x1d0),uVar11);
                uVar7 = (uVar7 * 0x3b + (int)*pcVar5) % 0xdf3;
                uVar11 = uVar8;
              } while (uVar8 < *(uint *)(pcVar3 + 0x1e4));
            }
            uVar9 = (ulong)uVar7;
            lVar6 = (&language_manager)[uVar9 * 3];
            iVar10 = (int)((&DAT_0449f368)[uVar9 * 3] - lVar6 >> 3) * 0x286bca1b;
            if (0 < iVar10) {
              lVar12 = 0;
              while (cVar2 = rglString::same_as((rglString *)(lVar6 + lVar12),
                                                (rglString *)(pcVar3 + 0x1d0)), cVar2 == '\0') {
                lVar12 = lVar12 + 0x98;
                if (lVar12 == ((ulong)(iVar10 - 1) + 1) * 0x98) goto LAB_010d809a;
                lVar6 = (&language_manager)[uVar9 * 3];
              }
              this_00 = (rglString *)(lVar12 + (&DAT_044b4228)[uVar9 * 3]);
              if (this_00 != (rglString *)0x0) goto LAB_010d809e;
            }
          }
LAB_010d809a:
          this_00 = (rglString *)(pcVar3 + 8);
        }
LAB_010d809e:
        uVar4 = rglString::char_p(this_00);
        rgl_snprintf(acStack_10048,0x10000,"%s",uVar4);
      }
      else {
        pcVar3 = (char *)rglString::operator[](param_3,0);
        if ((((*pcVar3 != 'r') ||
             (pcVar3 = (char *)rglString::operator[](param_3,1), *pcVar3 != 'e')) ||
            ((pcVar3 = (char *)rglString::operator[](param_3,2), *pcVar3 != 'g' ||
             ((pcVar3 = (char *)rglString::operator[](param_3,3), *pcVar3 < '0' ||
              (pcVar3 = (char *)rglString::operator[](param_3,3), '9' < *pcVar3)))))) ||
           ((pcVar3 = (char *)rglString::operator[](param_3,4), *pcVar3 != '?' &&
            (pcVar3 = (char *)rglString::operator[](param_3,5), *pcVar3 != '?')))) {
          iVar10 = *(int *)(param_3 + 0x14);
          goto LAB_010d7f6d;
        }
        pcVar3 = (char *)rglString::operator[](param_3,3);
        cVar2 = *pcVar3;
        iStack_10e18 = 5;
        pcVar3 = (char *)rglString::operator[](param_3,4);
        uVar7 = (int)cVar2 - 0x30;
        if (('/' < *pcVar3) && (pcVar3 = (char *)rglString::operator[](param_3,4), *pcVar3 < ':')) {
          pcVar3 = (char *)rglString::operator[](param_3,4);
          iStack_10e18 = 6;
          uVar7 = uVar7 * 10 + -0x30 + (int)*pcVar3;
        }
        if (0x7f < uVar7) goto LAB_010d8649;
        uStack_10e14 = 0xffffffff;
        if (*(int *)(param_3 + 0x14) < 1) goto LAB_010d8693;
        uVar11 = 0;
        do {
          pcVar3 = (char *)rglString::operator[](param_3,uVar11);
          if (*pcVar3 == ':') {
            uStack_10e14 = uVar11;
          }
          uVar11 = uVar11 + 1;
        } while ((int)uVar11 < *(int *)(param_3 + 0x14));
        if ((int)uStack_10e14 < 0) goto LAB_010d8693;
        if (*(long *)(this + (long)(int)uVar7 * 8 + 0x8c0) == 0) {
          uStack_10e10 = uStack_10e14 + 1;
          iStack_10e0c = *(int *)(param_3 + 0x14);
          rglString::get_substring(arStack_100e8,param_3,(int *)&uStack_10e10,&iStack_10e0c);
                    /* try { // try from 010d8850 to 010d8854 has its CatchHandler @ 010d88f5 */
          uVar4 = rglString::char_p(arStack_100e8);
        }
        else {
          rglString::get_substring(arStack_100e8,param_3,&iStack_10e18,(int *)&uStack_10e14);
                    /* try { // try from 010d88b2 to 010d88b6 has its CatchHandler @ 010d88fa */
          uVar4 = rglString::char_p(arStack_100e8);
        }
LAB_010d8410:
        rgl_snprintf(acStack_10048,0x10000,"%s",uVar4);
        rglString::~rglString(arStack_100e8);
      }
    }
  }
LAB_010d7ff1:
  rglString::rglString(arStack_100e8,acStack_10048);
                    /* try { // try from 010d803a to 010d803e has its CatchHandler @ 010d896b */
  rglString::rglString(result,arStack_100e8);
  rglString::~rglString(arStack_100e8);
LAB_010d8047:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return result;
}

