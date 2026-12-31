// Server_network::check_map_info_validity(unsigned long long const&, unsigned long long const&, unsigned int const&, int const&, int const&, int const&)  Linux 0xea3580

/* Server_network::check_map_info_validity(unsigned long long const&, unsigned long long const&,
   unsigned int const&, int const&, int const&, int const&) */

bool __thiscall
Server_network::check_map_info_validity
          (Server_network *this,ulonglong *param_1,ulonglong *param_2,uint *param_3,int *param_4,
          int *param_5,int *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  Site *pSVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  long in_FS_OFFSET;
  bool bVar19;
  bool local_4ed;
  int local_4ec;
  rglString local_4e8 [160];
  char local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar7 = *param_1;
  if (DAT_040f30f0 == '\0') {
    lVar15 = (long)DAT_040f30c8 * 0x8328 + *(long *)(cur_game + 0x14208);
    uVar8 = *(ulonglong *)(lVar15 + 0x18);
    if (uVar8 == 0) {
      iVar17 = *(int *)(lVar15 + 900);
      pcVar9 = (char *)rglString::char_p((rglString *)(lVar15 + 0x2a8));
      fVar1 = *(float *)(lVar15 + 0x2a0);
      fVar2 = *(float *)(lVar15 + 0x29c);
      fVar3 = *(float *)(lVar15 + 0x298);
      fVar4 = *(float *)(lVar15 + 0x294);
      fVar5 = *(float *)(lVar15 + 0x290);
      pcVar10 = (char *)rglString::char_p((rglString *)(lVar15 + 0x1f8));
      pcVar11 = (char *)rglString::char_p((rglString *)(lVar15 + 0x160));
      iVar6 = *(int *)(lVar15 + 0x158);
      pcVar12 = (char *)rglString::char_p((rglString *)(lVar15 + 0xc0));
      pcVar13 = (char *)rglString::char_p((rglString *)(lVar15 + 0x28));
      iVar16 = 0;
      piVar18 = (int *)(lVar15 + 0x344);
      rgl_snprintf(local_448,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",pcVar13,pcVar12,iVar6,
                   pcVar11,pcVar10,(double)fVar5,(double)fVar4,(double)fVar3,(double)fVar2,
                   (double)fVar1,pcVar9,iVar17);
      rglString::rglString(local_4e8,local_448);
      if (0 < *(int *)(lVar15 + 900)) {
        do {
                    /* try { // try from 00ea3840 to 00ea38dc has its CatchHandler @ 00ea3c08 */
          rglString::append(local_4e8,' ');
          rglString::append(local_4e8,piVar18);
          iVar16 = iVar16 + 1;
          piVar18 = piVar18 + 1;
        } while (iVar16 < *(int *)(lVar15 + 900));
      }
      rglString::append(local_4e8,'\n');
      rglString::append(local_4e8,(int *)(lVar15 + 0x3c8));
      iVar17 = 0;
      piVar18 = (int *)(lVar15 + 0x388);
      if (0 < *(int *)(lVar15 + 0x3c8)) {
        do {
          rglString::append(local_4e8,' ');
          rglString::append(local_4e8,piVar18);
          iVar17 = iVar17 + 1;
          piVar18 = piVar18 + 1;
        } while (iVar17 < *(int *)(lVar15 + 0x3c8));
      }
      rglString::append(local_4e8,'\n');
      rglString::append(local_4e8,(rglString *)(lVar15 + 0x8290));
                    /* try { // try from 00ea38e0 to 00ea38f1 has its CatchHandler @ 00ea3bf5 */
      pcVar9 = (char *)rglString::char_p(local_4e8);
      CCrc32Static::StringCrc32(pcVar9,(uint *)(lVar15 + 0x18));
      rglString::~rglString(local_4e8);
      uVar8 = *(ulonglong *)(lVar15 + 0x18);
    }
    if (uVar7 == uVar8) {
      uVar7 = *param_2;
      pSVar14 = (Site *)((long)DAT_040f30c8 * 0x8328 + *(long *)(cur_game + 0x14208));
      if (pSVar14[0x340] == (Site)0x0) {
        local_4ed = false;
        local_4ec = 0;
        Site::load_scene_objects(pSVar14,&local_4ec,&local_4ed);
      }
      if ((((uVar7 == *(ulonglong *)(pSVar14 + 0x20)) && (*param_3 == DAT_040f30cc)) &&
          (*param_4 == DAT_040f30d8)) && (*param_5 == DAT_03117f34)) {
        bVar19 = *param_6 == DAT_03117f48;
        goto LAB_00ea360a;
      }
    }
  }
  else {
    lVar15 = (long)DAT_040f30dc * 0x8328 + *(long *)(cur_game + 0x14208);
    uVar8 = *(ulonglong *)(lVar15 + 0x18);
    if (uVar8 == 0) {
      iVar17 = *(int *)(lVar15 + 900);
      pcVar9 = (char *)rglString::char_p((rglString *)(lVar15 + 0x2a8));
      fVar1 = *(float *)(lVar15 + 0x2a0);
      fVar2 = *(float *)(lVar15 + 0x29c);
      fVar3 = *(float *)(lVar15 + 0x298);
      fVar4 = *(float *)(lVar15 + 0x294);
      fVar5 = *(float *)(lVar15 + 0x290);
      pcVar10 = (char *)rglString::char_p((rglString *)(lVar15 + 0x1f8));
      pcVar11 = (char *)rglString::char_p((rglString *)(lVar15 + 0x160));
      iVar6 = *(int *)(lVar15 + 0x158);
      pcVar12 = (char *)rglString::char_p((rglString *)(lVar15 + 0xc0));
      pcVar13 = (char *)rglString::char_p((rglString *)(lVar15 + 0x28));
      iVar16 = 0;
      piVar18 = (int *)(lVar15 + 0x344);
      rgl_snprintf(local_448,0x400,"%s %s %d %s %s %f %f %f %f %f %s\n%d",pcVar13,pcVar12,iVar6,
                   pcVar11,pcVar10,(double)fVar5,(double)fVar4,(double)fVar3,(double)fVar2,
                   (double)fVar1,pcVar9,iVar17);
      rglString::rglString(local_4e8,local_448);
      if (0 < *(int *)(lVar15 + 900)) {
        do {
                    /* try { // try from 00ea3a60 to 00ea3afc has its CatchHandler @ 00ea3c0c */
          rglString::append(local_4e8,' ');
          rglString::append(local_4e8,piVar18);
          iVar16 = iVar16 + 1;
          piVar18 = piVar18 + 1;
        } while (iVar16 < *(int *)(lVar15 + 900));
      }
      rglString::append(local_4e8,'\n');
      rglString::append(local_4e8,(int *)(lVar15 + 0x3c8));
      iVar17 = 0;
      piVar18 = (int *)(lVar15 + 0x388);
      if (0 < *(int *)(lVar15 + 0x3c8)) {
        do {
          rglString::append(local_4e8,' ');
          rglString::append(local_4e8,piVar18);
          iVar17 = iVar17 + 1;
          piVar18 = piVar18 + 1;
        } while (iVar17 < *(int *)(lVar15 + 0x3c8));
      }
      rglString::append(local_4e8,'\n');
      rglString::append(local_4e8,(rglString *)(lVar15 + 0x8290));
                    /* try { // try from 00ea3b00 to 00ea3b11 has its CatchHandler @ 00ea3c0a */
      pcVar9 = (char *)rglString::char_p(local_4e8);
      CCrc32Static::StringCrc32(pcVar9,(uint *)(lVar15 + 0x18));
      rglString::~rglString(local_4e8);
      uVar8 = *(ulonglong *)(lVar15 + 0x18);
    }
    if (uVar7 == uVar8) {
      uVar7 = *param_2;
      pSVar14 = (Site *)((long)DAT_040f30dc * 0x8328 + *(long *)(cur_game + 0x14208));
      if (pSVar14[0x340] == (Site)0x0) {
        local_4ed = false;
        local_4ec = 0;
        Site::load_scene_objects(pSVar14,&local_4ec,&local_4ed);
      }
      if (((uVar7 == *(ulonglong *)(pSVar14 + 0x20)) && (*param_3 == DAT_040f30e0)) &&
         ((*param_4 == DAT_040f30e4 && (*param_5 == DAT_040f30e8)))) {
        bVar19 = *param_6 == DAT_040f30ec;
        goto LAB_00ea360a;
      }
    }
  }
  bVar19 = false;
LAB_00ea360a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar19;
}

