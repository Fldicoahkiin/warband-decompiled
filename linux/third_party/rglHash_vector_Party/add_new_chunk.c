// rglHash_vector<Party>::add_new_chunk()  Linux 0xf39bc0

/* rglHash_vector<Party>::add_new_chunk() */

void __thiscall rglHash_vector<Party>::add_new_chunk(rglHash_vector<Party> *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *__dest;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  size_t __n;
  long lVar10;
  uint uVar11;
  void *__src;
  rglString *this_00;
  long lVar12;
  long in_FS_OFFSET;
  float fVar13;
  int local_44;
  long local_40;
  
  lVar12 = 0xf;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar3 = operator_new__(0x5e108);
  *puVar3 = 0x10;
  puVar4 = puVar3 + 1;
  puVar9 = puVar4;
  do {
    *puVar9 = &PTR__Party_0141d6d0;
                    /* try { // try from 00f39c23 to 00f39c27 has its CatchHandler @ 00f3a406 */
    rglString::rglString((rglString *)(puVar9 + 2));
                    /* try { // try from 00f39c37 to 00f39c3b has its CatchHandler @ 00f3a401 */
    rglString::rglString((rglString *)(puVar9 + 0x16));
                    /* try { // try from 00f39c4b to 00f39c4f has its CatchHandler @ 00f3a31e */
    rglString::rglString((rglString *)(puVar9 + 0x2e));
    uVar2 = DAT_040ff1a8;
    uVar1 = rgl_cur_msec;
    this_00 = (rglString *)(puVar9 + 0xa8e);
    puVar9[0x4c] = 0;
    puVar9[0x4d] = 0;
    lVar10 = 0xf;
    puVar9[0x4e] = 0;
    puVar9[0x52] = 0;
    puVar9[0x53] = 0;
    puVar9[0x54] = 0;
    *(undefined4 *)(puVar9 + 0x56) = 1;
    puVar9[0x57] = uVar2;
    *(undefined4 *)(puVar9 + 0x5c) = 1;
    puVar9[0x5d] = uVar2;
    *(undefined4 *)(puVar9 + 0x5e) = 0;
    puVar9[0x5f] = uVar1;
    *(undefined4 *)(puVar9 + 100) = 1;
    puVar9[0x65] = uVar2;
    *(undefined4 *)(puVar9 + 0x66) = 1;
    puVar9[0x67] = uVar2;
    *(undefined4 *)(puVar9 + 0xa75) = 1;
    puVar9[0xa76] = uVar2;
    puVar9[0xa7b] = 0;
    puVar9[0xa7c] = 0;
    puVar9[0xa7d] = 0;
    puVar9[0xa82] = 0;
    puVar9[0xa83] = 0;
    puVar9[0xa84] = 0;
    do {
                    /* try { // try from 00f39d63 to 00f39d67 has its CatchHandler @ 00f3a319 */
      rglString::rglString(this_00);
      uVar1 = DAT_040ff1a8;
      lVar10 = lVar10 + -1;
      this_00 = this_00 + 0x98;
    } while (lVar10 != -1);
    *(undefined1 *)((long)puVar9 + 0x5df4) = 0;
    *(undefined4 *)(puVar9 + 0xbbe) = 0xffffffff;
    *(undefined4 *)(puVar9 + 0xbbf) = 1;
    *(undefined4 *)(puVar9 + 0x46) = 0xffffffff;
    puVar9[0xa77] = 0;
    puVar9[0xbc0] = uVar1;
    *(undefined4 *)((long)puVar9 + 0x234) = 0;
    *(undefined4 *)(puVar9 + 0x47) = 0;
    *(undefined4 *)((long)puVar9 + 0x214) = 0xffffffff;
    *(undefined4 *)(puVar9 + 0x43) = 0;
    *(undefined4 *)(puVar9 + 0x29) = 0;
    *(undefined4 *)((long)puVar9 + 0x14c) = 0;
    *(undefined4 *)(puVar9 + 0x2a) = 0;
    *(undefined4 *)(puVar9 + 0x6a) = 0;
    *(undefined4 *)((long)puVar9 + 0x354) = 0;
    *(undefined4 *)(puVar9 + 0x69) = 0;
    *(undefined4 *)((long)puVar9 + 0x34c) = 0;
    *(undefined4 *)((long)puVar9 + 0x31c) = 0;
    *(undefined4 *)(puVar9 + 0x58) = 0;
    *(undefined4 *)((long)puVar9 + 0x2c4) = 0;
    *(undefined4 *)(puVar9 + 0x60) = 0;
    *(undefined4 *)((long)puVar9 + 0x2cc) = 0;
    *(undefined4 *)(puVar9 + 0x5a) = 0;
    *(undefined4 *)(puVar9 + 0x61) = 0;
    *(undefined4 *)(puVar9 + 0x41) = 0x3e19999a;
    *(undefined4 *)(puVar9 + 0x50) = 0;
    *(undefined4 *)((long)puVar9 + 0x284) = 0x3f800000;
    puVar9[0x4b] = 0;
    *(undefined4 *)(puVar9 + 0xa6b) = 0;
    *(undefined4 *)((long)puVar9 + 0x535c) = 0;
    puVar9[0xa6c] = 0;
    *(undefined4 *)(puVar9 + 0x4f) = 0;
    *(undefined4 *)((long)puVar9 + 0x224) = 0x3f333333;
    *(undefined4 *)(puVar9 + 0x45) = 0;
    *(undefined4 *)((long)puVar9 + 0x22c) = 0;
    *(undefined4 *)(puVar9 + 0x2b) = 0x3f800000;
    puVar9[0xa7c] = puVar9[0xa7b];
    *(undefined4 *)((long)puVar9 + 0x15c) = 0;
    *(undefined4 *)(puVar9 + 0x2c) = 0x3dcccccd;
    *(undefined4 *)((long)puVar9 + 0x164) = 0;
    *(undefined4 *)(puVar9 + 0x2d) = 0;
    puVar9[0x53] = puVar9[0x52];
    *(undefined4 *)(puVar9 + 0xa71) = 0;
    *(undefined4 *)(puVar9 + 0xa6e) = 0;
    *(undefined4 *)((long)puVar9 + 0x5374) = 0xffffffff;
    *(undefined4 *)(puVar9 + 0xa6f) = 0;
    *(undefined4 *)((long)puVar9 + 0x537c) = 0;
    *(undefined4 *)((long)puVar9 + 0x2d4) = 0x41200000;
    *(undefined4 *)((long)puVar9 + 0x20c) = 0xc47a0000;
    *(undefined4 *)(puVar9 + 0x42) = 0;
    *(undefined4 *)(puVar9 + 0xa70) = 0xc7c35000;
    *(undefined4 *)((long)puVar9 + 0x5384) = 0xc9742400;
    *(undefined1 *)(puVar9 + 0x51) = 1;
    *(undefined1 *)((long)puVar9 + 0x289) = 1;
    *(undefined1 *)(puVar9 + 0x15) = 0;
    *(undefined1 *)((long)puVar9 + 0x2ac) = 0;
    *(undefined4 *)(puVar9 + 0x55) = 0xffffffff;
    *(undefined1 *)(puVar9 + 0xa85) = 0;
    *(undefined4 *)((long)puVar9 + 0x23c) = 0;
    *(undefined4 *)(puVar9 + 0x48) = 0;
    *(undefined4 *)((long)puVar9 + 0x244) = 0;
    *(undefined4 *)(puVar9 + 0x49) = 0;
    *(undefined4 *)((long)puVar9 + 0x24c) = 0;
    *(undefined4 *)(puVar9 + 0x4a) = 0;
    *(undefined4 *)((long)puVar9 + 0x254) = 0x3f800000;
    *(undefined4 *)(puVar9 + 0x68) = 0x3f800000;
    *(undefined4 *)((long)puVar9 + 0x344) = 0x3f800000;
    *(undefined4 *)((long)puVar9 + 0x27c) = 0;
    *(undefined4 *)((long)puVar9 + 0x21c) = 0xffffffff;
    puVar9[0xa7e] = 0;
    puVar9[0xa7f] = 0;
    puVar9[0xa80] = 0;
    uVar11 = vc_rand_seed * 0x343fd + 0x269ec3;
    puVar9[0xa81] = 0;
    uVar5 = uVar11 * 0x343fd + 0x269ec3;
    uVar6 = uVar5 * 0x343fd + 0x269ec3;
    vc_rand_seed = uVar6 * 0x343fd + 0x269ec3;
    uVar7 = vc_rand_seed >> 0x10;
    lVar12 = lVar12 + -1;
    puVar9[0xa76] = (&rgl_cur_msec)[*(int *)(puVar9 + 0xa75)] + -100000;
    *(float *)(puVar9 + 0xa78) =
         ((float)((uVar5 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 +
         (float)((uVar11 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.7 + 0.5;
    fVar13 = (float)((uVar6 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    *(float *)((long)puVar9 + 0x314) = fVar13 + fVar13;
    fVar13 = (float)((uVar7 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
    *(float *)(puVar9 + 99) = fVar13 + fVar13;
    puVar9 = puVar9 + 0xbc2;
  } while (lVar12 != -1);
  puVar9 = *(undefined8 **)(this + 0x138e0);
  if (puVar9 == *(undefined8 **)(this + 0x138e8)) {
    lVar12 = FUN_00ebb090(*(undefined8 *)(this + 0x138d8),puVar9,1,"vector::_M_emplace_back_aux");
    __dest = (void *)FUN_00ebb0e0(lVar12);
    __src = *(void **)(this + 0x138d8);
    __n = *(long *)(this + 0x138e0) - (long)__src;
    if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
      *(undefined8 *)((long)__dest + __n) = puVar4;
      __src = *(void **)(this + 0x138d8);
      __n = *(long *)(this + 0x138e0) - (long)__src;
    }
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
      __src = *(void **)(this + 0x138d8);
    }
    if (__src != (void *)0x0) {
      ::operator_delete(__src);
    }
    *(void **)(this + 0x138d8) = __dest;
    *(size_t *)(this + 0x138e0) = (long)__dest + __n + 8;
    *(void **)(this + 0x138e8) = (void *)((long)__dest + lVar12 * 8);
  }
  else {
    lVar12 = 0;
    if (puVar9 != (undefined8 *)0x0) {
      *puVar9 = puVar4;
      lVar12 = *(long *)(this + 0x138e0);
    }
    *(long *)(this + 0x138e0) = lVar12 + 8;
  }
  iVar8 = 0;
  puVar3 = puVar3 + 2;
  do {
    *(undefined4 *)puVar3 = 0;
    puVar3 = puVar3 + 0xbc2;
    local_44 = *(int *)(this + 0x138bc) + iVar8;
    iVar8 = iVar8 + 1;
    std::vector<int,std::allocator<int>>::emplace_back<int>
              ((vector<int,std::allocator<int>> *)(this + 0x138c0),&local_44);
  } while (iVar8 != 0x10);
  *(int *)(this + 0x138bc) = *(int *)(this + 0x138bc) + 0x10;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

