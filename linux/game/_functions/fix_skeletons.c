// fix_skeletons()  Linux 0xec50e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* fix_skeletons() */

void fix_skeletons(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  FILE *__s;
  rglString *prVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long in_FS_OFFSET;
  long local_210;
  ulong local_208;
  rglBone_body *local_1f0;
  rglString local_1e8 [160];
  char local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  builtin_strncpy(local_148,"Data/skeleton_bodies.xml",0x19);
  rglString::rglString(local_1e8,local_148);
                    /* try { // try from 00ec5163 to 00ec5167 has its CatchHandler @ 00ec561e */
  rglSkel_body_manager::read_data
            ((rglSkel_body_manager *)&rgl_skel_body_manager,(rglString *)mod_dir,local_1e8);
  rglString::~rglString(local_1e8);
  local_210 = 0;
  local_208 = 1;
  if ((DAT_0448fa88 - rgl_skel_body_manager >> 4) * 0x2e8ba2e8ba2e8ba3 != 0) {
    while( true ) {
      prVar9 = (rglString *)(rgl_skel_body_manager + local_210);
      lVar10 = rglResource_manager::get_skeleton_model((rglResource_manager *)rgl_rm,prVar9);
      if (lVar10 == 0) {
        rglString::rglString(local_1e8,"Fixing skeletons: Unable to find skeleton model:");
                    /* try { // try from 00ec5534 to 00ec5538 has its CatchHandler @ 00ec5625 */
        rglString::append((rglString *)&DAT_0449efd0,local_1e8);
        rglString::~rglString(local_1e8);
        rglString::rglString(local_1e8," ");
                    /* try { // try from 00ec555c to 00ec5560 has its CatchHandler @ 00ec5609 */
        rglString::append((rglString *)&DAT_0449efd0,local_1e8);
        rglString::~rglString(local_1e8);
        __s = DAT_0449f068;
        iVar8 = DAT_0449efe4;
        iVar6 = DAT_0449efc8;
        if (DAT_0449efc4 != '\0') {
          if (DAT_0449f072 == '\0') {
            if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
              lVar10 = rglString::char_p((rglString *)&DAT_0449efd0);
              fwrite((void *)(lVar10 + DAT_0449efc8),1,(long)(iVar8 - iVar6),__s);
              DAT_0449efc8 = DAT_0449efe4;
              fflush(DAT_0449f068);
            }
          }
          else {
            rglString::clear((rglString *)&DAT_0449efd0);
          }
        }
        rglIO_text_stream::operator<<((rglIO_text_stream *)&rgl_log,prVar9);
      }
      else {
        lVar12 = *(long *)(prVar9 + 0x98);
        if (((*(long *)(prVar9 + 0xa0) - lVar12 >> 4) * -0x79435e50d79435e5 != 0) &&
           (0 < *(int *)(lVar10 + 0xac))) {
          uVar14 = 0;
          lVar13 = *(long *)(lVar10 + 0xb8);
          do {
            lVar11 = uVar14 * 0x130;
            lVar7 = uVar14 * 0x1c0;
            rglString::operator=
                      ((rglString *)(lVar13 + 0x90 + lVar7),(rglString *)(lVar12 + lVar11));
            std::vector<rglBone_body,std::allocator<rglBone_body>>::operator=
                      ((vector<rglBone_body,std::allocator<rglBone_body>> *)
                       (lVar7 + *(long *)(lVar10 + 0xb8) + 0x178),
                       (vector *)(lVar11 + *(long *)(prVar9 + 0x98) + 0xe8));
            lVar13 = *(long *)(lVar10 + 0xb8);
            lVar15 = lVar7 + lVar13;
            lVar12 = *(long *)(lVar15 + 0x178);
            if ((*(long *)(lVar15 + 0x180) - lVar12 >> 4) * -0x5555555555555555 != 0) {
              lVar13 = 0;
              uVar16 = 1;
              while( true ) {
                local_1f0 = (rglBone_body *)(lVar12 + lVar13);
                if ((*(uint *)local_1f0 & 1) == 0) {
                  if ((*(uint *)local_1f0 & 2) == 0) {
                    std::vector<rglBone_body*,std::allocator<rglBone_body*>>::
                    emplace_back<rglBone_body*>
                              ((vector<rglBone_body*,std::allocator<rglBone_body*>> *)(lVar15 + 400)
                               ,&local_1f0);
                    local_1f0 = (rglBone_body *)(lVar13 + *(long *)(lVar15 + 0x178));
                  }
                  std::vector<rglBone_body*,std::allocator<rglBone_body*>>::
                  emplace_back<rglBone_body*>
                            ((vector<rglBone_body*,std::allocator<rglBone_body*>> *)(lVar15 + 0x1a8)
                             ,&local_1f0);
                }
                else {
                  std::vector<rglBone_body*,std::allocator<rglBone_body*>>::
                  emplace_back<rglBone_body*>
                            ((vector<rglBone_body*,std::allocator<rglBone_body*>> *)(lVar15 + 400),
                             &local_1f0);
                }
                lVar12 = *(long *)(lVar15 + 0x178);
                lVar13 = lVar13 + 0x30;
                if ((ulong)((*(long *)(lVar15 + 0x180) - lVar12 >> 4) * -0x5555555555555555) <=
                    uVar16) break;
                uVar16 = uVar16 + 1;
              }
              lVar13 = *(long *)(lVar10 + 0xb8);
              lVar15 = lVar7 + lVar13;
            }
            lVar12 = *(long *)(prVar9 + 0x98);
            lVar11 = lVar11 + lVar12;
            uVar2 = *(undefined8 *)(lVar11 + 0xa4);
            *(undefined4 *)(lVar15 + 300) = *(undefined4 *)(lVar11 + 0x9c);
            uVar3 = *(undefined8 *)(lVar11 + 0xac);
            uVar4 = *(undefined8 *)(lVar11 + 0xcc);
            *(undefined4 *)(lVar15 + 0x130) = *(undefined4 *)(lVar11 + 0xa0);
            *(undefined4 *)(lVar15 + 0x128) = *(undefined4 *)(lVar11 + 0x98);
            *(undefined4 *)(lVar15 + 0x16c) = *(undefined4 *)(lVar11 + 0xdc);
            uVar1 = *(undefined4 *)(lVar11 + 0xe0);
            *(undefined8 *)(lVar15 + 0x134) = uVar2;
            *(undefined4 *)(lVar15 + 0x170) = uVar1;
            uVar2 = *(undefined8 *)(lVar11 + 0xb4);
            uVar1 = *(undefined4 *)(lVar11 + 0xd4);
            *(undefined8 *)(lVar15 + 0x13c) = uVar3;
            uVar3 = *(undefined8 *)(lVar11 + 0xbc);
            *(undefined4 *)(lVar15 + 0x154) = uVar1;
            uVar1 = *(undefined4 *)(lVar11 + 0xd8);
            uVar5 = *(undefined8 *)(lVar11 + 0xc4);
            *(undefined8 *)(lVar15 + 0x164) = uVar4;
            iVar6 = (int)uVar14;
            uVar14 = uVar14 + 1;
            *(undefined8 *)(lVar15 + 0x144) = uVar2;
            *(undefined8 *)(lVar15 + 0x14c) = uVar3;
            *(undefined4 *)(lVar15 + 0x158) = uVar1;
            *(undefined8 *)(lVar15 + 0x15c) = uVar5;
          } while ((uVar14 < (ulong)((*(long *)(prVar9 + 0xa0) - lVar12 >> 4) * -0x79435e50d79435e5)
                   ) && (iVar6 + 1 < *(int *)(lVar10 + 0xac)));
        }
      }
      local_210 = local_210 + 0xb0;
      if ((ulong)((DAT_0448fa88 - rgl_skel_body_manager >> 4) * 0x2e8ba2e8ba2e8ba3) <= local_208)
      break;
      local_208 = local_208 + 1;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

