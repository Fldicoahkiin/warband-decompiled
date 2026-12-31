// restore_animation_data()  Linux 0xec12c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* restore_animation_data() */

void restore_animation_data(void)

{
  int iVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  ulong *puVar8;
  void *pvVar9;
  undefined8 uVar10;
  long *plVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  float *pfVar15;
  rglString *prVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  int *piVar20;
  ulong uVar21;
  int iVar22;
  int iVar23;
  long lVar24;
  rglString *prVar25;
  long in_FS_OFFSET;
  long local_4d8;
  long local_4d0;
  uint local_4bc;
  rglString local_4b8 [160];
  rglString local_418 [160];
  rglString local_378 [160];
  rglString local_2d8 [160];
  rglString local_238 [160];
  undefined **local_198;
  rglString local_190 [152];
  int local_f8;
  undefined1 local_f4;
  undefined4 local_f0;
  undefined1 local_ec;
  rglString local_e8 [152];
  undefined8 local_50;
  undefined1 local_48;
  long local_40;
  
  local_198 = &PTR_clear_0141bc48;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_190);
                    /* try { // try from 00ec130c to 00ec1310 has its CatchHandler @ 00ec185c */
  rglString::rglString(local_e8);
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_ec = 0;
  local_48 = 1;
  local_50 = 0;
  local_198 = &PTR_clear_0141be78;
                    /* try { // try from 00ec1361 to 00ec1365 has its CatchHandler @ 00ec1857 */
  rglString::rglString(local_4b8,(rglString *)mod_dir);
                    /* try { // try from 00ec1373 to 00ec1377 has its CatchHandler @ 00ec1861 */
  rglString::rglString(local_418,"actions.txt");
                    /* try { // try from 00ec1385 to 00ec1389 has its CatchHandler @ 00ec180f */
  rglString::append(local_4b8,local_418);
  rglString::~rglString(local_418);
                    /* try { // try from 00ec139c to 00ec145d has its CatchHandler @ 00ec1861 */
  pcVar7 = (char *)rglString::char_p(local_4b8);
  rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_198,pcVar7);
  if (actions != (rglString *)0x0) {
    prVar16 = actions + *(long *)(actions + -8) * 0x148;
    prVar25 = prVar16;
    if (actions != prVar16) {
      do {
        prVar16 = prVar25 + -0x148;
        if (*(void **)(prVar25 + -0xb0) != (void *)0x0) {
          operator_delete__(*(void **)(prVar25 + -0xb0));
        }
        rglString::~rglString(prVar25 + -0xa0);
        rglString::~rglString(prVar16);
        prVar25 = prVar16;
      } while (actions != prVar16);
    }
    operator_delete__(prVar16 + -8);
  }
  rglIO_text_stream::operator>>((rglIO_text_stream *)&local_198,&DAT_03114928);
  uVar21 = (ulong)DAT_03114928;
  uVar19 = 0xffffffffffffffff;
  if (uVar21 < 0x63000000000001) {
    uVar19 = uVar21 * 0x148 + 8;
  }
  puVar8 = operator_new__(uVar19);
  lVar24 = uVar21 - 1;
  *puVar8 = uVar21;
  prVar16 = (rglString *)(puVar8 + 1);
  if (lVar24 != -1) {
    prVar25 = prVar16;
    do {
                    /* try { // try from 00ec1479 to 00ec147d has its CatchHandler @ 00ec18ce */
      rglString::rglString(prVar25);
                    /* try { // try from 00ec1485 to 00ec1489 has its CatchHandler @ 00ec1866 */
      rglString::rglString(prVar25 + 0xa8);
      lVar24 = lVar24 + -1;
      *(undefined8 *)(prVar25 + 0x98) = 0;
      prVar25 = prVar25 + 0x148;
    } while (lVar24 != -1);
  }
  actions = prVar16;
  if (0 < DAT_03114928) {
    local_4d8 = 0;
    iVar22 = 0;
    do {
      prVar16 = actions + local_4d8;
      *(undefined4 *)(prVar16 + 0x140) = 100;
                    /* try { // try from 00ec14e4 to 00ec14e8 has its CatchHandler @ 00ec1861 */
      rglString::rglString(local_378);
                    /* try { // try from 00ec14ec to 00ec1511 has its CatchHandler @ 00ec1a58 */
      cVar3 = rglString::has_more_tokens(local_e8);
      if (cVar3 == '\0') {
                    /* try { // try from 00ec19d2 to 00ec1a13 has its CatchHandler @ 00ec1a58 */
        uVar10 = rglString::char_p(local_190);
        rgl_error("Unexpected End of File while reading file: %s",uVar10);
        if (local_f8 != 1) goto LAB_00ec1507;
LAB_00ec19f4:
        rglString::next_token_str(local_e8,local_378);
        cVar3 = rglString::same_as(local_378,prVar16);
        if (cVar3 == '\0') {
                    /* try { // try from 00ec1ad1 to 00ec1ad5 has its CatchHandler @ 00ec1a58 */
          rgl_error("format broken");
        }
        local_f8 = 0;
      }
      else {
        if (local_f8 == 1) goto LAB_00ec19f4;
LAB_00ec1507:
        rglString::next_token_str(local_e8,prVar16);
      }
      rglString::~rglString(local_378);
                    /* try { // try from 00ec152e to 00ec15cc has its CatchHandler @ 00ec1861 */
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_198,(uint *)(prVar16 + 0xa4));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_198,(uint *)(prVar16 + 0x144));
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_198,(int *)(prVar16 + 0xa0));
      if (0x63000000000000 < (ulong)(long)*(int *)(prVar16 + 0xa0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ec1a53 to 00ec1a57 has its CatchHandler @ 00ec1861 */
        __cxa_throw_bad_array_new_length();
      }
      pvVar9 = operator_new__((long)*(int *)(prVar16 + 0xa0) * 0x148);
      *(void **)(prVar16 + 0x98) = pvVar9;
      if (0 < *(int *)(prVar16 + 0xa0)) {
        local_4d0 = 0;
        iVar23 = 0;
        do {
          rglIO_text_stream::operator>>
                    ((rglIO_text_stream *)&local_198,(float *)((long)pvVar9 + local_4d0 + 0x18));
          rglString::rglString(local_2d8);
                    /* try { // try from 00ec15d5 to 00ec15d9 has its CatchHandler @ 00ec1a4e */
          rglString::rglString(local_238);
                    /* try { // try from 00ec15dd to 00ec1607 has its CatchHandler @ 00ec1a2c */
          cVar3 = rglString::has_more_tokens(local_e8);
          if (cVar3 == '\0') {
                    /* try { // try from 00ec1922 to 00ec19c3 has its CatchHandler @ 00ec1a2c */
            uVar10 = rglString::char_p(local_190);
            rgl_error("Unexpected End of File while reading file: %s",uVar10);
            if (local_f8 != 1) goto LAB_00ec15f8;
LAB_00ec1944:
            rglString::next_token_str(local_e8,local_238);
            cVar3 = rglString::same_as(local_238,local_2d8);
            if (cVar3 == '\0') {
              rgl_error("format broken");
            }
            local_f8 = 0;
          }
          else {
            if (local_f8 == 1) goto LAB_00ec1944;
LAB_00ec15f8:
            rglString::next_token_str(local_e8,local_2d8);
          }
          rglString::~rglString(local_238);
                    /* try { // try from 00ec1622 to 00ec16bb has its CatchHandler @ 00ec1a4e */
          uVar10 = rglResource_manager::get_skeleton_anim((rglResource_manager *)rgl_rm,local_2d8);
          *(undefined8 *)((long)pvVar9 + local_4d0 + 0x20) = uVar10;
          plVar11 = (long *)rglIO_text_stream::operator>>
                                      ((rglIO_text_stream *)&local_198,
                                       (int *)((long)pvVar9 + local_4d0 + 0x28));
          plVar11 = (long *)(**(code **)(*plVar11 + 0x88))(plVar11,(long)pvVar9 + local_4d0 + 0x2c);
          plVar11 = (long *)(**(code **)(*plVar11 + 0x98))(plVar11,(long)pvVar9 + local_4d0 + 4);
          plVar11 = (long *)(**(code **)(*plVar11 + 0x98))(plVar11,&local_4bc);
          plVar12 = (long *)(**(code **)(*plVar11 + 0xb0))(plVar11,(long)pvVar9 + local_4d0 + 0x130)
          ;
          plVar12 = (long *)(**(code **)(*plVar12 + 0xb0))(plVar12,(long)pvVar9 + local_4d0 + 0x134)
          ;
          (**(code **)(*plVar12 + 0xb0))(plVar12,(long)pvVar9 + local_4d0 + 0x138);
          (**(code **)(*plVar11 + 0xb0))(plVar11,(long)pvVar9 + local_4d0 + 0x140);
          pfVar15 = (float *)((long)pvVar9 + local_4d0 + 8);
          iVar13 = 0;
          do {
            uVar4 = local_4bc >> ((byte)iVar13 & 0x1f) & 0xff;
            if (uVar4 == 0) {
              *pfVar15 = -1.0;
            }
            else {
              *pfVar15 = (float)uVar4 / 255.0;
            }
            iVar13 = iVar13 + 8;
            pfVar15 = pfVar15 + 1;
          } while (iVar13 != 0x20);
          lVar24 = *(long *)((long)pvVar9 + local_4d0 + 0x20);
          lVar2 = *(long *)(lVar24 + 0xb0);
          iVar13 = (int)(*(long *)(lVar24 + 0xb8) - lVar2 >> 3) * -0x49249249;
          if (0 < iVar13) {
            piVar20 = (int *)((long)pvVar9 + local_4d0 + 0x30);
            plVar11 = (long *)(lVar2 + 8);
            iVar1 = *(int *)((long)pvVar9 + local_4d0 + 0x28);
            do {
              iVar14 = (int)plVar11[1];
              if (iVar14 < 1) {
                *piVar20 = -1;
                iVar14 = -1;
              }
              else {
                iVar18 = iVar14 + -2;
                iVar17 = 0;
                iVar6 = iVar14 + -1;
                while (iVar17 < iVar18) {
                  iVar5 = iVar6 + iVar17 >> 1;
                  if ((float)*(int *)(*plVar11 + (long)iVar5 * 4) <= (float)iVar1) {
                    iVar17 = iVar5;
                  }
                  else {
                    iVar18 = iVar5 + -1;
                    iVar6 = iVar5;
                  }
                }
                *piVar20 = iVar17;
                iVar18 = iVar14 + -2;
                iVar14 = iVar14 + -1;
                iVar17 = 0;
                while (iVar17 < iVar18) {
                  iVar6 = iVar14 + iVar17 >> 1;
                  if ((float)*(int *)(*plVar11 + (long)iVar6 * 4) <=
                      (float)*(int *)((long)pvVar9 + local_4d0 + 0x2c)) {
                    iVar17 = iVar6;
                  }
                  else {
                    iVar18 = iVar6 + -1;
                    iVar14 = iVar6;
                  }
                }
              }
              piVar20[1] = iVar14;
              piVar20 = piVar20 + 2;
              plVar11 = plVar11 + 7;
            } while (piVar20 != (int *)((long)pvVar9 + (ulong)(iVar13 - 1) * 8 + local_4d0 + 0x38));
          }
          iVar23 = iVar23 + 1;
          rglString::~rglString(local_2d8);
          local_4d0 = local_4d0 + 0x148;
          if (*(int *)(prVar16 + 0xa0) <= iVar23) break;
          pvVar9 = *(void **)(prVar16 + 0x98);
        } while( true );
      }
      if ((*(uint *)(prVar16 + 0xa4) & 0xff000000) != 0) {
        *(uint *)(prVar16 + 0x140) = *(uint *)(prVar16 + 0xa4) >> 0x18;
      }
      iVar22 = iVar22 + 1;
      local_4d8 = local_4d8 + 0x148;
    } while (iVar22 < DAT_03114928);
  }
  local_48 = 1;
  rglString::~rglString(local_4b8);
  local_198 = &PTR_clear_0141bc48;
  rglString::~rglString(local_e8);
  rglString::~rglString(local_190);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

