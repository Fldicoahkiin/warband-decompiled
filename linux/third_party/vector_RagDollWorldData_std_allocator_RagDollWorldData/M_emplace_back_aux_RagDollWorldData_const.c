// void std::vector<RagDollWorldData, std::allocator<RagDollWorldData>>::_M_emplace_back_aux<RagDollWorldData const&>(RagDollWorldData const&)  Linux 0xe615c0

/* void std::vector<RagDollWorldData, std::allocator<RagDollWorldData>
   >::_M_emplace_back_aux<RagDollWorldData const&>(RagDollWorldData const&) */

void __thiscall
std::vector<RagDollWorldData,std::allocator<RagDollWorldData>>::
_M_emplace_back_aux<RagDollWorldData_const&>
          (vector<RagDollWorldData,std::allocator<RagDollWorldData>> *this,RagDollWorldData *param_1
          )

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *__dest;
  void *pvVar4;
  long lVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  size_t sVar11;
  undefined4 *puVar12;
  undefined4 *local_48;
  ulong local_40;
  
  puVar12 = *(undefined4 **)(this + 8);
  puVar9 = *(undefined4 **)this;
  lVar6 = (long)puVar12 - (long)puVar9;
  lVar5 = lVar6 >> 3;
  if (lVar5 * -0x71c71c71c71c71c7 == 0) {
    uVar10 = 0x48;
    local_40 = 1;
  }
  else {
    local_40 = lVar5 * 0x1c71c71c71c71c72;
    if (local_40 < (ulong)(lVar5 * -0x71c71c71c71c71c7)) {
      uVar10 = 0xfffffffffffffff0;
      local_40 = 0x38e38e38e38e38e;
    }
    else if (local_40 < 0x38e38e38e38e38f) {
      if (local_40 == 0) {
        local_40 = 0;
        local_48 = (undefined4 *)0x0;
        goto LAB_00e61644;
      }
      uVar10 = lVar5 << 4;
    }
    else {
      uVar10 = 0xfffffffffffffff0;
      local_40 = 0x38e38e38e38e38e;
    }
  }
  local_48 = ::operator_new(uVar10);
  puVar12 = *(undefined4 **)(this + 8);
  puVar9 = *(undefined4 **)this;
  lVar6 = (long)puVar12 - (long)puVar9;
