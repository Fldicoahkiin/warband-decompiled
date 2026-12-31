// void std::vector<rglSkeleton_bone_fix, std::allocator<rglSkeleton_bone_fix>>::_M_emplace_back_aux<rglSkeleton_bone_fix>(rglSkeleton_bone_fix&&)  Linux 0xf29990

/* void std::vector<rglSkeleton_bone_fix, std::allocator<rglSkeleton_bone_fix>
   >::_M_emplace_back_aux<rglSkeleton_bone_fix>(rglSkeleton_bone_fix&&) */

void __thiscall
std::vector<rglSkeleton_bone_fix,std::allocator<rglSkeleton_bone_fix>>::
_M_emplace_back_aux<rglSkeleton_bone_fix>
          (vector<rglSkeleton_bone_fix,std::allocator<rglSkeleton_bone_fix>> *this,
          rglSkeleton_bone_fix *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *__dest;
  void *__dest_00;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  rglString *prVar10;
  ulong uVar11;
  long lVar12;
  rglString *prVar13;
  ulong uVar14;
  size_t sVar15;
  rglString *prVar16;
  rglString *prVar17;
  rglString *local_48;
  ulong local_40;
  
  prVar16 = *(rglString **)(this + 8);
  prVar10 = *(rglString **)this;
  lVar12 = (long)prVar16 - (long)prVar10;
  lVar8 = lVar12 >> 4;
  if (lVar8 * -0x79435e50d79435e5 == 0) {
    uVar11 = 0x130;
    local_40 = 1;
  }
  else {
    local_40 = lVar8 * 0xd79435e50d79436;
    if (local_40 < (ulong)(lVar8 * -0x79435e50d79435e5)) {
      uVar11 = 0xffffffffffffff90;
      local_40 = 0xd79435e50d7943;
    }
    else if (local_40 < 0xd79435e50d7944) {
      if (local_40 == 0) {
        local_40 = 0;
        local_48 = (rglString *)0x0;
        goto LAB_00f29a10;
      }
      uVar11 = lVar8 << 5;
    }
    else {
      uVar11 = 0xffffffffffffff90;
      local_40 = 0xd79435e50d7943;
    }
  }
  local_48 = ::operator_new(uVar11);
  prVar16 = *(rglString **)(this + 8);
  prVar10 = *(rglString **)this;
  lVar12 = (long)prVar16 - (long)prVar10;
LAB_00f29a10:
  prVar13 = local_48 + lVar12;
  if (prVar13 != (rglString *)0x0) {
                    /* try { // try from 00f29a21 to 00f29a25 has its CatchHandler @ 00f2a02d */
    rglString::rglString(prVar13,(rglString *)param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xa4);
    uVar3 = *(undefined8 *)(param_1 + 0xac);
    *(undefined4 *)(prVar13 + 0x98) = *(undefined4 *)(param_1 + 0x98);
    *(undefined8 *)(prVar13 + 0xa4) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xb4);
    uVar1 = *(undefined4 *)(param_1 + 0x9c);
    *(undefined8 *)(prVar13 + 0xac) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0xbc);
    *(undefined4 *)(prVar13 + 0x9c) = uVar1;
    *(undefined8 *)(prVar13 + 0xb4) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xc4);
    *(undefined4 *)(prVar13 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
    *(undefined8 *)(prVar13 + 0xbc) = uVar3;
    uVar3 = *(undefined8 *)(param_1 + 0xcc);
    *(undefined8 *)(prVar13 + 0xc4) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xe8);
    *(undefined4 *)(prVar13 + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
    *(undefined8 *)(prVar13 + 0xcc) = uVar3;
    *(undefined8 *)(param_1 + 0xe8) = 0;
    uVar1 = *(undefined4 *)(param_1 + 0xd8);
    *(undefined8 *)(prVar13 + 0xe8) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0xf0);
    *(undefined4 *)(prVar13 + 0xd8) = uVar1;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(undefined4 *)(prVar13 + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
    uVar1 = *(undefined4 *)(param_1 + 0xe0);
    *(undefined8 *)(prVar13 + 0xf0) = uVar2;
    *(undefined4 *)(prVar13 + 0xe0) = uVar1;
    uVar2 = *(undefined8 *)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined8 *)(prVar13 + 0xf8) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x100);
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined8 *)(prVar13 + 0x100) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x108);
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(prVar13 + 0x108) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x110);
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(prVar13 + 0x110) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x118);
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(prVar13 + 0x118) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(prVar13 + 0x120) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x128);
    *(undefined8 *)(param_1 + 0x128) = 0;
    *(undefined8 *)(prVar13 + 0x128) = uVar2;
    prVar16 = *(rglString **)(this + 8);
    prVar10 = *(rglString **)this;
  }
  if (prVar10 == prVar16) {
    prVar13 = local_48 + 0x130;
  }
  else {
    prVar17 = local_48;
    do {
      prVar13 = prVar17;
      if (prVar13 != (rglString *)0x0) {
                    /* try { // try from 00f29c2f to 00f29c33 has its CatchHandler @ 00f2a02b */
        rglString::rglString(prVar13,prVar10);
        lVar8 = *(long *)(prVar10 + 0xf0);
        *(undefined4 *)(prVar13 + 0x98) = *(undefined4 *)(prVar10 + 0x98);
        uVar14 = lVar8 - *(long *)(prVar10 + 0xe8);
        *(undefined4 *)(prVar13 + 0x9c) = *(undefined4 *)(prVar10 + 0x9c);
        *(undefined4 *)(prVar13 + 0xa0) = *(undefined4 *)(prVar10 + 0xa0);
        uVar2 = *(undefined8 *)(prVar10 + 0xac);
        *(undefined8 *)(prVar13 + 0xa4) = *(undefined8 *)(prVar10 + 0xa4);
        *(undefined8 *)(prVar13 + 0xac) = uVar2;
        uVar2 = *(undefined8 *)(prVar10 + 0xbc);
        *(undefined8 *)(prVar13 + 0xb4) = *(undefined8 *)(prVar10 + 0xb4);
        *(undefined8 *)(prVar13 + 0xbc) = uVar2;
        uVar2 = *(undefined8 *)(prVar10 + 0xcc);
        *(undefined8 *)(prVar13 + 0xc4) = *(undefined8 *)(prVar10 + 0xc4);
        *(undefined8 *)(prVar13 + 0xcc) = uVar2;
        *(undefined4 *)(prVar13 + 0xd4) = *(undefined4 *)(prVar10 + 0xd4);
        uVar11 = ((long)uVar14 >> 4) * -0x5555555555555555;
        *(undefined4 *)(prVar13 + 0xd8) = *(undefined4 *)(prVar10 + 0xd8);
        *(undefined4 *)(prVar13 + 0xdc) = *(undefined4 *)(prVar10 + 0xdc);
        *(undefined4 *)(prVar13 + 0xe0) = *(undefined4 *)(prVar10 + 0xe0);
        *(undefined8 *)(prVar13 + 0xe8) = 0;
        *(undefined8 *)(prVar13 + 0xf0) = 0;
        *(undefined8 *)(prVar13 + 0xf8) = 0;
        puVar6 = (undefined8 *)0x0;
        if (uVar11 != 0) {
          if (0x555555555555555 < uVar11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f2a0ca to 00f2a0ce has its CatchHandler @ 00f2a03c */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00f29d4d to 00f29d51 has its CatchHandler @ 00f2a03c */
          puVar6 = ::operator_new(uVar14);
        }
        *(undefined8 **)(prVar13 + 0xe8) = puVar6;
        *(undefined8 **)(prVar13 + 0xf0) = puVar6;
        *(ulong *)(prVar13 + 0xf8) = uVar14 + (long)puVar6;
        puVar4 = *(undefined8 **)(prVar10 + 0xf0);
        puVar5 = *(undefined8 **)(prVar10 + 0xe8);
        if (puVar4 != puVar5) {
          puVar7 = puVar6;
          puVar9 = puVar5;
          do {
            if (puVar7 != (undefined8 *)0x0) {
              *puVar7 = *puVar9;
              puVar7[1] = puVar9[1];
              puVar7[2] = puVar9[2];
              puVar7[3] = puVar9[3];
              puVar7[4] = puVar9[4];
              puVar7[5] = puVar9[5];
            }
            puVar9 = puVar9 + 6;
            puVar7 = puVar7 + 6;
          } while (puVar4 != puVar9);
          puVar6 = puVar6 + ((((ulong)((long)puVar4 - (long)(puVar5 + 6)) >> 4) * 0xaaaaaaaaaaaaaab
                             & 0xfffffffffffffff) * 3 + 3) * 2;
        }
        *(undefined8 **)(prVar13 + 0xf0) = puVar6;
        __dest = (void *)0x0;
        uVar11 = *(long *)(prVar10 + 0x108) - *(long *)(prVar10 + 0x100);
        *(undefined8 *)(prVar13 + 0x100) = 0;
        *(undefined8 *)(prVar13 + 0x108) = 0;
        *(undefined8 *)(prVar13 + 0x110) = 0;
        if ((long)uVar11 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar11 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f2a065 to 00f2a069 has its CatchHandler @ 00f2a032 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00f29e4a to 00f29e4e has its CatchHandler @ 00f2a032 */
          __dest = ::operator_new(uVar11);
        }
        *(void **)(prVar13 + 0x100) = __dest;
        *(void **)(prVar13 + 0x108) = __dest;
        *(ulong *)(prVar13 + 0x110) = (long)__dest + uVar11;
        sVar15 = *(long *)(prVar10 + 0x108) - (long)*(void **)(prVar10 + 0x100);
        if ((long)sVar15 >> 3 != 0) {
          __dest = memmove(__dest,*(void **)(prVar10 + 0x100),sVar15);
        }
        __dest_00 = (void *)0x0;
        *(size_t *)(prVar13 + 0x108) = sVar15 + (long)__dest;
        uVar11 = *(long *)(prVar10 + 0x120) - *(long *)(prVar10 + 0x118);
        *(undefined8 *)(prVar13 + 0x118) = 0;
        *(undefined8 *)(prVar13 + 0x120) = 0;
        *(undefined8 *)(prVar13 + 0x128) = 0;
        if ((long)uVar11 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar11 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f2a06a to 00f2a06e has its CatchHandler @ 00f2a037 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00f29ee9 to 00f29eed has its CatchHandler @ 00f2a037 */
          __dest_00 = ::operator_new(uVar11);
        }
        *(void **)(prVar13 + 0x118) = __dest_00;
        *(void **)(prVar13 + 0x120) = __dest_00;
        *(ulong *)(prVar13 + 0x128) = (long)__dest_00 + uVar11;
        sVar15 = *(long *)(prVar10 + 0x120) - (long)*(void **)(prVar10 + 0x118);
        if ((long)sVar15 >> 3 != 0) {
          __dest_00 = memmove(__dest_00,*(void **)(prVar10 + 0x118),sVar15);
        }
        *(size_t *)(prVar13 + 0x120) = sVar15 + (long)__dest_00;
      }
      prVar10 = prVar10 + 0x130;
      prVar17 = prVar13 + 0x130;
    } while (prVar10 != prVar16);
    prVar13 = prVar13 + 0x260;
    prVar10 = *(rglString **)(this + 8);
    prVar16 = *(rglString **)this;
    if (prVar10 != *(rglString **)this) {
      do {
        if (*(void **)(prVar16 + 0x118) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar16 + 0x118));
        }
        if (*(void **)(prVar16 + 0x100) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar16 + 0x100));
        }
        if (*(void **)(prVar16 + 0xe8) != (void *)0x0) {
          ::operator_delete(*(void **)(prVar16 + 0xe8));
        }
        prVar17 = prVar16 + 0x130;
        rglString::~rglString(prVar16);
        prVar16 = prVar17;
      } while (prVar10 != prVar17);
      prVar10 = *(rglString **)this;
    }
  }
  if (prVar10 != (rglString *)0x0) {
    ::operator_delete(prVar10);
  }
  *(rglString **)(this + 8) = prVar13;
  *(rglString **)this = local_48;
  *(rglString **)(this + 0x10) = local_48 + local_40 * 0x130;
  return;
}

