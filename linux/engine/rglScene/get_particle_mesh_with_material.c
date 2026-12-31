// rglScene::get_particle_mesh_with_material(rglMaterial*)  Linux 0xe04080

/* rglScene::get_particle_mesh_with_material(rglMaterial*) */

undefined8 * __thiscall
rglScene::get_particle_mesh_with_material(rglScene *this,rglMaterial *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  size_t __n;
  void *__dest;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *__src;
  long in_FS_OFFSET;
  rglString arStack_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 == (rglMaterial *)0x0) &&
     (param_1 = (rglMaterial *)rgl_rm._1424_8_, rgl_rm._1424_8_ == 0)) {
    rglString::rglString(arStack_d8,"default");
                    /* try { // try from 00e04680 to 00e04684 has its CatchHandler @ 00e0479d */
    rgl_rm._1424_8_ = rglResource_manager::get_material((rglResource_manager *)rgl_rm,arStack_d8);
    rglString::~rglString(arStack_d8);
    param_1 = (rglMaterial *)rgl_rm._1424_8_;
  }
  for (lVar7 = 0; *(long *)(this + 0x160) - *(long *)(this + 0x158) >> 3 != lVar7; lVar7 = lVar7 + 1
      ) {
    puVar4 = *(undefined8 **)(*(long *)(this + 0x158) + lVar7 * 8);
    if ((param_1 == (rglMaterial *)puVar4[0x2a]) &&
       ((ulong)(((long)(puVar4[0x38] - puVar4[0x37]) >> 3) * -0x71c71c71c71c71c7) < 16000))
    goto LAB_00e0462f;
  }
  puVar4 = ::operator_new(0x3d0);
  *puVar4 = &PTR__rglResource_01417340;
                    /* try { // try from 00e04104 to 00e04108 has its CatchHandler @ 00e04798 */
  rglString::rglString((rglString *)(puVar4 + 1));
  *(undefined4 *)(puVar4 + 0x14) = 0;
  *(undefined4 *)((long)puVar4 + 0xa4) = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x15) = 0;
  *puVar4 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e04135 to 00e04139 has its CatchHandler @ 00e04776 */
  rglString::rglString((rglString *)(puVar4 + 0x17));
  puVar4[0x37] = 0;
  puVar4[0x38] = 0;
  puVar4[0x39] = 0;
  puVar4[0x3a] = 0;
  puVar4[0x3b] = 0;
  puVar4[0x3c] = 0;
  puVar4[0x3d] = 0;
  puVar4[0x3e] = 0;
  puVar4[0x3f] = 0;
  puVar4[0x40] = 0;
  puVar4[0x41] = 0;
  puVar4[0x42] = 0;
  puVar4[0x43] = 0;
  puVar4[0x44] = 0;
  puVar4[0x45] = 0;
  puVar4[0x47] = 0;
  puVar4[0x48] = 0;
  puVar4[0x49] = 0;
  *(undefined4 *)(puVar4 + 0x4e) = 0;
  puVar4[0x4c] = 0;
  puVar4[0x4d] = 0;
  *(undefined4 *)((long)puVar4 + 700) = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x58) = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x59) = 2;
  *(undefined1 *)((long)puVar4 + 0x2cc) = 1;
  *(undefined4 *)(puVar4 + 0x5a) = 0;
  *(undefined4 *)((long)puVar4 + 0x2d4) = 0;
  *(undefined4 *)((long)puVar4 + 0x2dc) = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x5c) = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x5d) = 2;
  *(undefined1 *)((long)puVar4 + 0x2ec) = 1;
  *(undefined4 *)(puVar4 + 0x5e) = 0;
  *(undefined4 *)((long)puVar4 + 0x2f4) = 0;
  *(undefined4 *)((long)puVar4 + 0x3c4) = 0;
  *(undefined4 *)((long)puVar4 + 0x394) = 0;
  *(undefined4 *)(puVar4 + 0x73) = 0;
  *(undefined4 *)((long)puVar4 + 0x39c) = 0;
  *(undefined4 *)((long)puVar4 + 0x3a4) = 0;
  *(undefined4 *)(puVar4 + 0x75) = 0;
  *(undefined4 *)((long)puVar4 + 0x3ac) = 0;
  *(undefined4 *)((long)puVar4 + 0x3b4) = 0;
  *(undefined4 *)(puVar4 + 0x77) = 0;
  *(undefined4 *)((long)puVar4 + 0x3bc) = 0;
  puVar4[0x16] = 0;
  *(undefined1 *)(puVar4 + 0x46) = 1;
  *(undefined1 *)((long)puVar4 + 0x231) = 1;
  *(undefined4 *)(puVar4 + 0x2e) = 0;
  *(undefined4 *)(puVar4 + 0x2b) = 0;
  *(undefined4 *)((long)puVar4 + 0x15c) = 0;
  *(undefined1 *)(puVar4 + 0x2c) = 0;
  *(undefined4 *)((long)puVar4 + 0x164) = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x2d) = 0xffffffff;
  *(undefined4 *)(puVar4 + 0x4b) = 0xbf800000;
  *(undefined4 *)((long)puVar4 + 0x25c) = 0xbf800000;
  *(undefined4 *)(puVar4 + 0x4f) = 0x3f800000;
  *(undefined4 *)((long)puVar4 + 0x27c) = 0;
  *(undefined4 *)(puVar4 + 0x50) = 0;
  *(undefined4 *)(puVar4 + 0x51) = 0;
  *(undefined4 *)((long)puVar4 + 0x28c) = 0x3f800000;
  *(undefined4 *)(puVar4 + 0x52) = 0;
  *(undefined4 *)(puVar4 + 0x53) = 0;
  *(undefined4 *)((long)puVar4 + 0x29c) = 0;
  *(undefined4 *)(puVar4 + 0x54) = 0x3f800000;
  *(undefined4 *)(puVar4 + 0x55) = 0;
  *(undefined4 *)((long)puVar4 + 0x2ac) = 0;
  *(undefined4 *)(puVar4 + 0x56) = 0;
  *(undefined4 *)((long)puVar4 + 0x33c) = 0x3f800000;
  *(undefined4 *)(puVar4 + 0x68) = 0;
  *(undefined4 *)((long)puVar4 + 0x344) = 0;
  *(undefined4 *)((long)puVar4 + 0x34c) = 0;
  *(undefined4 *)(puVar4 + 0x6a) = 0x3f800000;
  *(undefined4 *)((long)puVar4 + 0x354) = 0;
  *(undefined4 *)((long)puVar4 + 0x35c) = 0;
  *(undefined4 *)(puVar4 + 0x6c) = 0;
  *(undefined4 *)((long)puVar4 + 0x364) = 0x3f800000;
  *(undefined4 *)((long)puVar4 + 0x36c) = 0;
  *(undefined4 *)(puVar4 + 0x6e) = 0;
  *(undefined4 *)((long)puVar4 + 0x374) = 0;
  *(undefined4 *)(puVar4 + 0x57) = 0xffff;
  *(undefined4 *)((long)puVar4 + 0x2fc) = 0x3f800000;
  *(undefined4 *)(puVar4 + 0x60) = 0;
  *(undefined4 *)((long)puVar4 + 0x304) = 0;
  *(undefined4 *)((long)puVar4 + 0x30c) = 0;
  *(undefined4 *)(puVar4 + 0x62) = 0x3f800000;
  *(undefined4 *)((long)puVar4 + 0x314) = 0;
  *(undefined4 *)((long)puVar4 + 0x31c) = 0;
  *(undefined4 *)(puVar4 + 100) = 0;
  *(undefined4 *)((long)puVar4 + 0x324) = 0x3f800000;
  *(undefined4 *)((long)puVar4 + 0x32c) = 0;
  *(undefined4 *)(puVar4 + 0x66) = 0;
  *(undefined4 *)((long)puVar4 + 0x334) = 0;
  *(undefined1 *)((long)puVar4 + 0x174) = 0;
  *(undefined4 *)(puVar4 + 0x2f) = 0x3f800000;
  *(undefined4 *)((long)puVar4 + 0x17c) = 0;
  *(undefined4 *)(puVar4 + 0x30) = 0;
  *(undefined4 *)(puVar4 + 0x31) = 0;
  *(undefined4 *)((long)puVar4 + 0x18c) = 0x3f800000;
  *(undefined4 *)(puVar4 + 0x32) = 0;
  *(undefined4 *)(puVar4 + 0x33) = 0;
  puVar1 = *(undefined8 **)(this + 0x160);
  puVar2 = *(undefined8 **)(this + 0x168);
  *(undefined4 *)((long)puVar4 + 0x19c) = 0;
  *(undefined4 *)(puVar4 + 0x34) = 0x3f800000;
  *(undefined4 *)(puVar4 + 0x35) = 0;
  *(undefined4 *)((long)puVar4 + 0x1ac) = 0;
  *(undefined4 *)(puVar4 + 0x36) = 0;
  *(undefined4 *)((long)puVar4 + 0x16c) = 0;
  *(undefined4 *)((long)puVar4 + 0x37c) = 0x80;
  puVar4[0x71] = 0;
  *(undefined4 *)(puVar4 + 0x72) = 0;
  *(undefined1 *)(puVar4 + 0x79) = 0;
  puVar4[0x4a] = 0;
  *(undefined1 *)((long)puVar4 + 0x3c9) = 0;
  *(undefined4 *)((long)puVar4 + 0x234) = 0xffffffff;
  puVar4[0x2a] = param_1;
  *(undefined4 *)((long)puVar4 + 0x2e4) = 1;
  *(undefined4 *)((long)puVar4 + 0x2c4) = 1;
  if (puVar1 != puVar2) {
    lVar7 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = puVar4;
      lVar7 = *(long *)(this + 0x160);
    }
    *(long *)(this + 0x160) = lVar7 + 8;
    goto LAB_00e0462f;
  }
  __src = *(void **)(this + 0x158);
  __n = (long)puVar1 - (long)__src;
  uVar6 = (long)__n >> 3;
  if (uVar6 == 0) {
    uVar6 = 8;
LAB_00e046d2:
    __dest = ::operator_new(uVar6);
    __src = *(void **)(this + 0x158);
    lVar7 = uVar6 + (long)__dest;
    __n = *(long *)(this + 0x160) - (long)__src;
    uVar6 = (long)__n >> 3;
  }
  else {
    uVar3 = uVar6 * 2;
    if ((uVar3 < uVar6) || (0x1fffffffffffffff < uVar3)) {
      uVar6 = 0xfffffffffffffff8;
      goto LAB_00e046d2;
    }
    if (uVar3 != 0) {
      uVar6 = uVar6 << 4;
      goto LAB_00e046d2;
    }
    lVar7 = 0;
    __dest = (void *)0x0;
  }
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = puVar4;
  }
  if (uVar6 == 0) {
    lVar5 = (long)__dest + __n + 8;
    if (__src != (void *)0x0) goto LAB_00e04714;
  }
  else {
    memmove(__dest,__src,__n);
    lVar5 = (long)__dest + __n + 8;
LAB_00e04714:
    ::operator_delete(__src);
  }
  *(void **)(this + 0x158) = __dest;
  *(long *)(this + 0x160) = lVar5;
  *(long *)(this + 0x168) = lVar7;
LAB_00e0462f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar4;
}

