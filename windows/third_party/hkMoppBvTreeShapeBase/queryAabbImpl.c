// hkMoppBvTreeShapeBase::queryAabbImpl(hkAabb const&, unsigned int*, int) const  Windows 0x66a570

undefined4 __thiscall FUN_0066a570(int param_1,float *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_d0;
  undefined4 local_cc;
  uint local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_94;
  int local_90;
  undefined1 auStack_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_40 = *(undefined4 *)(param_1 + 0x20);
  local_2c = *(undefined4 *)(param_1 + 0x1c);
  local_3c = *(undefined4 *)(param_1 + 0x24);
  local_30 = *(undefined4 *)(param_1 + 0x18);
  local_38 = *(undefined4 *)(param_1 + 0x28);
  local_34 = *(undefined4 *)(param_1 + 0x2c);
  local_94 = 16777216.0 / *(float *)(param_1 + 0x2c);
  local_b0 = local_94 + *(float *)(param_1 + 0x20);
  local_ac = *(float *)(param_1 + 0x24) + local_94;
  local_a8 = *(float *)(param_1 + 0x28) + local_94;
  local_c4 = local_94 + *(float *)(param_1 + 0x2c);
  if (*(float *)(param_1 + 0x20) <= *param_2) {
    local_c0 = *param_2;
  }
  else {
    local_c0 = *(float *)(param_1 + 0x20);
  }
  if (*(float *)(param_1 + 0x24) <= param_2[1]) {
    local_bc = param_2[1];
  }
  else {
    local_bc = *(float *)(param_1 + 0x24);
  }
  if (*(float *)(param_1 + 0x28) <= param_2[2]) {
    local_b8 = param_2[2];
  }
  else {
    local_b8 = *(float *)(param_1 + 0x28);
  }
  if (*(float *)(param_1 + 0x2c) <= param_2[3]) {
    local_b4 = param_2[3];
  }
  else {
    local_b4 = *(float *)(param_1 + 0x2c);
  }
  if (param_2[4] <= local_b0) {
    local_b0 = param_2[4];
  }
  if (param_2[5] <= local_ac) {
    local_ac = param_2[5];
  }
  if (param_2[6] <= local_a8) {
    local_a8 = param_2[6];
  }
  local_a4 = local_c4;
  if (param_2[7] <= local_c4) {
    local_a4 = param_2[7];
  }
  local_c8 = param_4 | 0x80000000;
  local_d0 = param_3;
  local_cc = 0;
  local_28 = local_2c;
  FUN_006e77f0(auStack_50,&local_c0,&local_d0);
  uVar2 = local_c8;
  uVar1 = *(undefined4 *)(local_90 + 4);
  if (-1 < (int)local_c8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_d0,uVar2 * 4,0x18);
  }
  return uVar1;
}

