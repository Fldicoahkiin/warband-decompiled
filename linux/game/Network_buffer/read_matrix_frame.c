// Network_buffer::read_matrix_frame(int const&, float const&, float const&, int const&, float const&, float const&)  Linux 0xe9c6a0

/* Network_buffer::read_matrix_frame(int const&, float const&, float const&, int const&, float
   const&, float const&) */

int * Network_buffer::read_matrix_frame
                (int *param_1,float *param_2,float *param_3,int *param_4,float *param_5,
                float *param_6)

{
  long lVar1;
  float *pfVar2;
  int *piVar3;
  long in_FS_OFFSET;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *in_stack_00000008;
  float *in_stack_00000010;
  int local_60 [2];
  float local_58;
  float local_54;
  float local_50;
  float local_4c [3];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((int)*param_3 * 3 + (int)param_2[0x17f] + (int)*param_6 * 4 <= (int)param_2[0x17e]) {
    if (*param_3 == 4.48416e-44) {
      local_60[1] = 0;
      local_60[0] = 0x60;
      read_bits_from_buffer
                (*(uchar **)(param_2 + 0x17c),(int *)(param_2 + 0x17f),param_1 + 0xc,local_60,
                 local_60 + 1);
    }
    else {
      pfVar2 = param_2 + 0x17f;
      piVar3 = local_60 + 1;
      local_58 = 0.0;
      local_54 = 0.0;
      local_50 = 0.0;
      local_60[1] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x17c),(int *)pfVar2,(uint *)&local_58,(int *)param_3,piVar3);
      local_60[1] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x17c),(int *)pfVar2,(uint *)&local_54,(int *)param_3,piVar3);
      local_60[1] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x17c),(int *)pfVar2,(uint *)&local_50,(int *)param_3,piVar3);
      param_1[0xf] = 0;
      fVar7 = *param_5;
      fVar6 = (float)*param_4;
      param_1[0xd] = (int)((float)(uint)local_54 * fVar7 + fVar6);
      param_1[0xe] = (int)((float)(uint)local_50 * fVar7 + fVar6);
      param_1[0xc] = (int)(fVar6 + fVar7 * (float)(uint)local_58);
    }
    piVar3 = local_60 + 1;
    pfVar2 = param_2 + 0x17f;
    if (*param_6 != 4.48416e-44) {
      local_58 = 0.0;
      local_54 = 0.0;
      local_50 = 0.0;
      local_4c[0] = 0.0;
      local_60[1] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x17c),(int *)pfVar2,(uint *)&local_58,(int *)param_6,piVar3);
      local_60[1] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x17c),(int *)pfVar2,(uint *)&local_54,(int *)param_6,piVar3);
      local_60[1] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x17c),(int *)pfVar2,(uint *)&local_50,(int *)param_6,piVar3);
      local_60[1] = 0;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x17c),(int *)pfVar2,(uint *)local_4c,(int *)param_6,piVar3);
      fVar5 = *in_stack_00000010;
      fVar8 = *in_stack_00000008;
      fVar7 = fVar5 * (float)(uint)local_4c[0] + fVar8;
      fVar6 = (float)(uint)local_58 * fVar5 + fVar8;
      fVar4 = (float)(uint)local_54 * fVar5 + fVar8;
      fVar5 = (float)(uint)local_50 * fVar5 + fVar8;
      goto LAB_00e9c97a;
    }
    local_60[1] = 0;
    local_60[0] = 0x80;
    read_bits_from_buffer(*(uchar **)(param_2 + 0x17c),(int *)pfVar2,&local_58,local_60,piVar3);
  }
  fVar7 = local_4c[0];
  fVar6 = local_58;
  fVar4 = local_54;
  fVar5 = local_50;
LAB_00e9c97a:
  fVar9 = fVar5 + fVar5;
  fVar8 = fVar7 + fVar7;
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  fVar11 = (fVar4 + fVar4) * fVar6;
  fVar10 = (fVar4 + fVar4) * fVar4;
  *param_1 = (int)(1.0 - (fVar9 * fVar5 + fVar7 * fVar8));
  param_1[4] = (int)(fVar9 * fVar4 - fVar6 * fVar8);
  param_1[1] = (int)(fVar9 * fVar4 + fVar6 * fVar8);
  param_1[5] = (int)(1.0 - (fVar7 * fVar8 + fVar10));
  param_1[10] = (int)(1.0 - (fVar10 + fVar9 * fVar5));
  param_1[2] = (int)(fVar4 * fVar8 - fVar9 * fVar6);
  param_1[6] = (int)(fVar5 * fVar8 + fVar11);
  param_1[8] = (int)(fVar4 * fVar8 + fVar9 * fVar6);
  param_1[9] = (int)(fVar5 * fVar8 - fVar11);
  if (local_40 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