LAB_00e61644:
  puVar7 = (undefined4 *)(lVar6 + (long)local_48);
  if (puVar7 != (undefined4 *)0x0) {
    pvVar4 = *(void **)(param_1 + 0x10);
    lVar5 = *(long *)(param_1 + 0x18);
    pvVar3 = (void *)0x0;
    uVar1 = *(undefined4 *)(param_1 + 4);
    *puVar7 = *(undefined4 *)param_1;
    *(undefined8 *)(puVar7 + 4) = 0;
    *(undefined8 *)(puVar7 + 6) = 0;
    uVar8 = lVar5 - (long)pvVar4;
    *(undefined8 *)(puVar7 + 8) = 0;
    puVar7[1] = uVar1;
    *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(param_1 + 8);
    lVar5 = 0;
    uVar10 = uVar8;
    if ((long)uVar8 >> 3 != 0) {
      if (0x1fffffffffffffff < (ulong)((long)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e61a51 to 00e61a55 has its CatchHandler @ 00e61a96 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00e616b8 to 00e616bc has its CatchHandler @ 00e6198d */
      pvVar3 = ::operator_new(uVar8);
      pvVar4 = *(void **)(param_1 + 0x10);
      uVar10 = *(long *)(param_1 + 0x18) - (long)pvVar4;
      lVar5 = (long)uVar10 >> 3;
    }
    *(void **)(puVar7 + 4) = pvVar3;
    *(void **)(puVar7 + 6) = pvVar3;
    *(ulong *)(puVar7 + 8) = uVar8 + (long)pvVar3;
    if (lVar5 != 0) {
      pvVar3 = memmove(pvVar3,pvVar4,uVar10);
    }
    pvVar4 = *(void **)(param_1 + 0x28);
    lVar5 = *(long *)(param_1 + 0x30);
    __dest = (void *)0x0;
    *(undefined8 *)(puVar7 + 10) = 0;
    *(undefined8 *)(puVar7 + 0xc) = 0;
    *(ulong *)(puVar7 + 6) = (long)pvVar3 + uVar10;
    *(undefined8 *)(puVar7 + 0xe) = 0;
    uVar8 = lVar5 - (long)pvVar4;
    lVar5 = 0;
    uVar10 = uVar8;
    if ((long)uVar8 >> 3 != 0) {
      if (0x1fffffffffffffff < (ulong)((long)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e61a56 to 00e61a5a has its CatchHandler @ 00e61a49 */
        std::__throw_bad_alloc();
      }
                    /* try { // try from 00e61750 to 00e61754 has its CatchHandler @ 00e61a49 */
      __dest = ::operator_new(uVar8);
      pvVar4 = *(void **)(param_1 + 0x28);
      uVar10 = *(long *)(param_1 + 0x30) - (long)pvVar4;
      lVar5 = (long)uVar10 >> 3;
    }
    *(void **)(puVar7 + 10) = __dest;
    *(void **)(puVar7 + 0xc) = __dest;
    *(ulong *)(puVar7 + 0xe) = uVar8 + (long)__dest;
    if (lVar5 != 0) {
      __dest = memmove(__dest,pvVar4,uVar10);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    puVar9 = *(undefined4 **)this;
    puVar12 = *(undefined4 **)(this + 8);
    *(ulong *)(puVar7 + 0xc) = (long)__dest + uVar10;
    puVar7[0x10] = uVar1;
  }
  if (puVar12 == puVar9) {
    puVar7 = local_48 + 0x12;
  }
  else {
    puVar2 = local_48;
    do {
      puVar7 = puVar2;
      if (puVar7 != (undefined4 *)0x0) {
        uVar1 = puVar9[1];
        pvVar4 = (void *)0x0;
        *puVar7 = *puVar9;
        puVar7[1] = uVar1;
        *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar9 + 2);
        uVar10 = *(long *)(puVar9 + 6) - *(long *)(puVar9 + 4);
        *(undefined8 *)(puVar7 + 4) = 0;
        *(undefined8 *)(puVar7 + 6) = 0;
        *(undefined8 *)(puVar7 + 8) = 0;
        if ((long)uVar10 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e61972 to 00e61976 has its CatchHandler @ 00e61977 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00e6181a to 00e6181e has its CatchHandler @ 00e61977 */
          pvVar4 = ::operator_new(uVar10);
        }
        *(void **)(puVar7 + 4) = pvVar4;
        *(void **)(puVar7 + 6) = pvVar4;
        *(ulong *)(puVar7 + 8) = (long)pvVar4 + uVar10;
        sVar11 = *(long *)(puVar9 + 6) - (long)*(void **)(puVar9 + 4);
        if ((long)sVar11 >> 3 != 0) {
          pvVar4 = memmove(pvVar4,*(void **)(puVar9 + 4),sVar11);
        }
        pvVar3 = (void *)0x0;
        *(size_t *)(puVar7 + 6) = sVar11 + (long)pvVar4;
        uVar10 = *(long *)(puVar9 + 0xc) - *(long *)(puVar9 + 10);
        *(undefined8 *)(puVar7 + 10) = 0;
        *(undefined8 *)(puVar7 + 0xc) = 0;
        *(undefined8 *)(puVar7 + 0xe) = 0;
        if ((long)uVar10 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar10 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00e61980 to 00e61984 has its CatchHandler @ 00e61985 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00e61898 to 00e6189c has its CatchHandler @ 00e61985 */
          pvVar3 = ::operator_new(uVar10);
        }
        *(void **)(puVar7 + 10) = pvVar3;
        *(void **)(puVar7 + 0xc) = pvVar3;
        *(ulong *)(puVar7 + 0xe) = (long)pvVar3 + uVar10;
        sVar11 = *(long *)(puVar9 + 0xc) - (long)*(void **)(puVar9 + 10);
        if ((long)sVar11 >> 3 != 0) {
          pvVar3 = memmove(pvVar3,*(void **)(puVar9 + 10),sVar11);
        }
        uVar1 = puVar9[0x10];
        *(size_t *)(puVar7 + 0xc) = sVar11 + (long)pvVar3;
        puVar7[0x10] = uVar1;
      }
      puVar9 = puVar9 + 0x12;
      puVar2 = puVar7 + 0x12;
    } while (puVar12 != puVar9);
    puVar12 = *(undefined4 **)(this + 8);
    puVar9 = *(undefined4 **)this;
    puVar7 = puVar7 + 0x24;
    if (puVar12 != puVar9) {
      do {
        if (*(void **)(puVar9 + 10) != (void *)0x0) {
          ::operator_delete(*(void **)(puVar9 + 10));
        }
        if (*(void **)(puVar9 + 4) != (void *)0x0) {
          ::operator_delete(*(void **)(puVar9 + 4));
        }
        puVar9 = puVar9 + 0x12;
      } while (puVar12 != puVar9);
      puVar12 = *(undefined4 **)this;
    }
  }
  if (puVar12 != (undefined4 *)0x0) {
    ::operator_delete(puVar12);
  }
  *(undefined4 **)(this + 8) = puVar7;
  *(undefined4 **)this = local_48;
  *(undefined4 **)(this + 0x10) = local_48 + local_40 * 0x12;
  return;
}

