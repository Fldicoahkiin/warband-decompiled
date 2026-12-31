// Game::add_battle(rglVec2 const&, int, int)  Linux 0xe7b520

/* Game::add_battle(rglVec2 const&, int, int) */

uint __thiscall Game::add_battle(Game *this,rglVec2 *param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  rglHash_vector<Party> *this_00;
  uint uVar3;
  undefined8 uVar4;
  int *piVar5;
  void *__src;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  void *__dest;
  int iVar9;
  undefined8 *puVar10;
  size_t __n;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  long in_FS_OFFSET;
  float local_60;
  float local_5c [3];
  int local_50 [4];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar15 = *(long *)(this + 0x840);
  if (lVar15 - *(long *)(this + 0x838) >> 2 != 0) goto LAB_00e7b569;
  lVar15 = 0xf;
  puVar7 = operator_new__(0x1308);
  *puVar7 = 0x10;
  puVar1 = puVar7 + 1;
  puVar10 = puVar1;
  do {
    *puVar10 = &PTR__Map_event_0141d6a0;
                    /* try { // try from 00e7b88c to 00e7b890 has its CatchHandler @ 00e7baa0 */
    rglString::rglString((rglString *)(puVar10 + 3));
    uVar4 = DAT_040ff1a8;
    lVar15 = lVar15 + -1;
    *(undefined4 *)(puVar10 + 0x1f) = 1;
    *(undefined4 *)(puVar10 + 0x23) = 0;
    puVar10[0x20] = uVar4;
    puVar10[0x24] = rgl_cur_msec;
    puVar10 = puVar10 + 0x26;
  } while (lVar15 != -1);
  puVar10 = *(undefined8 **)(this + 0x858);
  if (puVar10 == *(undefined8 **)(this + 0x860)) {
    uVar8 = (long)puVar10 - *(long *)(this + 0x850) >> 3;
    if (uVar8 == 0) {
      uVar11 = 8;
LAB_00e7b9d2:
      __dest = ::operator_new(uVar11);
      puVar10 = *(undefined8 **)(this + 0x858);
    }
    else {
      uVar6 = uVar8 * 2;
      if ((uVar6 < uVar8) || (0x1fffffffffffffff < uVar6)) {
        uVar11 = 0xfffffffffffffff8;
        goto LAB_00e7b9d2;
      }
      uVar11 = 0;
      __dest = (void *)0x0;
      if (uVar6 != 0) {
        uVar11 = uVar8 << 4;
        goto LAB_00e7b9d2;
      }
    }
    __src = *(void **)(this + 0x850);
    __n = (long)puVar10 - (long)__src;
    if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
      *(undefined8 *)((long)__dest + __n) = puVar1;
    }
    if ((long)__n >> 3 == 0) {
      lVar15 = (long)__dest + __n + 8;
      if (__src != (void *)0x0) goto LAB_00e7ba17;
    }
    else {
      __dest = memmove(__dest,__src,__n);
      lVar15 = (long)__dest + __n + 8;
LAB_00e7ba17:
      ::operator_delete(__src);
    }
    *(void **)(this + 0x850) = __dest;
    *(long *)(this + 0x858) = lVar15;
    *(ulong *)(this + 0x860) = (long)__dest + uVar11;
  }
  else {
    lVar15 = 0;
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = puVar1;
      lVar15 = *(long *)(this + 0x858);
    }
    *(long *)(this + 0x858) = lVar15 + 8;
  }
  iVar9 = *(int *)(this + 0x834);
  puVar7 = puVar7 + 2;
  iVar14 = 0;
  do {
    piVar2 = *(int **)(this + 0x840);
    piVar5 = *(int **)(this + 0x848);
    local_50[3] = iVar14 + iVar9;
    *(undefined4 *)puVar7 = 0;
    *(int *)((long)puVar7 + 4) = local_50[3];
    if (piVar2 == piVar5) {
      std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                ((vector<int,std::allocator<int>> *)(this + 0x838),local_50 + 3);
      iVar9 = *(int *)(this + 0x834);
    }
    else {
      if (piVar2 != (int *)0x0) {
        *piVar2 = local_50[3];
        iVar9 = *(int *)(this + 0x834);
      }
      *(int **)(this + 0x840) = piVar2 + 1;
    }
    iVar14 = iVar14 + 1;
    puVar7 = puVar7 + 0x26;
  } while (iVar14 != 0x10);
  lVar15 = *(long *)(this + 0x840);
  *(int *)(this + 0x834) = iVar9 + 0x10;
