// FUN_006e1200  Windows 0x6e1200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_006e1200(float *param_1,float param_2,float param_3)

{
  param_1[0x1d] = param_2;
  *(bool *)(param_1 + 0x1e) = 0.0 < *(float *)((int)param_2 + 0x1ac);
  param_1[0x1c] = 0.0;
  if ((_DAT_02db0f70 & 1) == 0) {
    _DAT_02db0f70 = _DAT_02db0f70 | 1;
  }
  param_1[0x10] = _DAT_02db0f40;
  param_1[0x11] = _DAT_02db0f44;
  param_1[0x12] = _DAT_02db0f48;
  param_1[0x13] = _DAT_02db0f4c;
  param_1[0x14] = _DAT_02db0f50;
  param_1[0x15] = _DAT_02db0f54;
  param_1[0x16] = _DAT_02db0f58;
  param_1[0x17] = _DAT_02db0f5c;
  param_1[0x18] = _DAT_02db0f60;
  param_1[0x19] = _DAT_02db0f64;
  param_1[0x1a] = _DAT_02db0f68;
  param_1[0x1b] = _DAT_02db0f6c;
  param_1[8] = *(float *)((int)param_2 + 0x140);
  param_1[9] = *(float *)((int)param_2 + 0x144);
  param_1[10] = *(float *)((int)param_2 + 0x148);
  param_1[0xb] = *(float *)((int)param_2 + 0x14c);
  param_1[0xc] = *(float *)((int)param_2 + 0x160);
  param_1[0xd] = *(float *)((int)param_2 + 0x164);
  param_1[0xe] = *(float *)((int)param_2 + 0x168);
  param_1[0xf] = *(float *)((int)param_2 + 0x16c);
  *param_1 = *(float *)((int)param_2 + 0x1b0);
  param_1[1] = *(float *)((int)param_2 + 0x1b4);
  param_1[2] = *(float *)((int)param_2 + 0x1b8);
  param_1[3] = *(float *)((int)param_2 + 0x1bc);
  param_1[4] = *(float *)((int)param_2 + 0x1c0);
  param_1[5] = *(float *)((int)param_2 + 0x1c4);
  param_1[6] = *(float *)((int)param_2 + 0x1c8);
  param_1[7] = *(float *)((int)param_2 + 0x1cc);
  *param_1 = param_3 * *param_1;
  param_1[1] = param_3 * param_1[1];
  param_1[2] = param_1[2] * param_3;
  param_1[3] = param_1[3] * param_3;
  param_1[4] = param_1[4] * param_3;
  param_1[5] = param_1[5] * param_3;
  param_1[6] = param_1[6] * param_3;
  param_1[7] = param_3 * param_1[7];
  return;
}

