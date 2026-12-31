// Mission::multiplayer_callback_write_agent_to_buffer(int, Network_buffer&)  Linux 0xfe1600

/* Mission::multiplayer_callback_write_agent_to_buffer(int, Network_buffer&) */

undefined8 __thiscall
Mission::multiplayer_callback_write_agent_to_buffer
          (Mission *this,int param_1,Network_buffer *param_2)

{
  Network_buffer *pNVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  void *__dest;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  long in_FS_OFFSET;
  float fVar11;
  float __x;
  uint local_48;
  uint local_44;
  long local_40;
  
  lVar7 = (ulong)(param_1 & 0xf) * 0x94c0;
  uVar9 = (ulong)((uint)param_1 >> 4);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar10 = 0;
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x3c),
             &DAT_044de7f8,(int *)&DAT_01434554);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x2d0),
             (int *)&DAT_044de804,(int *)&DAT_0143454c);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x980),
             (int *)&DAT_044de7fc,(int *)&DAT_01434550);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x984),
             &DAT_044de7f8,(int *)&DAT_01434554);
  local_44 = 0;
  local_48 = 0x20;
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x2e0),
             (int *)&local_48,(int *)&local_44);
  pNVar1 = param_2 + 0x5fc;
  iVar3 = *(int *)(param_2 + 0x5f8);
  uVar6 = DAT_044de808;
  do {
    iVar8 = *(int *)(param_2 + 4);
    lVar2 = *(long *)(*(long *)(this + 0x28) + uVar9 * 8);
    if (iVar8 < (int)(iVar3 + uVar6)) {
      do {
        iVar8 = iVar8 * 2;
      } while (iVar8 < (int)(iVar3 + uVar6));
      *(int *)(param_2 + 4) = iVar8;
      __dest = operator_new__((long)(iVar8 >> 3));
      puVar5 = memcpy(__dest,*(void **)(param_2 + 0x5f0),
                      (long)(int)((((int)*(uint *)(param_2 + 0x5f8) >> 3) + 1) -
                                 (uint)((*(uint *)(param_2 + 0x5f8) & 7) == 0)));
      if (*(void **)(param_2 + 0x5e8) != (void *)0x0) {
        ::operator_delete(*(void **)(param_2 + 0x5e8));
      }
      *(uint **)(param_2 + 0x5e8) = puVar5;
      *(uint **)(param_2 + 0x5f0) = puVar5;
      uVar6 = DAT_044de808;
    }
    else {
      puVar5 = *(uint **)(param_2 + 0x5f0);
    }
    lVar4 = (long)iVar10;
    iVar10 = iVar10 + 1;
    local_48 = *(int *)(lVar7 + lVar2 + 0x9a4 + lVar4 * 8) + 1;
    local_44 = uVar6;
    append_bits_from_uint32_to_buffer(puVar5,(int *)pNVar1,&local_48,&local_44);
    uVar6 = DAT_044de808;
    iVar3 = *(int *)(param_2 + 0x5f8) + DAT_044de808;
    *(int *)(param_2 + 0x5f8) = iVar3;
  } while (iVar10 != 10);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x2d4),
             (int *)&DAT_044de808,(int *)&DAT_01434548);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x120),
             (int *)&DAT_0143455c,(int *)&DAT_01434558);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x124),
             (int *)&DAT_0143455c,(int *)&DAT_01434558);
  Network_buffer::append_vec3
            (param_2,(rglVec3 *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x44),
             (int *)&DAT_01434530,(float *)&DAT_0143452c,(float *)&DAT_01434528);
  fVar11 = *(float *)(*(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x24 + lVar7);
  local_44 = *(int *)(param_2 + 0x5f8) + 10;
  if (*(int *)(param_2 + 4) < (int)local_44) {
    FUN_00fdd4e0(param_2,&local_44);
  }
  __x = (fVar11 + 4.0) / 0.01;
  fVar11 = floorf(__x);
  local_44 = 10;
  local_48 = (int)fVar11;
  if (0.5 < __x - fVar11) {
    local_48 = (int)fVar11 + 1;
  }
  append_bits_from_uint32_to_buffer(*(uint **)(param_2 + 0x5f0),(int *)pNVar1,&local_48,&local_44);
  lVar2 = *(long *)(this + 0x28);
  *(int *)(param_2 + 0x5f8) = *(int *)(param_2 + 0x5f8) + 10;
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(lVar2 + uVar9 * 8) + 0x68),(int *)&DAT_01434520,
             (int *)&DAT_01434524);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x6c),
             (int *)&DAT_01434520,(int *)&DAT_01434524);
  Network_buffer::append_int
            (param_2,(int *)(lVar7 + *(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x70),
             (int *)&DAT_01434520,(int *)&DAT_01434524);
  iVar3 = *(int *)(*(long *)(*(long *)(this + 0x28) + uVar9 * 8) + 0x34 + lVar7);
  local_44 = *(int *)(param_2 + 0x5f8) + 1;
  if (*(int *)(param_2 + 4) < (int)local_44) {
    FUN_00fdd4e0(param_2,&local_44);
  }
  local_44 = 1;
  local_48 = (uint)(iVar3 != 1);
  append_bits_from_uint32_to_buffer(*(uint **)(param_2 + 0x5f0),(int *)pNVar1,&local_48,&local_44);
  *(int *)(param_2 + 0x5f8) = *(int *)(param_2 + 0x5f8) + 1;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