LAB_00e7b569:
  uVar3 = *(uint *)(lVar15 + -4);
  *(long *)(this + 0x840) = lVar15 + -4;
  uVar8 = (ulong)(uVar3 >> 4);
  lVar15 = (ulong)(uVar3 & 0xf) * 0x130;
  plVar13 = (long *)(lVar15 + *(long *)(*(long *)(this + 0x850) + uVar8 * 8));
  iVar14 = *(int *)(this + 0x86c);
  *(int *)(plVar13 + 2) = iVar14;
  iVar9 = *(int *)(this + 0x830);
  *(undefined4 *)(plVar13 + 1) = 1;
  *(int *)(this + 0x86c) = iVar14 + 1;
  if (iVar9 <= (int)uVar3) {
    *(uint *)(this + 0x830) = uVar3 + 1;
  }
  if (*(code **)(*plVar13 + 0x10) == Map_event::_rgl_construct_obj) {
    *(undefined4 *)((long)plVar13 + 0x14) = 0;
    rglString::clear((rglString *)(plVar13 + 3));
    *(undefined4 *)(plVar13 + 0x16) = 0;
    plVar13[0x1d] = 0;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    *(undefined4 *)((long)plVar13 + 0xb4) = 0;
    sincosf(((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 6.2831855,local_5c,
            &local_60);
    *(undefined4 *)((long)plVar13 + 0xcc) = 0x3e99999a;
    *(undefined4 *)(plVar13 + 0x1a) = 0xc61c4000;
    *(undefined4 *)(plVar13 + 0x25) = 0xffffffff;
    *(float *)((long)plVar13 + 0xc4) = local_5c[0] * 0.0 + local_60;
    *(float *)(plVar13 + 0x18) = local_60 * 0.0 - local_5c[0];
  }
  else {
    (**(code **)(*plVar13 + 0x10))(plVar13);
  }
  lVar12 = lVar15 + *(long *)(*(long *)(this + 0x850) + uVar8 * 8);
  *(undefined4 *)(lVar12 + 0x14) = 1;
  uVar4 = *(undefined8 *)param_1;
  *(int *)(lVar12 + 0xf0) = param_2;
  *(int *)(lVar12 + 0xf4) = param_3;
  *(undefined4 *)(lVar12 + 0x110) = 0;
  *(undefined8 *)(lVar12 + 0xb0) = uVar4;
  if (-1 < param_2) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    get_total_counts_in_party_aux(this,param_2,local_50,local_50 + 1,local_50 + 2,local_50 + 3);
    piVar2 = (int *)(lVar15 + *(long *)(*(long *)(this + 0x850) + uVar8 * 8) + 0x110);
    *piVar2 = *piVar2 + local_50[0];
  }
  if (-1 < param_3) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    get_total_counts_in_party_aux(this,param_3,local_50,local_50 + 1,local_50 + 2,local_50 + 3);
    piVar2 = (int *)(lVar15 + *(long *)(*(long *)(this + 0x850) + uVar8 * 8) + 0x110);
    *piVar2 = *piVar2 + local_50[0];
  }
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  lVar15 = rglHash_vector<Party>::operator[](this_00,param_2);
  *(undefined4 *)(lVar15 + 0x300) = 7;
  lVar15 = rglHash_vector<Party>::operator[](this_00,param_3);
  *(undefined4 *)(lVar15 + 0x300) = 7;
  lVar15 = rglHash_vector<Party>::operator[](this_00,param_2);
  *(uint *)(lVar15 + 0x230) = uVar3;
  lVar15 = rglHash_vector<Party>::operator[](this_00,param_3);
  *(uint *)(lVar15 + 0x230) = uVar3;
  add_map_event_to_scene(this,uVar3);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

