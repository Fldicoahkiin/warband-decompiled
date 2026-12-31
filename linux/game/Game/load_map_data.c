// Game::load_map_data()  Linux 0xf29450

/* Game::load_map_data() */

void __thiscall Game::load_map_data(Game *this)

{
  undefined8 this_00;
  undefined8 *puVar1;
  char *pcVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  int *piVar6;
  ulong uVar7;
  int iVar8;
  float *pfVar9;
  long lVar10;
  int iVar11;
  long in_FS_OFFSET;
  int local_190;
  int local_18c;
  undefined **local_188;
  rglString local_180 [152];
  undefined4 local_e8;
  undefined1 local_dc;
  rglString local_d8 [152];
  undefined8 local_40;
  char local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game[0x78c0] == '\0') {
    puVar1 = ::operator_new(0x90);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    std::
    __make_heap<__gnu_cxx::__normal_iterator<que_element*,std::vector<que_element,std::allocator<que_element>>>,__gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>
              (0,0);
    *(undefined4 *)(puVar1 + 0xd) = 0;
    *(undefined4 *)((long)puVar1 + 0x6c) = 0;
    *(undefined4 *)(puVar1 + 0xe) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
    *(undefined4 *)((long)puVar1 + 0x7c) = 0;
    *(undefined4 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x11) = 0;
    basic_game._31984_8_ = puVar1;
    rglIO_Stream::rglIO_Stream((rglIO_Stream *)&local_188);
    local_e8 = 0;
    local_dc = 0;
    local_38 = '\x01';
    local_40 = 0;
    local_188 = &PTR_clear_0141be78;
                    /* try { // try from 00f295a0 to 00f297c3 has its CatchHandler @ 00f297d2 */
    pcVar2 = (char *)mod_direct(this,"map.txt");
    rglIO_Input_text_file_stream::open((rglIO_Input_text_file_stream *)&local_188,pcVar2);
    this_00 = basic_game._31984_8_;
    if (local_38 == '\0') {
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_188,&local_190);
      uVar7 = (ulong)local_190;
      lVar3 = *(long *)(this_00 + 8) - *(long *)this_00 >> 2;
      uVar4 = lVar3 * -0x71c71c71c71c71c7;
      if (uVar4 < uVar7) {
        std::vector<rglManifold_vertex,std::allocator<rglManifold_vertex>>::_M_default_append
                  ((vector<rglManifold_vertex,std::allocator<rglManifold_vertex>> *)this_00,
                   uVar7 + lVar3 * 0x71c71c71c71c71c7);
      }
      else if (uVar7 < uVar4) {
        *(ulong *)(this_00 + 8) = *(long *)this_00 + uVar7 * 0x24;
      }
      if (0 < local_190) {
        lVar3 = *(long *)this_00;
        lVar10 = 0;
        iVar11 = 0;
        do {
          pfVar9 = (float *)(lVar3 + lVar10);
          plVar5 = (long *)rglIO_text_stream::operator>>((rglIO_text_stream *)&local_188,pfVar9);
          plVar5 = (long *)(**(code **)(*plVar5 + 0xb0))(plVar5,pfVar9 + 1);
          (**(code **)(*plVar5 + 0xb0))(plVar5,pfVar9 + 2);
          lVar3 = *(long *)this_00;
          iVar11 = iVar11 + 1;
          *(undefined4 *)(lVar3 + 0x20 + lVar10) = 0xbf800000;
          lVar10 = lVar10 + 0x24;
        } while (iVar11 < local_190);
      }
      rglIO_text_stream::operator>>((rglIO_text_stream *)&local_188,&local_18c);
      uVar7 = (ulong)local_18c;
      lVar3 = *(long *)(this_00 + 0x20) - *(long *)(this_00 + 0x18) >> 4;
      uVar4 = lVar3 * -0x71c71c71c71c71c7;
      if (uVar4 < uVar7) {
        std::vector<rglManifold_face,std::allocator<rglManifold_face>>::_M_default_append
                  ((vector<rglManifold_face,std::allocator<rglManifold_face>> *)(this_00 + 0x18),
                   uVar7 + lVar3 * 0x71c71c71c71c71c7);
      }
      else if (uVar7 < uVar4) {
        *(ulong *)(this_00 + 0x20) = uVar7 * 0x90 + *(long *)(this_00 + 0x18);
      }
      if (0 < local_18c) {
        lVar3 = *(long *)(this_00 + 0x18);
        lVar10 = 0;
        iVar11 = 0;
        do {
          rglIO_text_stream::operator>>
                    ((rglIO_text_stream *)&local_188,(int *)(lVar3 + 0x24 + lVar10));
          rglIO_text_stream::operator>>
                    ((rglIO_text_stream *)&local_188,
                     (int *)(lVar10 + *(long *)(this_00 + 0x18) + 0x68));
          rglIO_text_stream::operator>>
                    ((rglIO_text_stream *)&local_188,(int *)(lVar10 + *(long *)(this_00 + 0x18)));
          lVar3 = *(long *)(this_00 + 0x18);
          iVar8 = 0;
          piVar6 = (int *)(lVar3 + lVar10);
          if (0 < *piVar6) {
            do {
              rglIO_text_stream::operator>>
                        ((rglIO_text_stream *)&local_188,piVar6 + (long)iVar8 + 1);
              lVar3 = *(long *)(this_00 + 0x18);
              iVar8 = iVar8 + 1;
              piVar6 = (int *)(lVar3 + lVar10);
            } while (iVar8 < *piVar6);
          }
          iVar11 = iVar11 + 1;
          lVar10 = lVar10 + 0x90;
        } while (iVar11 < local_18c);
      }
      rglManifold::recompute((rglManifold *)this_00);
      local_38 = '\x01';
    }
    local_188 = &PTR_clear_0141bc48;
    rglString::~rglString(local_d8);
    rglString::~rglString(local_180);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

