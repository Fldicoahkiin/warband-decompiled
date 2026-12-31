// std::vector<rglVertex_group, std::allocator<rglVertex_group>>::operator=(std::vector<rglVertex_group, std::allocator<rglVertex_group>> const&)  Linux 0xde43d0

/* std::vector<rglVertex_group, std::allocator<rglVertex_group>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<rglVertex_group, std::allocator<rglVertex_group> >
   const&) */

vector<rglVertex_group,std::allocator<rglVertex_group>> * __thiscall
std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
          (vector<rglVertex_group,std::allocator<rglVertex_group>> *this,vector *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  vector *pvVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>> *pvVar10;
  vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>> *pvVar11;
  size_t sVar12;
  vector *pvVar13;
  undefined4 *puVar14;
  undefined4 *local_40;
  
  if (param_1 == (vector *)this) {
    return this;
  }
  puVar14 = *(undefined4 **)(param_1 + 8);
  puVar7 = *(undefined4 **)param_1;
  puVar9 = *(undefined4 **)this;
  uVar2 = (long)puVar14 - (long)puVar7;
  uVar5 = (long)uVar2 >> 5;
  if ((ulong)(*(long *)(this + 0x10) - (long)puVar9 >> 5) < uVar5) {
    if (uVar5 == 0) {
      local_40 = (undefined4 *)0x0;
      puVar9 = local_40;
    }
    else {
      if (0x7ffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_40 = ::operator_new(uVar2);
      puVar9 = local_40;
    }
    for (; puVar7 != puVar14; puVar7 = puVar7 + 8) {
      if (puVar9 != (undefined4 *)0x0) {
        uVar5 = *(long *)(puVar7 + 4) - *(long *)(puVar7 + 2);
        pvVar3 = (void *)0x0;
        uVar1 = *puVar7;
        *(undefined8 *)(puVar9 + 2) = 0;
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0;
        *puVar9 = uVar1;
        if ((long)uVar5 >> 3 != 0) {
          if (0x1fffffffffffffff < (ulong)((long)uVar5 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00de4730 to 00de4734 has its CatchHandler @ 00de4735 */
            std::__throw_bad_alloc();
          }
                    /* try { // try from 00de4668 to 00de466c has its CatchHandler @ 00de4735 */
          pvVar3 = ::operator_new(uVar5);
        }
        *(void **)(puVar9 + 2) = pvVar3;
        *(void **)(puVar9 + 4) = pvVar3;
        *(ulong *)(puVar9 + 6) = (long)pvVar3 + uVar5;
        sVar12 = *(long *)(puVar7 + 4) - (long)*(void **)(puVar7 + 2);
        if ((long)sVar12 >> 3 != 0) {
          pvVar3 = memmove(pvVar3,*(void **)(puVar7 + 2),sVar12);
        }
        *(size_t *)(puVar9 + 4) = sVar12 + (long)pvVar3;
      }
      puVar9 = puVar9 + 8;
    }
    pvVar3 = *(void **)(this + 8);
    pvVar8 = *(void **)this;
    if (pvVar3 != pvVar8) {
      do {
        if (*(void **)((long)pvVar8 + 8) != (void *)0x0) {
          ::operator_delete(*(void **)((long)pvVar8 + 8));
        }
        pvVar8 = (void *)((long)pvVar8 + 0x20);
      } while (pvVar3 != pvVar8);
      pvVar3 = *(void **)this;
    }
    if (pvVar3 != (void *)0x0) {
      ::operator_delete(pvVar3);
    }
    *(undefined4 **)this = local_40;
    lVar4 = (long)local_40 + uVar2;
    *(long *)(this + 0x10) = lVar4;
  }
  else {
    local_40 = *(undefined4 **)(this + 8);
    lVar4 = (long)local_40 - (long)puVar9;
    if ((ulong)(lVar4 >> 5) < uVar5) {
      if (0 < lVar4 >> 5) {
        pvVar6 = (vector *)(puVar7 + 2);
        pvVar10 = (vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>> *)
                  (puVar9 + 2);
        do {
          pvVar11 = pvVar10 + 0x20;
          *(undefined4 *)(pvVar10 + -8) = *(undefined4 *)(pvVar6 + -8);
          vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>>::operator=
                    (pvVar10,pvVar6);
          pvVar6 = pvVar6 + 0x20;
          pvVar10 = pvVar11;
        } while ((vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>> *)
                 ((long)puVar9 + lVar4 + 8) != pvVar11);
        local_40 = *(undefined4 **)(this + 8);
        puVar9 = *(undefined4 **)this;
        puVar14 = *(undefined4 **)(param_1 + 8);
        puVar7 = *(undefined4 **)param_1;
        lVar4 = (long)local_40 - (long)puVar9;
      }
      puVar7 = (undefined4 *)((long)puVar7 + lVar4);
      lVar4 = (long)puVar9 + uVar2;
      if (puVar7 == puVar14) goto LAB_00de449e;
      do {
        if (local_40 != (undefined4 *)0x0) {
          uVar5 = *(long *)(puVar7 + 4) - *(long *)(puVar7 + 2);
          pvVar3 = (void *)0x0;
          uVar1 = *puVar7;
          *(undefined8 *)(local_40 + 2) = 0;
          *(undefined8 *)(local_40 + 4) = 0;
          *(undefined8 *)(local_40 + 6) = 0;
          *local_40 = uVar1;
          if ((long)uVar5 >> 3 != 0) {
            if (0x1fffffffffffffff < (ulong)((long)uVar5 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00de4727 to 00de472b has its CatchHandler @ 00de472c */
              std::__throw_bad_alloc();
            }
                    /* try { // try from 00de4578 to 00de457c has its CatchHandler @ 00de472c */
            pvVar3 = ::operator_new(uVar5);
          }
          *(void **)(local_40 + 2) = pvVar3;
          *(void **)(local_40 + 4) = pvVar3;
          *(ulong *)(local_40 + 6) = (long)pvVar3 + uVar5;
          sVar12 = *(long *)(puVar7 + 4) - (long)*(void **)(puVar7 + 2);
          if ((long)sVar12 >> 3 != 0) {
            pvVar3 = memmove(pvVar3,*(void **)(puVar7 + 2),sVar12);
          }
          *(size_t *)(local_40 + 4) = sVar12 + (long)pvVar3;
        }
        puVar7 = puVar7 + 8;
        local_40 = local_40 + 8;
      } while (puVar7 != puVar14);
    }
    else {
      if (0 < (long)uVar5) {
        pvVar6 = (vector *)(puVar7 + 2);
        pvVar10 = (vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>> *)
                  (puVar9 + 2);
        do {
          pvVar13 = pvVar6 + 0x20;
          *(undefined4 *)(pvVar10 + -8) = *(undefined4 *)(pvVar6 + -8);
          vector<rglVertex_group_couple,std::allocator<rglVertex_group_couple>>::operator=
                    (pvVar10,pvVar6);
          pvVar6 = pvVar13;
          pvVar10 = pvVar10 + 0x20;
        } while ((vector *)((long)puVar7 + uVar2 + 8) != pvVar13);
        puVar9 = (undefined4 *)((long)puVar9 + uVar2);
      }
      for (; local_40 != puVar9; puVar9 = puVar9 + 8) {
        if (*(void **)(puVar9 + 2) != (void *)0x0) {
          ::operator_delete(*(void **)(puVar9 + 2));
        }
      }
    }
    lVar4 = uVar2 + *(long *)this;
  }
LAB_00de449e:
  *(long *)(this + 8) = lVar4;
  return this;
}

