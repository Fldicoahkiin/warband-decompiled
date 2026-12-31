// Face_gen_window::update_face()  Linux 0xf050e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Face_gen_window::update_face() */

void __thiscall Face_gen_window::update_face(Face_gen_window *this)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  Face_gen_window *pFVar5;
  Face_gen_window *pFVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  Face_gen_window *pFVar13;
  int iVar14;
  Face_gen_window *pFVar15;
  float *pfVar16;
  long in_FS_OFFSET;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  rglString local_2f8 [160];
  Face_gen_window local_258 [16];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)((long)*(int *)(this + 0x298) * 0x478 + DAT_0215a698 + 0x168);
  if (1 < iVar1) {
    lVar4 = 0;
    do {
      pcVar2 = *(code **)(**(long **)(this + lVar4 * 2 + 0x2c8) + 0xa0);
      if (pcVar2 == rglWidget_base::get_value_f) {
        uVar17 = *(undefined4 *)((long)*(long **)(this + lVar4 * 2 + 0x2c8) + 0x304);
      }
      else {
        uVar17 = (*pcVar2)();
      }
      *(undefined4 *)((long)&DAT_0215a6b4 + lVar4) = uVar17;
      lVar4 = lVar4 + 4;
    } while (lVar4 != (ulong)(iVar1 - 2) * 4 + 4);
  }
  pcVar2 = *(code **)(**(long **)(this + 0x610) + 0xa0);
  if (pcVar2 == rglWidget_base::get_value_f) {
    fVar18 = *(float *)((long)*(long **)(this + 0x610) + 0x304);
  }
  else {
    fVar18 = (float)(*pcVar2)();
  }
  *(float *)(this + 0x658) = fVar18;
  pcVar2 = *(code **)(**(long **)(this + 0x618) + 0xa0);
  if (pcVar2 == rglWidget_base::get_value_f) {
    DAT_0215a7b4 = *(float *)((long)*(long **)(this + 0x618) + 0x304);
  }
  else {
    DAT_0215a7b4 = (float)(*pcVar2)();
    fVar18 = *(float *)(this + 0x658);
  }
  lVar4 = cur_game;
  *(float *)(this + 0x65c) = DAT_0215a7b4;
  fVar19 = DAT_0215a7b4 * 63.0;
  DAT_0215a694 = *(int *)(this + 0x654);
  lVar7 = (long)DAT_0215a694;
  DAT_0215a688 = (uint)*(undefined8 *)
                        ((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(lVar4 + 0x141a8) + 0x268)
                 & 0xf;
  DAT_0215a684 = *(int *)(this + 0x64c) + -1;
  if (DAT_0215a6b0 <= (int)DAT_0215a688) {
    DAT_0215a688 = DAT_0215a6b0 - 1;
  }
  face_gen = *(int *)(this + 0x648) + -1;
  lVar4 = (long)(int)DAT_0215a688 * 0x478 + DAT_0215a698;
  DAT_0215a68c = *(int *)(this + 0x650) % *(int *)(lVar4 + 0x3f0);
  DAT_0215a7b0 = fVar18;
  *(undefined8 *)(this + 0x668) = 0;
  *(undefined8 *)(this + 0x670) = 0;
  *(undefined8 *)(this + 0x678) = 0;
  uVar9 = (long)DAT_0215a68c << 0x12 |
          lVar7 << 0xc | (long)*(int *)(this + 0x64c) | (long)*(int *)(this + 0x648) << 6 |
          (long)(int)fVar19 << 0x18 | (long)(int)(fVar18 * 63.0) << 0x1e;
  iVar1 = *(int *)(lVar4 + 0x168);
  _DAT_0215a690 = DAT_0215a68c;
  *(ulong *)(this + 0x660) = uVar9;
  if (0 < iVar1) {
    pfVar16 = (float *)&DAT_0215a6b4;
    iVar14 = 0;
    iVar12 = 1;
    iVar10 = 0;
    while( true ) {
      fVar18 = *pfVar16;
      fVar19 = floorf(fVar18 * 7.0);
      iVar3 = (int)fVar19;
      if (0.5 < fVar18 * 7.0 - fVar19) {
        iVar3 = (int)fVar19 + 1;
      }
      iVar11 = iVar10 + 1;
      *(ulong *)(this + (long)iVar12 * 8 + 0x660) =
           *(ulong *)(this + (long)iVar12 * 8 + 0x660) |
           (long)iVar3 << ((char)iVar14 * '\x03' & 0x3fU);
      if (iVar1 == iVar11) break;
      if (iVar11 < 0x15) {
        iVar12 = 1;
        iVar14 = iVar11;
      }
      else {
        iVar14 = iVar10 + -0x14;
        iVar12 = 2;
      }
      pfVar16 = pfVar16 + 1;
      iVar10 = iVar11;
    }
    uVar9 = *(ulong *)(this + 0x660);
  }
  pFVar15 = this + 0x668;
  pFVar13 = this;
  while( true ) {
    pFVar5 = pFVar13;
    do {
      uVar8 = (uint)uVar9;
      pFVar6 = pFVar5 + -1;
      uVar9 = uVar9 >> 4;
      __sprintf_chk(local_258,1,3,"%x",uVar8 & 0xf);
      pFVar5[0x79f] = local_258[0];
      pFVar5 = pFVar6;
    } while (pFVar6 != pFVar13 + -0x10);
    pFVar13[0x7a0] = (Face_gen_window)0x0;
    pFVar13 = pFVar13 + 0x28;
    if (this + 0xa0 == pFVar13) break;
    uVar9 = *(ulong *)pFVar15;
    pFVar15 = pFVar15 + 8;
  }
  if (*(long *)(this + 0x2c0) != 0) {
    rgl_snprintf(local_248,0x200,"k=%s%s%s%s",(char *)(this + 0x790),(char *)(this + 0x7b8),
                 (char *)(this + 0x7e0),(char *)(this + 0x808));
    pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
    rglString::rglString(local_2f8,local_248);
                    /* try { // try from 00f05495 to 00f05496 has its CatchHandler @ 00f054e4 */
    (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_2f8);
    rglString::~rglString(local_2f8);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

