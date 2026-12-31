// Game::import_character(rglIni_file&)  Linux 0xeec3c0

/* Game::import_character(rglIni_file&) */

void __thiscall Game::import_character(Game *this,rglIni_file *param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  Troop *this_00;
  rglIni_file *prVar11;
  int iVar12;
  int *piVar13;
  rglString *prVar14;
  long in_FS_OFFSET;
  float fVar15;
  float __x;
  rglString local_3c8 [160];
  rglString local_328 [160];
  rglString local_288 [160];
  rglString local_1e8 [160];
  char local_148 [264];
  long local_40;
  
  iVar1 = *(int *)(param_1 + 0x130000);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Troop *)((long)*(int *)(this + 0x74c) * 0x1070 + *(long *)(this + 0x141a8));
  rglString::rglString(local_3c8);
                    /* try { // try from 00eec41c to 00eec420 has its CatchHandler @ 00eeca91 */
  rglString::rglString(local_328);
  if (0 < iVar1) {
    iVar10 = 0;
    prVar11 = param_1 + 0x98;
    do {
      while( true ) {
        if ((-1 < iVar10) && (iVar10 < *(int *)(param_1 + 0x130000))) {
          rglString::operator=(local_3c8,(rglString *)(prVar11 + -0x98));
          rglString::operator=(local_328,(rglString *)prVar11);
        }
                    /* try { // try from 00eec4bf to 00eec896 has its CatchHandler @ 00eeca8c */
        cVar4 = rglString::operator==(local_3c8,"name");
        if (cVar4 == '\0') break;
                    /* try { // try from 00eec450 to 00eec469 has its CatchHandler @ 00eeca8c */
        rglString::replace_underscores_with_spaces(local_328);
        rglString::rglString(local_1e8,local_328);
                    /* try { // try from 00eec476 to 00eec47a has its CatchHandler @ 00eeca87 */
        rglString::operator=((rglString *)(this_00 + 8),local_1e8);
        rglString::~rglString(local_1e8);
LAB_00eec488:
        iVar10 = iVar10 + 1;
        prVar11 = prVar11 + 0x130;
        if (iVar10 == iVar1) goto LAB_00eec5f0;
      }
      cVar4 = rglString::operator==(local_3c8,"xp");
      if (cVar4 == '\0') {
        cVar4 = rglString::operator==(local_3c8,"money");
        if (cVar4 == '\0') {
          cVar4 = rglString::operator==(local_3c8,"attribute_points");
          if (cVar4 == '\0') {
            cVar4 = rglString::operator==(local_3c8,"skill_points");
            if (cVar4 == '\0') {
              cVar4 = rglString::operator==(local_3c8,"weapon_points");
              if (cVar4 == '\0') {
                cVar4 = rglString::operator==(local_3c8,"strength");
                if (cVar4 == '\0') {
                  cVar4 = rglString::operator==(local_3c8,"agility");
                  if (cVar4 == '\0') {
                    cVar4 = rglString::operator==(local_3c8,"intelligence");
                    if (cVar4 == '\0') {
                      cVar4 = rglString::operator==(local_3c8,"charisma");
                      if (cVar4 == '\0') {
                        cVar4 = rglString::operator==(local_3c8,"face_key_1");
                        if ((cVar4 == '\0') &&
                           (cVar4 = rglString::operator==(local_3c8,"face_key_2"), cVar4 == '\0')) {
                          rglString::convert_to_lowercase(local_3c8);
                          rglString::rglString(local_288);
                          prVar14 = (rglString *)(skills + 0x98);
                          iVar7 = 0;
                          do {
                    /* try { // try from 00eec8ab to 00eec8db has its CatchHandler @ 00eeca44 */
                            rglString::operator=(local_288,prVar14);
                            rglString::replace_spaces_with_underscores(local_288);
                            rglString::convert_to_lowercase(local_288);
                            cVar4 = rglString::same_as(local_288,local_3c8);
                            if (cVar4 != '\0') {
                    /* try { // try from 00eec92e to 00eec974 has its CatchHandler @ 00eeca44 */
                              pcVar8 = (char *)rglString::char_p(local_328);
                              lVar9 = strtol(pcVar8,(char **)0x0,10);
                              iVar5 = 10;
                              if ((int)lVar9 < 0xb) {
                                iVar5 = (int)lVar9;
                              }
                              bVar2 = true;
                              if (iVar5 < 0) {
                                iVar5 = 0;
                              }
                              Troop::set_skill_level(this_00,iVar7,iVar5);
                              goto LAB_00eec968;
                            }
                            prVar14 = prVar14 + 0x1e0;
                            iVar7 = iVar7 + 1;
                          } while (iVar7 != 0x2a);
                          bVar2 = false;
LAB_00eec968:
                          rglString::rglString(local_1e8);
                          if (!bVar2) {
                            iVar7 = 0;
                            do {
                              FUN_00ebae10(iVar7,local_148);
                    /* try { // try from 00eec9a1 to 00eec9e4 has its CatchHandler @ 00eeca3f */
                              rglString::operator=(local_1e8,local_148);
                              rglString::replace_spaces_with_underscores(local_1e8);
                              cVar4 = rglString::same_as(local_1e8,local_3c8);
                              if (cVar4 != '\0') {
                                pcVar8 = (char *)rglString::char_p(local_328);
                                lVar9 = strtol(pcVar8,(char **)0x0,10);
                                iVar5 = (int)lVar9;
                                if (699 < iVar5) {
                                  iVar5 = 699;
                                }
                                if (iVar5 < 0) {
                                  iVar5 = 0;
                                }
                                *(float *)(this_00 + (long)iVar7 * 4 + 0x2b8) = (float)iVar5;
                                break;
                              }
                              iVar7 = iVar7 + 1;
                            } while (iVar7 != 7);
                          }
                          rglString::~rglString(local_1e8);
                          rglString::~rglString(local_288);
                        }
                        else {
                    /* try { // try from 00eec908 to 00eec90c has its CatchHandler @ 00eeca8c */
                          pcVar8 = (char *)rglString::char_p(local_328);
                          sscanf(pcVar8,"%llx",this_00 + 0x608);
                        }
                      }
                      else {
                        pcVar8 = (char *)rglString::char_p(local_328);
                        lVar9 = strtol(pcVar8,(char **)0x0,10);
                        *(int *)(this_00 + 0x29c) = (int)lVar9;
                      }
                    }
                    else {
                      pcVar8 = (char *)rglString::char_p(local_328);
                      lVar9 = strtol(pcVar8,(char **)0x0,10);
                      *(int *)(this_00 + 0x298) = (int)lVar9;
                    }
                  }
                  else {
                    pcVar8 = (char *)rglString::char_p(local_328);
                    lVar9 = strtol(pcVar8,(char **)0x0,10);
                    *(int *)(this_00 + 0x294) = (int)lVar9;
                  }
                }
                else {
                  pcVar8 = (char *)rglString::char_p(local_328);
                  lVar9 = strtol(pcVar8,(char **)0x0,10);
                  *(int *)(this_00 + 0x290) = (int)lVar9;
                }
              }
              else {
                pcVar8 = (char *)rglString::char_p(local_328);
                lVar9 = strtol(pcVar8,(char **)0x0,10);
                *(int *)(this_00 + 0x2e4) = (int)lVar9;
              }
            }
            else {
              pcVar8 = (char *)rglString::char_p(local_328);
              lVar9 = strtol(pcVar8,(char **)0x0,10);
              *(int *)(this_00 + 0x2dc) = (int)lVar9;
            }
          }
          else {
            pcVar8 = (char *)rglString::char_p(local_328);
            lVar9 = strtol(pcVar8,(char **)0x0,10);
            *(int *)(this_00 + 0x2e0) = (int)lVar9;
          }
        }
        else {
          pcVar8 = (char *)rglString::char_p(local_328);
          lVar9 = strtol(pcVar8,(char **)0x0,10);
          *(int *)(this_00 + 0x5f0) = (int)lVar9;
        }
        goto LAB_00eec488;
      }
      pcVar8 = (char *)rglString::char_p(local_328);
      lVar9 = strtol(pcVar8,(char **)0x0,10);
      uVar3 = module_ini_options._612_4_;
      iVar5 = (int)lVar9;
      __x = (float)module_ini_options._612_4_ * 6.44046e+08;
      fVar15 = floorf(__x);
      iVar7 = (int)fVar15;
      if (0.5 < __x - fVar15) {
        iVar7 = (int)fVar15 + 1;
      }
      if (iVar5 < 0) {
        iVar5 = 0;
      }
      else if (iVar7 <= iVar5) {
        iVar5 = iVar7 + -1;
      }
      *(int *)(this_00 + 0x2d4) = iVar5;
      *(undefined4 *)(this_00 + 0x2e8) = 1;
      piVar13 = &DAT_0142d788;
      iVar7 = 0;
      iVar12 = 1;
      while( true ) {
        fVar15 = floorf((float)iVar7 * (float)uVar3);
        iVar6 = (int)fVar15;
        if (0.5 < (float)iVar7 * (float)uVar3 - fVar15) {
          iVar6 = (int)fVar15 + 1;
        }
        if (iVar5 <= iVar6) goto LAB_00eec488;
        *(int *)(this_00 + 0x2e8) = iVar12;
        iVar12 = iVar12 + 1;
        if (iVar12 == 0x40) break;
        iVar7 = *piVar13;
        piVar13 = piVar13 + 1;
      }
      iVar10 = iVar10 + 1;
      prVar11 = prVar11 + 0x130;
    } while (iVar10 != iVar1);
  }
LAB_00eec5f0:
  rglString::~rglString(local_328);
  rglString::~rglString(local_3c8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

