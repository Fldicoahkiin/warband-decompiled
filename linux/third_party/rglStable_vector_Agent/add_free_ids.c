// rglStable_vector<Agent>::add_free_ids()  Linux 0xfbb4c0

/* rglStable_vector<Agent>::add_free_ids() */

void __thiscall rglStable_vector<Agent>::add_free_ids(rglStable_vector<Agent> *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long *plVar10;
  int iVar11;
  void *pvVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  void *__dest;
  undefined8 uVar16;
  int iVar17;
  undefined8 *puVar18;
  size_t __n;
  undefined8 *puVar19;
  undefined4 *puVar20;
  void *__src;
  undefined8 *puVar21;
  long in_FS_OFFSET;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pvVar12 = operator_new__(0x94c10);
  uVar16 = DAT_040ff1b0;
  puVar1 = (undefined8 *)((long)pvVar12 + 0x10);
  puVar21 = (undefined8 *)((long)pvVar12 + 0x8cc0);
  puVar19 = (undefined8 *)((long)pvVar12 + 0x9040);
  *(undefined8 *)((long)pvVar12 + 8) = 0x10;
  puVar18 = puVar1;
  do {
    *puVar18 = &PTR__Agent_0141d3c8;
    puVar18[0x21] = 0;
    puVar18[0x22] = 0;
    puVar18[0x23] = 0;
    *(undefined4 *)(puVar18 + 0x28) = 2;
    puVar18[0x29] = uVar16;
    puVar18[0x2b] = 0;
    puVar18[0x2c] = 0;
    puVar18[0x2d] = 0;
    puVar18[0x2e] = 0;
    puVar18[0x2f] = 0;
    puVar18[0x30] = 0;
    puVar18[0x32] = 0;
    puVar18[0x33] = 0;
    puVar18[0x34] = 0;
    puVar18[0x35] = 0;
    puVar18[0x36] = 0;
    puVar18[0x37] = 0;
    *(undefined4 *)(puVar18 + 0x38) = 2;
    puVar18[0x39] = uVar16;
    *(undefined4 *)(puVar18 + 0x3a) = 0xffffffff;
    *(undefined4 *)(puVar18 + 0x4e) = 2;
    puVar18[0x4f] = uVar16;
    *(undefined4 *)(puVar18 + 0x50) = 2;
    puVar18[0x51] = uVar16;
    *(undefined4 *)(puVar18 + 0x52) = 2;
    puVar18[0x53] = uVar16;
    *(undefined4 *)(puVar18 + 0x56) = 2;
    puVar18[0x57] = uVar16;
    *(undefined4 *)(puVar18 + 0x62) = 2;
    puVar18[99] = uVar16;
    *(undefined4 *)(puVar18 + 100) = 2;
    puVar18[0x65] = uVar16;
    puVar18[0x74] = puVar18 + 0x76;
    *(undefined4 *)(puVar18 + 0x66) = 2;
    puVar18[0x67] = uVar16;
    puVar18[0xba] = puVar18 + 0xbc;
    puVar13 = puVar18 + 0x56d;
    *(undefined4 *)(puVar18 + 0x68) = 2;
    puVar18[0x69] = uVar16;
    *(undefined4 *)(puVar18 + 0x6a) = 2;
    puVar18[0x6b] = uVar16;
    *(undefined4 *)(puVar18 + 0x73) = 0x7f7fffee;
    *(undefined4 *)(puVar18 + 0x75) = 0;
    *(undefined4 *)((long)puVar18 + 0x3ac) = 0x80000008;
    puVar18[0x72] = &PTR__MyAgentPointCollector_014404b8;
    *(undefined1 *)(puVar18 + 0xb6) = 0;
    *(undefined1 *)((long)puVar18 + 0x5b1) = 0;
    puVar18[0xb7] = 0;
    *(undefined4 *)(puVar18 + 0xb9) = 0x7f7fffee;
    *(undefined4 *)(puVar18 + 0xbb) = 0;
    *(undefined4 *)((long)puVar18 + 0x5dc) = 0x80000008;
    puVar18[0xb8] = &PTR__MyAgentPointCollector_014404b8;
    *(undefined1 *)(puVar18 + 0xfc) = 0;
    *(undefined1 *)((long)puVar18 + 0x7e1) = 0;
    puVar18[0xfd] = 0;
    *(undefined4 *)(puVar18 + 0x132) = 2;
    puVar18[0x133] = uVar16;
    *(undefined4 *)(puVar18 + 0x154) = 2;
    puVar18[0x155] = uVar16;
    *(undefined4 *)(puVar18 + 0x156) = 2;
    puVar18[0x157] = uVar16;
    *(undefined4 *)(puVar18 + 0x15f) = 2;
    puVar18[0x160] = uVar16;
    *(undefined4 *)(puVar18 + 0x161) = 2;
    puVar18[0x162] = uVar16;
    *(undefined4 *)(puVar18 + 0x164) = 2;
    puVar18[0x165] = uVar16;
    *(undefined4 *)(puVar18 + 0x166) = 2;
    puVar18[0x167] = uVar16;
    do {
      *puVar13 = 0;
      puVar13 = puVar13 + 3;
    } while (puVar13 != puVar18 + 0x116d);
    *(undefined4 *)(puVar18 + 0x1175) = 2;
    puVar18[0x1176] = uVar16;
    *(undefined4 *)(puVar18 + 0x1177) = 2;
    puVar18[0x1178] = uVar16;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
                    /* try { // try from 00fbb853 to 00fbb857 has its CatchHandler @ 00fbbcf3 */
    std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::
    _M_initialize_map((_Deque_base<Control_stream_element,std::allocator<Control_stream_element>> *)
                      &local_98,0);
    puVar18[0x1181] = 0;
    puVar18[0x1182] = 0;
    puVar18[0x1183] = 0;
    puVar18[0x1184] = 0;
    puVar18[0x1185] = 0;
    puVar18[0x1186] = 0;
    puVar18[0x1187] = 0;
    puVar18[0x1188] = 0;
    puVar18[0x1189] = 0;
    puVar18[0x118a] = 0;
                    /* try { // try from 00fbb8cf to 00fbb8d3 has its CatchHandler @ 00fbbcf8 */
    std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::
    _M_initialize_map((_Deque_base<Control_stream_element,std::allocator<Control_stream_element>> *)
                      (puVar18 + 0x1181),0);
    if (local_98 != 0) {
      uVar16 = puVar18[0x1183];
      uVar2 = puVar18[0x1184];
      uVar3 = puVar18[0x1185];
      uVar4 = puVar18[0x1186];
      puVar18[0x1183] = local_88;
      uVar5 = puVar18[0x1187];
      uVar6 = puVar18[0x1188];
      puVar18[0x1184] = local_80;
      uVar7 = puVar18[0x1189];
      puVar18[0x1185] = local_78;
      uVar8 = puVar18[0x118a];
      puVar18[0x1186] = local_70;
      puVar18[0x1187] = local_68;
      puVar18[0x1188] = local_60;
      puVar18[0x1189] = local_58;
      puVar18[0x118a] = local_50;
      lVar15 = puVar18[0x1181];
      puVar18[0x1181] = local_98;
      uVar9 = puVar18[0x1182];
      puVar18[0x1182] = local_90;
      local_98 = lVar15;
      local_90 = uVar9;
      local_88 = uVar16;
      local_80 = uVar2;
      local_78 = uVar3;
      local_70 = uVar4;
      local_68 = uVar5;
      local_60 = uVar6;
      local_58 = uVar7;
      local_50 = uVar8;
    }
    std::_Deque_base<Control_stream_element,std::allocator<Control_stream_element>>::~_Deque_base
              ((_Deque_base<Control_stream_element,std::allocator<Control_stream_element>> *)
               &local_98);
    puVar13 = puVar21;
    do {
      *puVar13 = 0;
      *(undefined1 *)(puVar13 + -4) = 0;
      puVar13 = puVar13 + 7;
    } while (puVar13 != puVar19);
    *(undefined4 *)(puVar18 + 0x1200) = 0;
    puVar13 = puVar21;
    do {
      puVar14 = puVar13;
      *puVar14 = 0;
      *(undefined1 *)(puVar14 + -4) = 0;
      uVar16 = DAT_040ff1b0;
      puVar13 = puVar14 + 7;
    } while (puVar14 + 7 != puVar19);
    *(undefined4 *)(puVar18 + 0x122c) = 0x3f800000;
    puVar13 = puVar18 + 0x1298;
    *(undefined4 *)((long)puVar18 + 0x9164) = 0;
    *(undefined4 *)(puVar18 + 0x122d) = 0;
    puVar21 = puVar21 + 0x1298;
    *(undefined4 *)((long)puVar18 + 0x8b74) = 0;
    *(undefined4 *)(puVar18 + 0x116f) = 0;
    puVar19 = puVar14 + 0x129f;
    *(undefined4 *)(puVar18 + 0x1210) = 2;
    puVar18[0x1211] = uVar16;
    *(undefined4 *)(puVar18 + 0x1215) = 2;
    puVar18[0x1216] = uVar16;
    *(undefined4 *)(puVar18 + 0x1222) = 2;
    puVar18[0x1223] = uVar16;
    *(undefined4 *)(puVar18 + 0x1229) = 0;
    *(undefined4 *)((long)puVar18 + 0x914c) = 0xffffffff;
    *(undefined4 *)(puVar18 + 0x122a) = 0;
    *(undefined4 *)((long)puVar18 + 0x9154) = 0;
    *(undefined4 *)(puVar18 + 0x122b) = 0;
    puVar18[0x122e] = puVar18[0x122c];
    puVar18[0x122f] = puVar18[0x122d];
    *(undefined4 *)(puVar18 + 0x1230) = 0;
    *(undefined4 *)(puVar18 + 0x1231) = 0;
    *(undefined4 *)((long)puVar18 + 0x9194) = 0;
    *(undefined4 *)(puVar18 + 0x1233) = 0xffffffff;
    puVar18[0x1234] = 0;
    *(undefined4 *)((long)puVar18 + 0x918c) = 0;
    *(undefined4 *)(puVar18 + 0x1232) = 0;
    *(undefined1 *)(puVar18 + 0x1235) = 0;
    *(undefined4 *)((long)puVar18 + 0x91cc) = 0;
    *(undefined4 *)((long)puVar18 + 0x9184) = 1;
    *(undefined1 *)((long)puVar18 + 0x91a9) = 0;
    *(undefined1 *)((long)puVar18 + 0x91aa) = 0;
    *(undefined4 *)(puVar18 + 0x125b) = 2;
    puVar18[0x125c] = uVar16;
    *(undefined1 *)(puVar18 + 0x125d) = 0;
    *(undefined4 *)(puVar18 + 0x125e) = 2;
    puVar18[0x125f] = uVar16;
    *(undefined4 *)(puVar18 + 0x1260) = 2;
    puVar18[0x1261] = uVar16;
    *(undefined4 *)(puVar18 + 0x1262) = 2;
    puVar18[0x1263] = uVar16;
    *(undefined4 *)(puVar18 + 0x1264) = 2;
    puVar18[0x1265] = uVar16;
    *(undefined4 *)(puVar18 + 0x1266) = 2;
    puVar18[0x1267] = uVar16;
    *(undefined4 *)(puVar18 + 0x1268) = 2;
    puVar18[0x1269] = uVar16;
    *(undefined4 *)(puVar18 + 0x126a) = 2;
    puVar18[0x126b] = uVar16;
    *(undefined4 *)(puVar18 + 0x126c) = 2;
    puVar18[0x126d] = uVar16;
    *(undefined4 *)(puVar18 + 0x126e) = 2;
    puVar18[0x126f] = uVar16;
    *(undefined4 *)(puVar18 + 0x1282) = 2;
    puVar18[0x1283] = uVar16;
    *(undefined4 *)(puVar18 + 0x1284) = 2;
    puVar18[0x1285] = uVar16;
    *(undefined4 *)((long)puVar18 + 0x9464) = 0;
    *(undefined4 *)(puVar18 + 0x128c) = 0;
    puVar18[0x128d] = 0;
    *(undefined4 *)(puVar18 + 0x1294) = 2;
    puVar18[0x1295] = uVar16;
    puVar18 = puVar13;
  } while (puVar13 != (undefined8 *)((long)pvVar12 + 0x94c10));
  plVar10 = *(long **)(this + 0x28);
  if (plVar10 == *(long **)(this + 0x30)) {
    lVar15 = FUN_00ebb090(*(undefined8 *)(this + 0x20),plVar10,1,"vector::_M_emplace_back_aux");
    __dest = (void *)FUN_00ebb0e0(lVar15);
    __src = *(void **)(this + 0x20);
    __n = *(long *)(this + 0x28) - (long)__src;
    if ((long *)((long)__dest + __n) != (long *)0x0) {
      *(long *)((long)__dest + __n) = (long)puVar1;
      __src = *(void **)(this + 0x20);
      __n = *(long *)(this + 0x28) - (long)__src;
    }
    if ((long)__n >> 3 != 0) {
      memmove(__dest,__src,__n);
      __src = *(void **)(this + 0x20);
    }
    if (__src != (void *)0x0) {
      ::operator_delete(__src);
    }
    *(void **)(this + 0x20) = __dest;
    *(size_t *)(this + 0x28) = (long)__dest + __n + 8;
    *(void **)(this + 0x30) = (void *)((long)__dest + lVar15 * 8);
  }
  else {
    lVar15 = 0;
    if (plVar10 != (long *)0x0) {
      *plVar10 = (long)puVar1;
      lVar15 = *(long *)(this + 0x28);
    }
    *(long *)(this + 0x28) = lVar15 + 8;
  }
  iVar17 = 0;
  puVar20 = (undefined4 *)((long)pvVar12 + 0x18);
  do {
    iVar11 = *(int *)(this + 4);
    *puVar20 = 0;
    iVar11 = iVar11 + iVar17;
    iVar17 = iVar17 + 1;
    puVar20[1] = iVar11;
    local_98 = CONCAT44(local_98._4_4_,iVar11);
    std::vector<int,std::allocator<int>>::emplace_back<int>
              ((vector<int,std::allocator<int>> *)(this + 8),(int *)&local_98);
    puVar20 = puVar20 + 0x2530;
  } while (iVar17 != 0x10);
  *(int *)(this + 4) = *(int *)(this + 4) + 0x10;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

