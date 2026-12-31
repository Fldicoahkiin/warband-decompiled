// Game::load_scene_and_check_crc(int const&, rglString const&, unsigned long long const&, unsigned long long const&)  Linux 0xe99c90

/* Game::load_scene_and_check_crc(int const&, rglString const&, unsigned long long const&, unsigned
   long long const&) */

int __thiscall
Game::load_scene_and_check_crc
          (Game *this,int *param_1,rglString *param_2,ulonglong *param_3,ulonglong *param_4)

{
  rglString *prVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  undefined8 uVar11;
  char *pcVar12;
  FILE *pFVar13;
  ulonglong uVar14;
  long *plVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  Site *pSVar24;
  int *piVar25;
  void *pvVar26;
  long lVar27;
  Site *pSVar28;
  long in_FS_OFFSET;
  double dVar29;
  bool bStack_10f29;
  int iStack_10f28;
  int iStack_10f24;
  int iStack_10f20;
  int iStack_10f1c;
  int iStack_10f18;
  int iStack_10f14;
  int iStack_10f10;
  int iStack_10f0c;
  int iStack_10f08;
  undefined4 uStack_10f04;
  undefined4 uStack_10f00;
  undefined4 uStack_10efc;
  undefined4 uStack_10ef8;
  undefined4 uStack_10ef4;
  uint uStack_10ef0;
  int iStack_10eec;
  rglString arStack_10ee8 [160];
  rglString arStack_10e48 [160];
  rglString arStack_10da8 [160];
  rglString arStack_10d08 [160];
  rglString arStack_10c68 [160];
  rglString arStack_10bc8 [160];
  rglString arStack_10b28 [160];
  rglAI_mesh arStack_10a88 [8];
  void *pvStack_10a80;
  void *pvStack_10a60;
  undefined8 *puStack_10a40;
  undefined4 uStack_10a28;
  undefined8 *puStack_10a20;
  undefined4 uStack_10a08;
  long lStack_10a00;
  undefined4 uStack_109e8;
  undefined **ppuStack_109a8;
  rglString arStack_109a0 [152];
  int iStack_10908;
  undefined1 uStack_10904;
  undefined4 uStack_10900;
  undefined1 uStack_108fc;
  rglString arStack_108f8 [152];
  _IO_FILE *p_Stack_10860;
  char cStack_10858;
  char acStack_10848 [512];
  char acStack_10648 [512];
  char acStack_10448 [1024];
  char cStack_10048;
  char acStack_10047 [8191];
  char local_e048 [8192];
  char local_c048 [8192];
  char local_a048 [8192];
  char local_8048;
  char local_8047 [8191];
  char local_6048;
  char local_6047 [8191];
  char local_4048;
  char local_4047 [8191];
  char local_2048;
  char local_2047 [8199];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar22 = *param_1;
  if (((-1 < iVar22) && (iVar22 < *(int *)(this + 0x14210))) &&
     (cVar9 = rglString::same_as((rglString *)
                                 ((long)iVar22 * 0x8328 + *(long *)(this + 0x14208) + 0x28),param_2)
     , cVar9 != '\0')) {
    lVar23 = (long)*param_1 * 0x8328 + *(long *)(this + 0x14208);
    uVar14 = *(ulonglong *)(lVar23 + 0x18);
    if (uVar14 == 0) {
      iVar22 = *(int *)(lVar23 + 900);
      pcVar12 = (char *)rglString::char_p((rglString *)(lVar23 + 0x2a8));
      fVar2 = *(float *)(lVar23 + 0x2a0);
      fVar3 = *(float *)(lVar23 + 0x29c);
      fVar4 = *(float *)(lVar23 + 0x298);
      fVar5 = *(float *)(lVar23 + 0x294);
      fVar6 = *(float *)(lVar23 + 0x290);
      pcVar16 = (char *)rglString::char_p((rglString *)(lVar23 + 0x1f8));
      pcVar17 = (char *)rglString::char_p((rglString *)(lVar23 + 0x160));
      iVar20 = *(int *)(lVar23 + 0x158);
      pcVar18 = (char *)rglString::char_p((rglString *)(lVar23 + 0xc0));
      pcVar19 = (char *)rglString::char_p((rglString *)(lVar23 + 0x28));
      iVar21 = 0;
      piVar25 = (int *)(lVar23 + 0x344);
      rgl_snprintf(&local_2048,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",pcVar19,pcVar18,iVar20,
                   pcVar17,pcVar16,(double)fVar6,(double)fVar5,(double)fVar4,(double)fVar3,
                   (double)fVar2,pcVar12,iVar22);
      rglString::rglString((rglString *)&ppuStack_109a8,&local_2048);
      if (0 < *(int *)(lVar23 + 900)) {
        do {
                    /* try { // try from 00e9b0ba to 00e9b14f has its CatchHandler @ 00e9b321 */
          rglString::append((rglString *)&ppuStack_109a8,' ');
          rglString::append((rglString *)&ppuStack_109a8,piVar25);
          iVar21 = iVar21 + 1;
          piVar25 = piVar25 + 1;
        } while (iVar21 < *(int *)(lVar23 + 900));
      }
      rglString::append((rglString *)&ppuStack_109a8,'\n');
      rglString::append((rglString *)&ppuStack_109a8,(int *)(lVar23 + 0x3c8));
      iVar22 = 0;
      piVar25 = (int *)(lVar23 + 0x388);
      if (0 < *(int *)(lVar23 + 0x3c8)) {
        do {
          rglString::append((rglString *)&ppuStack_109a8,' ');
          rglString::append((rglString *)&ppuStack_109a8,piVar25);
          iVar22 = iVar22 + 1;
          piVar25 = piVar25 + 1;
        } while (iVar22 < *(int *)(lVar23 + 0x3c8));
      }
      rglString::append((rglString *)&ppuStack_109a8,'\n');
      rglString::append((rglString *)&ppuStack_109a8,(rglString *)(lVar23 + 0x8290));
                    /* try { // try from 00e9b153 to 00e9b164 has its CatchHandler @ 00e9b204 */
      pcVar12 = (char *)rglString::char_p((rglString *)&ppuStack_109a8);
      CCrc32Static::StringCrc32(pcVar12,(uint *)(lVar23 + 0x18));
      rglString::~rglString((rglString *)&ppuStack_109a8);
      uVar14 = *(ulonglong *)(lVar23 + 0x18);
    }
    if (*param_3 == uVar14) {
      pSVar24 = (Site *)((long)*param_1 * 0x8328 + *(long *)(this + 0x14208));
      if (pSVar24[0x340] == (Site)0x0) {
        uStack_10ef0 = uStack_10ef0 & 0xffffff00;
        iStack_10eec = 0;
        Site::load_scene_objects(pSVar24,&iStack_10eec,(bool *)&uStack_10ef0);
      }
      if (*param_4 == *(ulonglong *)(pSVar24 + 0x20)) {
        iVar22 = *param_1;
        goto LAB_00e9a061;
      }
    }
  }
  uVar11 = rglString::char_p(param_2);
  rgl_snprintf(acStack_10848,0x200,"%s.sco",uVar11);
  iStack_10eec = 0x200;
  Basic_game::fill_personal_scenes_filename((Basic_game *)basic_game,acStack_10848,&iStack_10eec);
  pcVar12 = (char *)rglString::char_p(param_2);
  rgl_snprintf(acStack_10648,0x200,"%s.txt",pcVar12);
  iStack_10eec = 0x200;
  Basic_game::fill_personal_scenes_filename((Basic_game *)basic_game,acStack_10648,&iStack_10eec);
  pFVar13 = (FILE *)fcaseopen(acStack_10648,"r");
  if (pFVar13 != (FILE *)0x0) {
    fclose(pFVar13);
    pFVar13 = (FILE *)fcaseopen(acStack_10848,"r");
    if (pFVar13 != (FILE *)0x0) {
      fclose(pFVar13);
      if (this[0x14214] == (Game)0x0) {
        *(int *)(this + 0x14210) = *(int *)(this + 0x14210) + 1;
        this[0x14214] = (Game)0x1;
      }
      ppuStack_109a8 = &PTR_clear_0141bc48;
      rglString::rglString(arStack_109a0);
                    /* try { // try from 00e99de7 to 00e99deb has its CatchHandler @ 00e9b345 */
      rglString::rglString(arStack_108f8);
      iStack_10908 = 0;
      uStack_10904 = 0;
      uStack_10900 = 0;
      uStack_108fc = 0;
      cStack_10858 = 1;
      p_Stack_10860 = (_IO_FILE *)0x0;
      ppuStack_109a8 = &PTR_clear_0141be78;
                    /* try { // try from 00e99e3e to 00e99f4c has its CatchHandler @ 00e9b338 */
      rglString::operator=(arStack_109a0,acStack_10648);
      p_Stack_10860 = (_IO_FILE *)fcaseopen(acStack_10648,"r");
      if (p_Stack_10860 == (_IO_FILE *)0x0) {
        cStack_10858 = '\x01';
LAB_00e9a13c:
        iVar22 = -2;
      }
      else {
        cStack_10858 = '\0';
        uVar10 = rgl_file_size(p_Stack_10860);
        rglString::read_file(arStack_108f8,p_Stack_10860,uVar10);
        fclose(p_Stack_10860);
        if (cStack_10858 != '\0') goto LAB_00e9a13c;
        lVar23 = *(long *)(this + 0x14208) + -0x8328 + (long)*(int *)(this + 0x14210) * 0x8328;
        plVar15 = (long *)(lVar23 + 0x418);
LAB_00e99ee8:
        do {
          pvVar26 = (void *)*plVar15;
          if (pvVar26 != (void *)plVar15[-4]) {
            do {
              if (pvVar26 != (void *)plVar15[1]) {
                *plVar15 = (long)pvVar26 + -4;
                goto LAB_00e99ee8;
              }
              ::operator_delete(pvVar26);
              lVar7 = plVar15[3];
              plVar15[3] = lVar7 + -8;
              lVar7 = *(long *)(lVar7 + -8);
              plVar15[1] = lVar7;
              *plVar15 = lVar7 + 0x1fc;
              pvVar26 = (void *)*plVar15;
              plVar15[2] = lVar7 + 0x200;
            } while (pvVar26 != (void *)plVar15[-4]);
          }
          plVar15 = plVar15 + 0x1f;
        } while (plVar15 != (long *)(lVar23 + 0x8018));
        prVar1 = (rglString *)(lVar23 + 0x28);
        rglString::rglString(arStack_10ee8);
                    /* try { // try from 00e99f54 to 00e99f7d has its CatchHandler @ 00e9b2f3 */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9aaf1 to 00e9ab04 has its CatchHandler @ 00e9b2f3 */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        if (iStack_10908 == 1) {
                    /* try { // try from 00e9aecb to 00e9aedf has its CatchHandler @ 00e9b2f3 */
          rglString::next_token_str(arStack_108f8,arStack_10ee8);
          cVar9 = rglString::same_as(arStack_10ee8,prVar1);
          if (cVar9 == '\0') {
                    /* try { // try from 00e9b1ce to 00e9b1d2 has its CatchHandler @ 00e9b2f3 */
            rgl_error("format broken");
          }
          iStack_10908 = 0;
        }
        else {
          rglString::next_token_str(arStack_108f8,prVar1);
        }
        rglString::~rglString(arStack_10ee8);
                    /* try { // try from 00e99f9a to 00e99f9e has its CatchHandler @ 00e9b338 */
        rglString::rglString(arStack_10e48);
                    /* try { // try from 00e99fa6 to 00e99fcf has its CatchHandler @ 00e9b2ee */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9ab2b to 00e9ab3e has its CatchHandler @ 00e9b2ee */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        if (iStack_10908 == 1) {
                    /* try { // try from 00e9ae8f to 00e9aea3 has its CatchHandler @ 00e9b2ee */
          rglString::next_token_str(arStack_108f8,arStack_10e48);
          cVar9 = rglString::same_as(arStack_10e48,(rglString *)(lVar23 + 0xc0));
          if (cVar9 == '\0') {
                    /* try { // try from 00e9b195 to 00e9b199 has its CatchHandler @ 00e9b2ee */
            rgl_error("format broken");
          }
          iStack_10908 = 0;
        }
        else {
          rglString::next_token_str(arStack_108f8,(rglString *)(lVar23 + 0xc0));
        }
        rglString::~rglString(arStack_10e48);
                    /* try { // try from 00e99fe4 to 00e9a009 has its CatchHandler @ 00e9b338 */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9ab0e to 00e9ab21 has its CatchHandler @ 00e9b338 */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        rglString::next_token(arStack_108f8,&cStack_10048,&iStack_10f24);
        if (cStack_10048 < '\x01') {
          iVar22 = 0;
        }
        else {
          pcVar12 = &cStack_10048;
          bVar8 = false;
          iVar22 = 0;
          iVar20 = 0;
          do {
            if ((cStack_10048 == '-') && (iVar20 == 0)) {
              bVar8 = true;
            }
            else {
              iVar22 = cStack_10048 + -0x30 + iVar22 * 10;
            }
            cStack_10048 = pcVar12[1];
            iVar20 = iVar20 + 1;
            pcVar12 = pcVar12 + 1;
          } while (('\0' < cStack_10048) && (iVar20 != 0xf));
          if (bVar8) {
            iVar22 = -iVar22;
          }
        }
        *(int *)(lVar23 + 0x158) = iVar22;
                    /* try { // try from 00e9a18d to 00e9a191 has its CatchHandler @ 00e9b338 */
        rglString::rglString(arStack_10da8);
                    /* try { // try from 00e9a199 to 00e9a1c2 has its CatchHandler @ 00e9b293 */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9a9ec to 00e9a9ff has its CatchHandler @ 00e9b293 */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        if (iStack_10908 == 1) {
                    /* try { // try from 00e9ae53 to 00e9ae67 has its CatchHandler @ 00e9b293 */
          rglString::next_token_str(arStack_108f8,arStack_10da8);
          cVar9 = rglString::same_as(arStack_10da8,(rglString *)(lVar23 + 0x160));
          if (cVar9 == '\0') {
                    /* try { // try from 00e9b184 to 00e9b188 has its CatchHandler @ 00e9b293 */
            rgl_error("format broken");
          }
          iStack_10908 = 0;
        }
        else {
          rglString::next_token_str(arStack_108f8,(rglString *)(lVar23 + 0x160));
        }
        rglString::~rglString(arStack_10da8);
                    /* try { // try from 00e9a1df to 00e9a1e3 has its CatchHandler @ 00e9b338 */
        rglString::rglString(arStack_10d08);
                    /* try { // try from 00e9a1eb to 00e9a214 has its CatchHandler @ 00e9b31c */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9aa9a to 00e9aaad has its CatchHandler @ 00e9b31c */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        if (iStack_10908 == 1) {
                    /* try { // try from 00e9af43 to 00e9af57 has its CatchHandler @ 00e9b31c */
          rglString::next_token_str(arStack_108f8,arStack_10d08);
          cVar9 = rglString::same_as(arStack_10d08,(rglString *)(lVar23 + 0x1f8));
          if (cVar9 == '\0') {
                    /* try { // try from 00e9b1ad to 00e9b1b1 has its CatchHandler @ 00e9b31c */
            rgl_error("format broken");
          }
          iStack_10908 = 0;
        }
        else {
          rglString::next_token_str(arStack_108f8,(rglString *)(lVar23 + 0x1f8));
        }
        rglString::~rglString(arStack_10d08);
                    /* try { // try from 00e9a229 to 00e9a33d has its CatchHandler @ 00e9b338 */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        rglString::next_token(arStack_108f8,local_e048,&iStack_10f20);
        dVar29 = strtod(local_e048,(char **)0x0);
        *(float *)(lVar23 + 0x290) = (float)dVar29;
        rglIO_text_stream::operator>>
                  ((rglIO_text_stream *)&ppuStack_109a8,(float *)(lVar23 + 0x294));
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        rglString::next_token(arStack_108f8,local_c048,&iStack_10f1c);
        dVar29 = strtod(local_c048,(char **)0x0);
        *(float *)(lVar23 + 0x298) = (float)dVar29;
        rglIO_text_stream::operator>>
                  ((rglIO_text_stream *)&ppuStack_109a8,(float *)(lVar23 + 0x29c));
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        rglString::next_token(arStack_108f8,local_a048,&iStack_10f18);
        dVar29 = strtod(local_a048,(char **)0x0);
        *(float *)(lVar23 + 0x2a0) = (float)dVar29;
        rglString::rglString(arStack_10c68);
                    /* try { // try from 00e9a345 to 00e9a36e has its CatchHandler @ 00e9b1fa */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9aad4 to 00e9aae7 has its CatchHandler @ 00e9b1fa */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        if (iStack_10908 == 1) {
                    /* try { // try from 00e9af07 to 00e9af1b has its CatchHandler @ 00e9b1fa */
          rglString::next_token_str(arStack_108f8,arStack_10c68);
          cVar9 = rglString::same_as(arStack_10c68,(rglString *)(lVar23 + 0x2a8));
          if (cVar9 == '\0') {
                    /* try { // try from 00e9b1df to 00e9b1e3 has its CatchHandler @ 00e9b1fa */
            rgl_error("format broken");
          }
          iStack_10908 = 0;
        }
        else {
          rglString::next_token_str(arStack_108f8,(rglString *)(lVar23 + 0x2a8));
        }
        rglString::~rglString(arStack_10c68);
                    /* try { // try from 00e9a383 to 00e9a673 has its CatchHandler @ 00e9b338 */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9aab7 to 00e9aaca has its CatchHandler @ 00e9b338 */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        rglString::next_token(arStack_108f8,&local_8048,&iStack_10f14);
        if (local_8048 < '\x01') {
          *(undefined4 *)(lVar23 + 900) = 0;
        }
        else {
          pcVar12 = &local_8048;
          bVar8 = false;
          iVar22 = 0;
          iVar20 = 0;
          do {
            if ((local_8048 == '-') && (iVar20 == 0)) {
              bVar8 = true;
            }
            else {
              iVar22 = local_8048 + -0x30 + iVar22 * 10;
            }
            local_8048 = pcVar12[1];
            iVar20 = iVar20 + 1;
            pcVar12 = pcVar12 + 1;
          } while (('\0' < local_8048) && (iVar20 != 0xf));
          if (bVar8) {
            iVar22 = -iVar22;
          }
          *(int *)(lVar23 + 900) = iVar22;
          if (0x10 < iVar22) {
                    /* try { // try from 00e9ae1f to 00e9ae37 has its CatchHandler @ 00e9b338 */
            uVar11 = rglString::char_p(prVar1);
            rgl_error("Number of passages for site %s exceeds %d.",uVar11,0x10);
            iVar22 = *(int *)(lVar23 + 900);
          }
          if (0 < iVar22) {
            piVar25 = (int *)(lVar23 + 0x344);
            iVar22 = 0;
            do {
              cVar9 = rglString::has_more_tokens(arStack_108f8);
              if (cVar9 == '\0') {
                uVar11 = rglString::char_p(arStack_109a0);
                rgl_error("Unexpected End of File while reading file: %s",uVar11);
              }
              rglString::next_token(arStack_108f8,&local_6048,&iStack_10f10);
              if (local_6048 < '\x01') {
                iVar20 = 0;
              }
              else {
                pcVar12 = &local_6048;
                bVar8 = false;
                iVar20 = 0;
                iVar21 = 0;
                cVar9 = local_6048;
                do {
                  if ((iVar21 == 0) && (cVar9 == '-')) {
                    cVar9 = pcVar12[1];
                    bVar8 = true;
                  }
                  else {
                    iVar20 = cVar9 + -0x30 + iVar20 * 10;
                    cVar9 = pcVar12[1];
                    if (iVar21 == 0xe) break;
                  }
                  iVar21 = iVar21 + 1;
                  pcVar12 = pcVar12 + 1;
                } while ('\0' < cVar9);
                if (bVar8) {
                  iVar20 = -iVar20;
                }
              }
              *piVar25 = iVar20;
              iVar22 = iVar22 + 1;
              piVar25 = piVar25 + 1;
            } while (iVar22 < *(int *)(lVar23 + 900));
          }
        }
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9aa26 to 00e9aa90 has its CatchHandler @ 00e9b338 */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        rglString::next_token(arStack_108f8,&local_4048,&iStack_10f0c);
        if (local_4048 < '\x01') {
          *(undefined4 *)(lVar23 + 0x3c8) = 0;
        }
        else {
          pcVar12 = &local_4048;
          bVar8 = false;
          iVar22 = 0;
          iVar20 = 0;
          do {
            if ((iVar20 == 0) && (local_4048 == '-')) {
              bVar8 = true;
            }
            else {
              iVar22 = local_4048 + -0x30 + iVar22 * 10;
            }
            iVar20 = iVar20 + 1;
            local_4048 = pcVar12[1];
            pcVar12 = pcVar12 + 1;
          } while ((iVar20 != 0xf) && ('\0' < local_4048));
          piVar25 = (int *)(lVar23 + 0x388);
          if (bVar8) {
            iVar22 = -iVar22;
          }
          iVar20 = 0;
          *(int *)(lVar23 + 0x3c8) = iVar22;
          if (0 < iVar22) {
            do {
              if (iVar20 < 0x10) {
                cVar9 = rglString::has_more_tokens(arStack_108f8);
                if (cVar9 == '\0') {
                  uVar11 = rglString::char_p(arStack_109a0);
                  rgl_error("Unexpected End of File while reading file: %s",uVar11);
                }
                rglString::next_token(arStack_108f8,&local_2048,&iStack_10f08);
                if (local_2048 < '\x01') {
                  iVar22 = 0;
                }
                else {
                  pcVar12 = &local_2048;
                  bVar8 = false;
                  iVar22 = 0;
                  iVar21 = 0;
                  cVar9 = local_2048;
                  do {
                    if ((iVar21 == 0) && (cVar9 == '-')) {
                      bVar8 = true;
                    }
                    else {
                      iVar22 = cVar9 + -0x30 + iVar22 * 10;
                    }
                    iVar21 = iVar21 + 1;
                    cVar9 = pcVar12[1];
                    pcVar12 = pcVar12 + 1;
                  } while ((iVar21 != 0xf) && ('\0' < cVar9));
                  if (bVar8) {
                    iVar22 = -iVar22;
                  }
                }
                *piVar25 = iVar22;
              }
              iVar20 = iVar20 + 1;
              piVar25 = piVar25 + 1;
            } while (iVar20 < *(int *)(lVar23 + 0x3c8));
          }
        }
        rglString::rglString(arStack_10bc8);
                    /* try { // try from 00e9a67b to 00e9a6a4 has its CatchHandler @ 00e9b1ff */
        cVar9 = rglString::has_more_tokens(arStack_108f8);
        if (cVar9 == '\0') {
                    /* try { // try from 00e9aa09 to 00e9aa1c has its CatchHandler @ 00e9b1ff */
          uVar11 = rglString::char_p(arStack_109a0);
          rgl_error("Unexpected End of File while reading file: %s",uVar11);
        }
        if (iStack_10908 == 1) {
                    /* try { // try from 00e9adef to 00e9ae03 has its CatchHandler @ 00e9b1ff */
          rglString::next_token_str(arStack_108f8,arStack_10bc8);
          cVar9 = rglString::same_as(arStack_10bc8,(rglString *)(lVar23 + 0x8290));
          if (cVar9 == '\0') {
                    /* try { // try from 00e9b1f0 to 00e9b1f4 has its CatchHandler @ 00e9b1ff */
            rgl_error("format broken");
          }
          iStack_10908 = 0;
        }
        else {
          rglString::next_token_str(arStack_108f8,(rglString *)(lVar23 + 0x8290));
        }
        rglString::~rglString(arStack_10bc8);
                    /* try { // try from 00e9a6ba to 00e9a6be has its CatchHandler @ 00e9b338 */
        rglAI_mesh::rglAI_mesh(arStack_10a88);
        prVar1 = (rglString *)(lVar23 + 0x81e0);
        uStack_10f04 = uStack_10a28;
        uStack_10f00 = uStack_10a08;
        uStack_10efc = uStack_109e8;
                    /* try { // try from 00e9a700 to 00e9a8f1 has its CatchHandler @ 00e9b28e */
        rglString::push_back(prVar1,&uStack_10f04,4);
        iVar22 = 0;
        for (; puStack_10a40 != (undefined8 *)0x0; puStack_10a40 = (undefined8 *)*puStack_10a40) {
          plVar15 = (long *)(**(code **)(*(long *)(lVar23 + 0x8130) + 0x60))
                                      (lVar23 + 0x8130,puStack_10a40 + 1);
          plVar15 = (long *)(**(code **)(*plVar15 + 0x60))(plVar15,(long)puStack_10a40 + 0xc);
          (**(code **)(*plVar15 + 0x60))(plVar15,puStack_10a40 + 2);
          *(int *)(puStack_10a40 + 3) = iVar22;
          iVar22 = iVar22 + 1;
        }
        rglString::push_back(prVar1,&uStack_10f00,4);
        iVar22 = 0;
        for (; puStack_10a20 != (undefined8 *)0x0; puStack_10a20 = (undefined8 *)*puStack_10a20) {
          iStack_10eec = -1;
          rglString::push_back(prVar1,&iStack_10eec,4);
          rglString::push_back(prVar1,(void *)(puStack_10a20[1] + 0x18),4);
          rglString::push_back(prVar1,(void *)(puStack_10a20[2] + 0x18),4);
          uStack_10ef0 = 0xffffffff;
          rglString::push_back(prVar1,&uStack_10ef0,4);
          uStack_10ef4 = 0xffffffff;
          rglString::push_back(prVar1,&uStack_10ef4,4);
          *(int *)(puStack_10a20 + 9) = iVar22;
          iVar22 = iVar22 + 1;
        }
        rglString::push_back(prVar1,&uStack_10efc,4);
        for (lVar7 = lStack_10a00; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x20)) {
          rglString::push_back(prVar1,(void *)(lVar7 + 0x70),4);
          iVar22 = 0;
          plVar15 = (long *)(lVar7 + 0x50);
          if (0 < *(int *)(lVar7 + 0x70)) {
            do {
              rglString::push_back(prVar1,(void *)(*plVar15 + 0x18),4);
              iVar22 = iVar22 + 1;
              plVar15 = plVar15 + 1;
            } while (iVar22 < *(int *)(lVar7 + 0x70));
            if (0 < *(int *)(lVar7 + 0x70)) {
              lVar27 = 0;
              do {
                rglString::push_back(prVar1,(void *)(*(long *)(lVar7 + lVar27 * 8) + 0x48),4);
                iVar22 = (int)lVar27;
                lVar27 = lVar27 + 1;
              } while (iVar22 + 1 < *(int *)(lVar7 + 0x70));
            }
          }
          uStack_10ef8 = 1;
          rglString::push_back(prVar1,&uStack_10ef8,4);
          rglString::push_back(prVar1,(void *)(lVar7 + 0xa0),4);
        }
        *(undefined8 *)(lVar23 + 0x18) = 0;
        if (pvStack_10a60 != (void *)0x0) {
          ::operator_delete(pvStack_10a60);
        }
        if (pvStack_10a80 != (void *)0x0) {
          ::operator_delete(pvStack_10a80);
        }
        uStack_10ef0 = CONCAT31(uStack_10ef0._1_3_,1);
        iStack_10eec = 0;
                    /* try { // try from 00e9a96f to 00e9a973 has its CatchHandler @ 00e9b338 */
        Site::load_scene_objects
                  ((Site *)(*(long *)(this + 0x14208) + -0x8328 +
                           (long)*(int *)(this + 0x14210) * 0x8328),&iStack_10eec,
                   (bool *)&uStack_10ef0);
        iVar22 = *(int *)(this + 0x14210);
        pSVar24 = (Site *)(*(long *)(this + 0x14208) + -0x8328 + (long)iVar22 * 0x8328);
        if (pSVar24[0x340] == (Site)0x0) goto LAB_00e9a13c;
        if ((*param_3 == 0) && (*param_4 == 0)) {
LAB_00e9add8:
          iVar22 = iVar22 + -1;
        }
        else {
          if (*(ulonglong *)(pSVar24 + 0x18) == 0) {
            iVar22 = *(int *)(pSVar24 + 900);
                    /* try { // try from 00e9ab5b to 00e9ac65 has its CatchHandler @ 00e9b338 */
            pcVar12 = (char *)rglString::char_p((rglString *)(pSVar24 + 0x2a8));
            fVar2 = *(float *)(pSVar24 + 0x2a0);
            fVar3 = *(float *)(pSVar24 + 0x29c);
            fVar4 = *(float *)(pSVar24 + 0x298);
            fVar5 = *(float *)(pSVar24 + 0x294);
            fVar6 = *(float *)(pSVar24 + 0x290);
            pcVar16 = (char *)rglString::char_p((rglString *)(pSVar24 + 0x1f8));
            pcVar17 = (char *)rglString::char_p((rglString *)(pSVar24 + 0x160));
            iVar20 = *(int *)(pSVar24 + 0x158);
            pcVar18 = (char *)rglString::char_p((rglString *)(pSVar24 + 0xc0));
            pcVar19 = (char *)rglString::char_p((rglString *)(pSVar24 + 0x28));
            rgl_snprintf(acStack_10448,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",pcVar19,pcVar18,
                         iVar20,pcVar17,pcVar16,(double)fVar6,(double)fVar5,(double)fVar4,
                         (double)fVar3,(double)fVar2,pcVar12,iVar22);
            rglString::rglString(arStack_10b28,acStack_10448);
            iVar22 = 0;
            pSVar28 = pSVar24 + 0x344;
            if (0 < *(int *)(pSVar24 + 900)) {
              do {
                    /* try { // try from 00e9ac86 to 00e9ad39 has its CatchHandler @ 00e9b298 */
                rglString::append(arStack_10b28,' ');
                rglString::append(arStack_10b28,(int *)pSVar28);
                iVar22 = iVar22 + 1;
                pSVar28 = pSVar28 + 4;
              } while (iVar22 < *(int *)(pSVar24 + 900));
            }
            rglString::append(arStack_10b28,'\n');
            rglString::append(arStack_10b28,(int *)(pSVar24 + 0x3c8));
            iVar22 = 0;
            pSVar28 = pSVar24 + 0x388;
            if (0 < *(int *)(pSVar24 + 0x3c8)) {
              do {
                rglString::append(arStack_10b28,' ');
                rglString::append(arStack_10b28,(int *)pSVar28);
                iVar22 = iVar22 + 1;
                pSVar28 = pSVar28 + 4;
              } while (iVar22 < *(int *)(pSVar24 + 0x3c8));
            }
            rglString::append(arStack_10b28,'\n');
            rglString::append(arStack_10b28,(rglString *)(pSVar24 + 0x8290));
                    /* try { // try from 00e9ad42 to 00e9ad53 has its CatchHandler @ 00e9b34a */
            pcVar12 = (char *)rglString::char_p(arStack_10b28);
            CCrc32Static::StringCrc32(pcVar12,(uint *)(pSVar24 + 0x18));
            rglString::~rglString(arStack_10b28);
            if (*param_3 == *(ulonglong *)(pSVar24 + 0x18)) {
              pSVar24 = (Site *)(*(long *)(this + 0x14208) + -0x8328 +
                                (long)*(int *)(this + 0x14210) * 0x8328);
              if (pSVar24[0x340] == (Site)0x0) {
                bStack_10f29 = false;
                iStack_10f28 = 0;
                    /* try { // try from 00e9adb7 to 00e9adbb has its CatchHandler @ 00e9b338 */
                Site::load_scene_objects(pSVar24,&iStack_10f28,&bStack_10f29);
              }
              goto LAB_00e9adbc;
            }
          }
          else if (*param_3 == *(ulonglong *)(pSVar24 + 0x18)) {
LAB_00e9adbc:
            if (*param_4 == *(ulonglong *)(pSVar24 + 0x20)) {
              iVar22 = *(int *)(this + 0x14210);
              goto LAB_00e9add8;
            }
          }
          iVar22 = -1;
        }
      }
      ppuStack_109a8 = &PTR_clear_0141bc48;
      rglString::~rglString(arStack_108f8);
      rglString::~rglString(arStack_109a0);
      goto LAB_00e9a061;
    }
  }
  iVar22 = -1;
LAB_00e9a061:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar22;
}

