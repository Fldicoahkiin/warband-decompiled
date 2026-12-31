// Mission::multiplayer_callback_create_agent_from_buffer(int, Network_buffer&, bool const&, bool const&)  Linux 0x10027b0

/* Mission::multiplayer_callback_create_agent_from_buffer(int, Network_buffer&, bool const&, bool
   const&) */

undefined8
Mission::multiplayer_callback_create_agent_from_buffer
          (int param_1,Network_buffer *param_2,bool *param_3,bool *param_4)

{
  rglScene *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  ulong uVar11;
  Agent *this_00;
  undefined4 in_register_0000003c;
  Mission *this_01;
  char cVar12;
  int *piVar13;
  long in_FS_OFFSET;
  undefined1 auVar14 [16];
  int local_e8;
  float local_e4;
  int local_e0;
  uint local_dc;
  uint local_d8 [4];
  int local_c8 [4];
  int local_b8 [10];
  int local_90 [2];
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_58 [16];
  long local_40;
  
  this_01 = (Mission *)CONCAT44(in_register_0000003c,param_1);
  local_88 = 0x3f800000;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_84 = 0;
  local_80 = 0;
  piVar13 = local_b8;
  local_78 = 0;
  local_74 = 0x3f800000;
  local_70 = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0x3f800000;
  local_58._0_8_ = 0;
  local_58._8_4_ = 0x47c35000;
  iVar1 = Network_buffer::read_int((Network_buffer *)param_3,&DAT_044de7f8,(int *)&DAT_01434554);
  iVar2 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_044de804,(int *)&DAT_0143454c);
  iVar3 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_044de7fc,(int *)&DAT_01434550);
  local_e8 = Network_buffer::read_int((Network_buffer *)param_3,&DAT_044de7f8,(int *)&DAT_01434554);
  local_c8[0] = -0x80000000;
  local_d8[0] = 0x20;
  iVar4 = Network_buffer::read_int((Network_buffer *)param_3,(int *)local_d8,local_c8);
  do {
    iVar5 = 0;
    local_d8[0] = 0;
    if (DAT_044de808 + *(int *)(param_3 + 0x5fc) <= *(int *)(param_3 + 0x5f8)) {
      local_c8[0] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_3 + 0x5f0),(int *)(param_3 + 0x5fc),local_d8,&DAT_044de808,
                 local_c8);
      iVar5 = local_d8[0] - 1;
    }
    *piVar13 = iVar5;
    piVar13 = piVar13 + 1;
  } while (piVar13 != local_90);
  iVar5 = Network_buffer::read_int((Network_buffer *)param_3,&DAT_044de808,(int *)&DAT_01434548);
  Item::assign_item_kind((Item *)local_d8,iVar5);
  uVar6 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_0143455c,(int *)&DAT_01434558);
  iVar5 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_0143455c,(int *)&DAT_01434558);
  auVar14 = Network_buffer::read_vec3
                      ((Network_buffer *)param_3,(int *)&DAT_01434530,(float *)&DAT_0143452c,
                       (float *)&DAT_01434528);
  local_dc = 0;
  local_e4 = 0.0;
  if (*(int *)(param_3 + 0x5fc) + 10 <= *(int *)(param_3 + 0x5f8)) {
    local_c8[0] = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_3 + 0x5f0),(int *)(param_3 + 0x5fc),&local_dc,(int *)&DAT_0143451c,
               local_c8);
    local_e4 = (float)local_dc * 0.01 - 4.0;
  }
  uVar7 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_01434520,(int *)&DAT_01434524);
  uVar8 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_01434520,(int *)&DAT_01434524);
  uVar9 = Network_buffer::read_int
                    ((Network_buffer *)param_3,(int *)&DAT_01434520,(int *)&DAT_01434524);
  local_e0 = 1;
  local_dc = 0;
  cVar12 = '\0';
  if (*(int *)(param_3 + 0x5fc) < *(int *)(param_3 + 0x5f8)) {
    local_c8[0] = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_3 + 0x5f0),(int *)(param_3 + 0x5fc),&local_dc,&local_e0,local_c8);
    cVar12 = (char)local_dc;
  }
  if (*param_4 != false) {
    local_58 = auVar14;
    rglMat3::rotate_about_up((rglMat3 *)&local_88,&local_e4);
    if (iVar1 < 0) {
      uVar11 = (ulong)iVar2;
    }
    else {
      uVar11 = (ulong)((&DAT_03127260)[(long)iVar1 * 0x40f2] + 1);
    }
    local_dc = (uint)*(undefined8 *)(uVar11 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0xf;
    uVar10 = add_agent_aux(this_01,(rglMatrix_frame *)&local_88,-1,iVar2,-1,-1,iVar3,&local_e8,iVar4
                           ,(int *)&local_dc,0x1ff,0,10,local_b8,iVar1,(int)param_2,(Item *)local_c8
                           ,(Item *)local_d8,iVar5);
    this_00 = (Agent *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this_01 + 0x28) + (ulong)(uVar10 >> 4) * 8));
    *(undefined4 *)(this_00 + 0x68) = uVar7;
    *(undefined4 *)(this_00 + 0x6c) = uVar8;
    *(undefined4 *)(this_00 + 0x70) = uVar9;
    auVar14 = local_58;
    if (cVar12 != '\0') {
      this = *(rglScene **)this_01;
      *(undefined4 *)(this_00 + 0x34) = 5;
      *(undefined4 *)(this_00 + 0x9384) = 4;
      *(undefined8 *)(this_00 + 0x92f8) = (&rgl_cur_msec)[*(int *)(this_00 + 0x92f0)];
      rglScene::do_remove(this,*(uint *)(*(long *)(this_00 + 0xa38) + 0x10));
      Agent::clear_entity_and_meta_mesh_refs_after_removal(this_00);
      auVar14 = local_58;
    }
    *(undefined4 *)(this_00 + 0x120) = uVar6;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    local_58 = auVar14;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

