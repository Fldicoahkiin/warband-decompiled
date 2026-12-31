// Language_Manager::load_csv_file(rglString const&)  Linux 0xf2c130

/* Language_Manager::load_csv_file(rglString const&) */

void __thiscall Language_Manager::load_csv_file(Language_Manager *this,rglString *param_1)

{
  rglString *this_00;
  Language_Manager *pLVar1;
  vector<rglString,std::allocator<rglString>> *this_01;
  rglString *prVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  FILE *pFVar7;
  char *pcVar8;
  char *pcVar9;
  DIR *__dirp;
  dirent *pdVar10;
  char *param3;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long in_FS_OFFSET;
  ulong local_1c88;
  int local_1c7c;
  long local_1c78;
  int local_1c68;
  uint local_1c64;
  uint local_1c60;
  uint local_1c5c;
  long local_1c58;
  rglString *local_1c50;
  rglString *local_1c48;
  rglString local_1c38 [20];
  int local_1c24;
  rglString local_1b98 [20];
  uint local_1b84;
  rglString local_1af8 [20];
  uint local_1ae4;
  rglString local_1a58 [160];
  rglString local_19b8 [160];
  rglString local_1918 [160];
  rglString local_1878 [160];
  char local_17d8 [512];
  char local_15d8 [512];
  char local_13d8 [5016];
  long local_40;
  
  bVar3 = true;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pFVar7 = (FILE *)Basic_game::open_personal_common_file
                             ((Basic_game *)basic_game,"language.txt","r");
  if ((pFVar7 == (FILE *)0x0) &&
     (pFVar7 = (FILE *)Basic_game::_open_local_application_file
                                 ((Basic_game *)basic_game,"language.txt","r"),
     pFVar7 == (FILE *)0x0)) {
    bVar3 = false;
    pFVar7 = (FILE *)fcaseopen("language.txt","r");
  }
  rglString::rglString(local_1c38);
  this_00 = (rglString *)(this + 0x3ecf0);
                    /* try { // try from 00f2c19e to 00f2c299 has its CatchHandler @ 00f2c4ca */
  rglString::operator=(this_00,"");
  if (pFVar7 != (FILE *)0x0) {
    pcVar8 = fgets(local_13d8,5000,pFVar7);
    if (pcVar8 != (char *)0x0) {
      rglString::operator=(local_1c38,local_13d8);
      pcVar8 = (char *)rglString::operator[](local_1c38,local_1c24 - 1);
      if (*pcVar8 == '\n') {
        local_1c5c = 0;
        local_1c58 = CONCAT44(local_1c58._4_4_,local_1c24 + -1);
        rglString::get_substring(local_1af8,local_1c38,(int *)&local_1c5c,(int *)&local_1c58);
                    /* try { // try from 00f2c5d8 to 00f2c5dc has its CatchHandler @ 00f2c618 */
        rglString::operator=(this_00,local_1af8);
        rglString::~rglString(local_1af8);
      }
      else {
        rglString::operator=(this_00,local_1c38);
      }
      fclose(pFVar7);
    }
  }
  if (!bVar3) {
    iVar6 = *(int *)(this + 0x3ed04);
    if (1 < iVar6 - 2U) goto LAB_00f2c283;
    pFVar7 = (FILE *)Basic_game::open_personal_common_file
                               ((Basic_game *)basic_game,"language.txt","w");
    pcVar8 = (char *)rglString::operator[](this_00,0);
    fputc((int)*pcVar8,pFVar7);
    pcVar8 = (char *)rglString::operator[](this_00,1);
    fputc((int)*pcVar8,pFVar7);
    if (*(int *)(this + 0x3ed04) == 3) {
                    /* try { // try from 00f2c582 to 00f2c5cb has its CatchHandler @ 00f2c4ca */
      pcVar8 = (char *)rglString::operator[](this_00,2);
      fputc((int)*pcVar8,pFVar7);
    }
    fclose(pFVar7);
  }
  iVar6 = *(int *)(this + 0x3ed04);
LAB_00f2c283:
  if (iVar6 < 2) {
                    /* try { // try from 00f2c4c0 to 00f2c4c4 has its CatchHandler @ 00f2c4ca */
    rglString::operator=(this_00,"en");
  }
  cVar4 = rglString::operator==(this_00,"ru");
  if (cVar4 != '\0') {
    this[0x3ed88] = (Language_Manager)0x1;
  }
  local_1c7c = 1;
LAB_00f2c2b8:
  local_1c58 = 0;
  local_1c50 = (rglString *)0x0;
  local_1c48 = (rglString *)0x0;
                    /* try { // try from 00f2c2d7 to 00f2c3f0 has its CatchHandler @ 00f2cb61 */
  pcVar8 = (char *)rglString::char_p(this_00);
  pcVar9 = (char *)rglString::char_p(param_1);
  rgl_snprintf(local_17d8,0x200,"%slanguages/%s/",pcVar9,pcVar8);
  __dirp = opendir(local_17d8);
  if (__dirp != (DIR *)0x0) {
    while (pdVar10 = readdir(__dirp), pdVar10 != (dirent *)0x0) {
      if (pdVar10->d_type != '\x04') {
                    /* try { // try from 00f2c4de to 00f2c4e2 has its CatchHandler @ 00f2cb61 */
        rglString::rglString(local_1a58,pdVar10->d_name);
        if (local_1c50 == local_1c48) {
          std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString>
                    ((vector<rglString,std::allocator<rglString>> *)&local_1c58,local_1a58);
        }
        else {
          if (local_1c50 != (rglString *)0x0) {
                    /* try { // try from 00f2c4fc to 00f2c535 has its CatchHandler @ 00f2c538 */
            rglString::rglString(local_1c50,local_1a58);
          }
          local_1c50 = local_1c50 + 0x98;
        }
        rglString::~rglString(local_1a58);
      }
    }
    closedir(__dirp);
  }
  if (((long)local_1c50 - local_1c58 >> 3) * -0x79435e50d79435e5 != 0) {
    local_1c78 = 0;
    local_1c88 = 0;
    bVar3 = false;
LAB_00f2c37b:
    pcVar8 = (char *)rglString::char_p((rglString *)(local_1c58 + local_1c78));
    pcVar9 = (char *)rglString::char_p(this_00);
    param3 = (char *)rglString::char_p(param_1);
    rgl_snprintf(local_15d8,0x200,"%slanguages/%s/%s",param3,pcVar9,pcVar8);
    pFVar7 = (FILE *)fcaseopen(local_15d8,"r");
    if (pFVar7 != (FILE *)0x0) {
      rglString::rglString(local_1b98);
                    /* try { // try from 00f2c3f9 to 00f2c3fd has its CatchHandler @ 00f2cb53 */
      rglString::rglString(local_1af8);
                    /* try { // try from 00f2c406 to 00f2c40a has its CatchHandler @ 00f2cb4e */
      rglString::rglString(local_1a58);
      bVar3 = true;
LAB_00f2c420:
      do {
                    /* try { // try from 00f2c432 to 00f2c496 has its CatchHandler @ 00f2cb42 */
        pcVar8 = fgets(local_13d8,5000,pFVar7);
        if (pcVar8 == (char *)0x0) goto LAB_00f2ca19;
        rglString::operator=(local_1b98,local_13d8);
        if ((((bVar3) && (2 < (int)local_1b84)) &&
            (pcVar8 = (char *)rglString::operator[](local_1b98,0), *pcVar8 == -0x11)) &&
           ((pcVar8 = (char *)rglString::operator[](local_1b98,1), *pcVar8 == -0x45 &&
            (pcVar8 = (char *)rglString::operator[](local_1b98,2), *pcVar8 == -0x41)))) {
          local_1c60 = 3;
          local_1c5c = local_1b84;
          rglString::get_substring(local_19b8,local_1b98,(int *)&local_1c60,(int *)&local_1c5c);
                    /* try { // try from 00f2ca02 to 00f2ca06 has its CatchHandler @ 00f2cb8f */
          rglString::operator=(local_1b98,local_19b8);
          rglString::~rglString(local_19b8);
        }
        uVar5 = local_1b84;
        if (0 < (int)local_1b84) {
          uVar12 = 0;
LAB_00f2c488:
          pcVar8 = (char *)rglString::operator[](local_1b98,uVar12);
          if (*pcVar8 != '|') goto code_r0x00f2c4a0;
          local_1c60 = uVar12 + 1;
          local_1c5c = uVar5 - 1;
          local_1c68 = 0;
          local_1c64 = uVar12;
          if (1 < (int)uVar12) {
                    /* try { // try from 00f2c649 to 00f2c6f5 has its CatchHandler @ 00f2cb42 */
            pcVar8 = (char *)rglString::operator[](local_1b98,0);
            if (*pcVar8 == '\"') {
              local_1c68 = local_1c68 + 1;
            }
            if ((1 < (int)(local_1c64 - local_1c68)) &&
               (pcVar8 = (char *)rglString::operator[](local_1b98,local_1c64 - 1), *pcVar8 == '\"'))
            {
              local_1c64 = local_1c64 - 1;
            }
          }
          if (1 < (int)(local_1c5c - local_1c60)) {
            pcVar8 = (char *)rglString::operator[](local_1b98,local_1c60);
            if (*pcVar8 == '\"') {
              local_1c60 = local_1c60 + 1;
            }
            if ((1 < (int)(local_1c5c - local_1c60)) &&
               (pcVar8 = (char *)rglString::operator[](local_1b98,local_1c5c - 1), *pcVar8 == '\"'))
            {
              local_1c5c = local_1c5c - 1;
            }
          }
          rglString::get_substring(local_1918,local_1b98,&local_1c68,(int *)&local_1c64);
                    /* try { // try from 00f2c706 to 00f2c70a has its CatchHandler @ 00f2caf5 */
          rglString::operator=(local_1af8,local_1918);
          rglString::~rglString(local_1918);
                    /* try { // try from 00f2c732 to 00f2c736 has its CatchHandler @ 00f2cb42 */
          rglString::get_substring(local_1878,local_1b98,(int *)&local_1c60,(int *)&local_1c5c);
                    /* try { // try from 00f2c747 to 00f2c74b has its CatchHandler @ 00f2caf0 */
          rglString::operator=(local_1a58,local_1878);
          rglString::~rglString(local_1878);
          if (local_1ae4 == 0) {
            uVar5 = 0;
            uVar13 = 0;
          }
          else {
            uVar5 = 0;
            uVar12 = 0;
            do {
                    /* try { // try from 00f2c785 to 00f2c9f1 has its CatchHandler @ 00f2cb42 */
              pcVar8 = (char *)rglString::operator[](local_1af8,uVar12);
              uVar12 = uVar12 + 1;
              uVar5 = ((int)*pcVar8 + uVar5 * 0x3b) % 0xdf3;
              uVar13 = (ulong)uVar5;
            } while (uVar12 < local_1ae4);
            if (local_1ae4 == 0) {
              uVar5 = 0;
            }
            else {
              uVar5 = 0;
              uVar12 = 0;
              do {
                pcVar8 = (char *)rglString::operator[](local_1af8,uVar12);
                uVar12 = uVar12 + 1;
                uVar5 = ((int)*pcVar8 + uVar5 * 0x3b) % 0xdf3;
              } while (uVar12 < local_1ae4);
            }
          }
          pLVar1 = this + (ulong)uVar5 * 0x18;
          lVar11 = *(long *)pLVar1;
          iVar6 = (int)(*(long *)(pLVar1 + 8) - lVar11 >> 3) * 0x286bca1b;
          if (0 < iVar6) {
            lVar14 = 0;
            while (cVar4 = rglString::same_as((rglString *)(lVar11 + lVar14),local_1af8),
                  cVar4 == '\0') {
              lVar14 = lVar14 + 0x98;
              if (lVar14 == ((ulong)(iVar6 - 1) + 1) * 0x98) goto LAB_00f2c8b0;
              lVar11 = *(long *)pLVar1;
            }
            if ((rglString *)(lVar14 + *(long *)(this + (ulong)uVar5 * 0x18 + 0x14ec8)) !=
                (rglString *)0x0) {
              rglString::operator=
                        ((rglString *)(lVar14 + *(long *)(this + (ulong)uVar5 * 0x18 + 0x14ec8)),
                         local_1a58);
              bVar3 = false;
              goto LAB_00f2c420;
            }
          }
LAB_00f2c8b0:
          this_01 = (vector<rglString,std::allocator<rglString>> *)(this + uVar13 * 0x18);
          prVar2 = *(rglString **)(this_01 + 8);
          if (prVar2 == *(rglString **)(this_01 + 0x10)) {
            std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString>
                      (this_01,local_1af8);
          }
          else {
            lVar11 = 0;
            if (prVar2 != (rglString *)0x0) {
              rglString::rglString(prVar2,local_1af8);
              lVar11 = *(long *)(this_01 + 8);
            }
            *(long *)(this_01 + 8) = lVar11 + 0x98;
          }
          lVar11 = uVar13 * 0x18;
          prVar2 = *(rglString **)(this + lVar11 + 0x14ed0);
          if (prVar2 == *(rglString **)(this + lVar11 + 0x14ed8)) {
            std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString>
                      ((vector<rglString,std::allocator<rglString>> *)(this + lVar11 + 0x14ec8),
                       local_1a58);
          }
          else {
            lVar11 = 0;
            if (prVar2 != (rglString *)0x0) {
              rglString::rglString(prVar2,local_1a58);
              lVar11 = *(long *)(this + uVar13 * 0x18 + 0x14ed0);
            }
            *(long *)(this + uVar13 * 0x18 + 0x14ed0) = lVar11 + 0x98;
          }
        }
LAB_00f2c4b0:
        bVar3 = false;
      } while( true );
    }
    goto LAB_00f2ca4f;
  }
  goto LAB_00f2ca97;
code_r0x00f2c4a0:
  uVar12 = uVar12 + 1;
  if (uVar12 == uVar5) goto LAB_00f2c4b0;
  goto LAB_00f2c488;
LAB_00f2ca19:
                    /* try { // try from 00f2ca1e to 00f2ca22 has its CatchHandler @ 00f2cb42 */
  fclose(pFVar7);
  bVar3 = true;
  rglString::~rglString(local_1a58);
  rglString::~rglString(local_1af8);
  rglString::~rglString(local_1b98);
LAB_00f2ca4f:
  local_1c88 = local_1c88 + 1;
  local_1c78 = local_1c78 + 0x98;
  if ((ulong)(((long)local_1c50 - local_1c58 >> 3) * -0x79435e50d79435e5) <= local_1c88)
  goto code_r0x00f2ca8b;
  goto LAB_00f2c37b;
code_r0x00f2ca8b:
  if (bVar3) {
    std::vector<rglString,std::allocator<rglString>>::~vector
              ((vector<rglString,std::allocator<rglString>> *)&local_1c58);
    goto LAB_00f2cabd;
  }
LAB_00f2ca97:
                    /* try { // try from 00f2caa0 to 00f2caa4 has its CatchHandler @ 00f2cb61 */
  rglString::operator=(this_00,"en");
  std::vector<rglString,std::allocator<rglString>>::~vector
            ((vector<rglString,std::allocator<rglString>> *)&local_1c58);
  bVar3 = 1 < local_1c7c;
  local_1c7c = local_1c7c + 1;
  if (bVar3) {
LAB_00f2cabd:
    rglString::~rglString(local_1c38);
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  goto LAB_00f2c2b8;
}

