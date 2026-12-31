// Tableau_manager::tableau_add_sun_light(rglMatrix_frame const&, rglVec3 const&)  Windows 0x54f0b0

void FUN_0054f0b0(int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  
  puVar3 = (undefined4 *)FUN_0050e630();
  puVar3[1] = *param_2;
  puVar3[2] = param_2[1];
  puVar3[3] = param_2[2];
  puVar3[4] = param_2[3];
  *puVar3 = 2;
  puVar3[0x11] = *(undefined4 *)(param_1 + 0x10);
  puVar3[0x12] = *(undefined4 *)(param_1 + 0x14);
  puVar3[0x13] = *(undefined4 *)(param_1 + 0x18);
  puVar3[0x14] = *(undefined4 *)(param_1 + 0x1c);
  fVar1 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38);
  puVar3[9] = *(float *)(param_1 + 0x30) - (float)puVar3[0x11] * 1000.0;
  puVar3[10] = fVar1 - (float)puVar3[0x12] * 1000.0;
  puVar3[0xb] = fVar2 - (float)puVar3[0x13] * 1000.0;
  puVar3[0xc] = local_14;
  puVar3[5] = puVar3[1];
  puVar3[6] = puVar3[2];
  puVar3[7] = puVar3[3];
  puVar3[8] = puVar3[4];
  return;
}

