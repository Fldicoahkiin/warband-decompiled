// void std::vector<rglSkeleton_fix, std::allocator<rglSkeleton_fix>>::_M_emplace_back_aux<rglSkeleton_fix>(rglSkeleton_fix&&)  Linux 0xf2a170

/* void std::vector<rglSkeleton_fix, std::allocator<rglSkeleton_fix>
   >::_M_emplace_back_aux<rglSkeleton_fix>(rglSkeleton_fix&&) */

void __thiscall
std::vector<rglSkeleton_fix,std::allocator<rglSkeleton_fix>>::_M_emplace_back_aux<rglSkeleton_fix>
          (vector<rglSkeleton_fix,std::allocator<rglSkeleton_fix>> *this,rglSkeleton_fix *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  void *__dest;
  void *__dest_00;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  rglString *prVar9;
  ulong uVar10;
  rglString *this_00;
  rglString *prVar11;
  rglString *prVar12;
  ulong uVar13;
  size_t sVar14;
  rglString *local_70;
  rglString *local_68;
  rglString *local_60;
  rglString *local_58;
  rglString *local_50;
  ulong local_40;
  
  local_58 = *(rglString **)(this + 8);
  local_70 = *(rglString **)this;
  lVar4 = (long)local_58 - (long)local_70;
  lVar7 = lVar4 >> 4;
  if (lVar7 * 0x2e8ba2e8ba2e8ba3 == 0) {
    uVar13 = 0xb0;
    local_40 = 1;
  }
  else {
    local_40 = lVar7 * 0x5d1745d1745d1746;
    if (local_40 < (ulong)(lVar7 * 0x2e8ba2e8ba2e8ba3)) {
      uVar13 = 0xfffffffffffffff0;
      local_40 = 0x1745d1745d1745d;
    }
    else if (local_40 < 0x1745d1745d1745e) {
      if (local_40 == 0) {
        local_40 = 0;
        local_50 = (rglString *)0x0;
        goto LAB_00f2a1fa;
      }
      uVar13 = lVar7 << 5;
    }
    else {
      uVar13 = 0xfffffffffffffff0;
      local_40 = 0x1745d1745d1745d;
    }
  }
  local_50 = ::operator_new(uVar13);
  local_70 = *(rglString **)this;
  local_58 = *(rglString **)(this + 8);
  lVar4 = (long)local_58 - (long)local_70;
LAB_00f2a1fa:
  prVar9 = local_50 + lVar4;
  if (prVar9 != (rglString *)0x0) {
                    /* try { // try from 00f2a20b to 00f2a20f has its CatchHandler @ 00f2a8ea */
    rglString::rglString(prVar9,(rglString *)param_1);
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(prVar9 + 0x98) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xa0);
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(prVar9 + 0xa0) = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(prVar9 + 0xa8) = uVar1;
    local_58 = *(rglString **)(this + 8);
    local_70 = *(rglString **)this;
  }
  if (local_70 == local_58) {
    local_68 = local_50 + 0xb0;
  }
  else {
    local_68 = local_50;
    prVar9 = local_68;
    do {
      local_68 = prVar9;
      if (local_68 != (rglString *)0x0) {
                    /* try { // try from 00f2a2b8 to 00f2a2bc has its CatchHandler @ 00f2a8d7 */
        rglString::rglString(local_68,local_70);
        uVar10 = *(long *)(local_70 + 0xa0) - *(long *)(local_70 + 0x98);
        *(undefined8 *)(local_68 + 0x98) = 0;
        *(undefined8 *)(local_68 + 0xa0) = 0;
        *(undefined8 *)(local_68 + 0xa8) = 0;
        uVar13 = ((long)uVar10 >> 4) * -0x79435e50d79435e5;
        if (uVar13 == 0) {
          local_60 = (rglString *)0x0;
        }
        else {
          if (0xd79435e50d7943 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f2a8d2 to 00f2a8d6 has its CatchHandler @ 00f2a9cc */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00f2a323 to 00f2a327 has its CatchHandler @ 00f2a9cc */
          local_60 = ::operator_new(uVar10);
        }
        *(rglString **)(local_68 + 0x98) = local_60;
        *(rglString **)(local_68 + 0xa0) = local_60;
        *(rglString **)(local_68 + 0xa8) = local_60 + uVar10;
        prVar9 = *(rglString **)(local_70 + 0xa0);
        prVar12 = *(rglString **)(local_70 + 0x98);
        if (prVar9 != prVar12) {
          do {
            if (local_60 != (rglString *)0x0) {
                    /* try { // try from 00f2a37f to 00f2a383 has its CatchHandler @ 00f2a9c7 */
              rglString::rglString(local_60,prVar12);
              lVar4 = *(long *)(prVar12 + 0xf0);
              *(undefined4 *)(local_60 + 0x98) = *(undefined4 *)(prVar12 + 0x98);
              uVar10 = lVar4 - *(long *)(prVar12 + 0xe8);
              *(undefined4 *)(local_60 + 0x9c) = *(undefined4 *)(prVar12 + 0x9c);
              *(undefined4 *)(local_60 + 0xa0) = *(undefined4 *)(prVar12 + 0xa0);
              uVar1 = *(undefined8 *)(prVar12 + 0xac);
              *(undefined8 *)(local_60 + 0xa4) = *(undefined8 *)(prVar12 + 0xa4);
              *(undefined8 *)(local_60 + 0xac) = uVar1;
              uVar1 = *(undefined8 *)(prVar12 + 0xbc);
              *(undefined8 *)(local_60 + 0xb4) = *(undefined8 *)(prVar12 + 0xb4);
              *(undefined8 *)(local_60 + 0xbc) = uVar1;
              uVar1 = *(undefined8 *)(prVar12 + 0xcc);
              *(undefined8 *)(local_60 + 0xc4) = *(undefined8 *)(prVar12 + 0xc4);
              *(undefined8 *)(local_60 + 0xcc) = uVar1;
              *(undefined4 *)(local_60 + 0xd4) = *(undefined4 *)(prVar12 + 0xd4);
              uVar13 = ((long)uVar10 >> 4) * -0x5555555555555555;
              *(undefined4 *)(local_60 + 0xd8) = *(undefined4 *)(prVar12 + 0xd8);
              *(undefined4 *)(local_60 + 0xdc) = *(undefined4 *)(prVar12 + 0xdc);
              *(undefined4 *)(local_60 + 0xe0) = *(undefined4 *)(prVar12 + 0xe0);
              *(undefined8 *)(local_60 + 0xe8) = 0;
              *(undefined8 *)(local_60 + 0xf0) = 0;
              *(undefined8 *)(local_60 + 0xf8) = 0;
              puVar5 = (undefined8 *)0x0;
              if (uVar13 != 0) {
                if (0x555555555555555 < uVar13) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f2a9d4 to 00f2a9d8 has its CatchHandler @ 00f2a8cd */
                  std::__throw_bad_alloc();
                }
                    /* try { // try from 00f2a49d to 00f2a4a1 has its CatchHandler @ 00f2a8cd */
                puVar5 = ::operator_new(uVar10);
              }
              *(undefined8 **)(local_60 + 0xe8) = puVar5;
              *(undefined8 **)(local_60 + 0xf0) = puVar5;
              *(ulong *)(local_60 + 0xf8) = uVar10 + (long)puVar5;
              puVar2 = *(undefined8 **)(prVar12 + 0xf0);
              puVar3 = *(undefined8 **)(prVar12 + 0xe8);
              if (puVar2 != puVar3) {
                puVar6 = puVar5;
                puVar8 = puVar3;
                do {
                  if (puVar6 != (undefined8 *)0x0) {
                    *puVar6 = *puVar8;
                    puVar6[1] = puVar8[1];
                    puVar6[2] = puVar8[2];
                    puVar6[3] = puVar8[3];
                    puVar6[4] = puVar8[4];
                    puVar6[5] = puVar8[5];
                  }
                  puVar8 = puVar8 + 6;
                  puVar6 = puVar6 + 6;
                } while (puVar2 != puVar8);
                puVar5 = puVar5 + ((((ulong)((long)puVar2 - (long)(puVar3 + 6)) >> 4) *
                                    0xaaaaaaaaaaaaaab & 0xfffffffffffffff) * 3 + 3) * 2;
              }
              *(undefined8 **)(local_60 + 0xf0) = puVar5;
              __dest = (void *)0x0;
              uVar13 = *(long *)(prVar12 + 0x108) - *(long *)(prVar12 + 0x100);
              *(undefined8 *)(local_60 + 0x100) = 0;
              *(undefined8 *)(local_60 + 0x108) = 0;
              *(undefined8 *)(local_60 + 0x110) = 0;
              if ((long)uVar13 >> 3 != 0) {
                if (0x1fffffffffffffff < (ulong)((long)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f2a837 to 00f2a83b has its CatchHandler @ 00f2a82d */
                  std::__throw_bad_alloc();
                }
                    /* try { // try from 00f2a59a to 00f2a59e has its CatchHandler @ 00f2a82d */
                __dest = ::operator_new(uVar13);
              }
              *(void **)(local_60 + 0x100) = __dest;
              *(void **)(local_60 + 0x108) = __dest;
              *(ulong *)(local_60 + 0x110) = (long)__dest + uVar13;
              sVar14 = *(long *)(prVar12 + 0x108) - (long)*(void **)(prVar12 + 0x100);
              if ((long)sVar14 >> 3 != 0) {
                __dest = memmove(__dest,*(void **)(prVar12 + 0x100),sVar14);
              }
              __dest_00 = (void *)0x0;
              *(size_t *)(local_60 + 0x108) = sVar14 + (long)__dest;
              uVar13 = *(long *)(prVar12 + 0x120) - *(long *)(prVar12 + 0x118);
              *(undefined8 *)(local_60 + 0x118) = 0;
              *(undefined8 *)(local_60 + 0x120) = 0;
              *(undefined8 *)(local_60 + 0x128) = 0;
              if ((long)uVar13 >> 3 != 0) {
                if (0x1fffffffffffffff < (ulong)((long)uVar13 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                    /* try { // try from 00f2a639 to 00f2a836 has its CatchHandler @ 00f2a828 */
                __dest_00 = ::operator_new(uVar13);
              }
              *(void **)(local_60 + 0x118) = __dest_00;
              *(void **)(local_60 + 0x120) = __dest_00;
              *(ulong *)(local_60 + 0x128) = (long)__dest_00 + uVar13;
              sVar14 = *(long *)(prVar12 + 0x120) - (long)*(void **)(prVar12 + 0x118);
              if ((long)sVar14 >> 3 != 0) {
                __dest_00 = memmove(__dest_00,*(void **)(prVar12 + 0x118),sVar14);
              }
              *(size_t *)(local_60 + 0x120) = sVar14 + (long)__dest_00;
            }
            prVar12 = prVar12 + 0x130;
            local_60 = local_60 + 0x130;
          } while (prVar9 != prVar12);
        }
        *(rglString **)(local_68 + 0xa0) = local_60;
      }
      local_70 = local_70 + 0xb0;
      prVar9 = local_68 + 0xb0;
    } while (local_70 != local_58);
    local_70 = *(rglString **)(this + 8);
    local_68 = local_68 + 0x160;
    prVar9 = *(rglString **)this;
    if (local_70 != *(rglString **)this) {
      do {
        prVar12 = *(rglString **)(prVar9 + 0xa0);
        this_00 = *(rglString **)(prVar9 + 0x98);
        if (prVar12 != this_00) {
          do {
            if (*(void **)(this_00 + 0x118) != (void *)0x0) {
              ::operator_delete(*(void **)(this_00 + 0x118));
            }
            if (*(void **)(this_00 + 0x100) != (void *)0x0) {
              ::operator_delete(*(void **)(this_00 + 0x100));
            }
            if (*(void **)(this_00 + 0xe8) != (void *)0x0) {
              ::operator_delete(*(void **)(this_00 + 0xe8));
            }
            prVar11 = this_00 + 0x130;
            rglString::~rglString(this_00);
            this_00 = prVar11;
          } while (prVar12 != prVar11);
          prVar12 = *(rglString **)(prVar9 + 0x98);
        }
        if (prVar12 != (rglString *)0x0) {
          ::operator_delete(prVar12);
        }
        prVar12 = prVar9 + 0xb0;
        rglString::~rglString(prVar9);
        prVar9 = prVar12;
      } while (local_70 != prVar12);
      local_70 = *(rglString **)this;
    }
  }
  if (local_70 != (rglString *)0x0) {
    ::operator_delete(local_70);
  }
  *(rglString **)this = local_50;
  *(rglString **)(this + 8) = local_68;
  *(rglString **)(this + 0x10) = local_50 + local_40 * 0xb0;
  return;
}

