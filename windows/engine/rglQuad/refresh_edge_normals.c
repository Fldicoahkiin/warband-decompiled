// rglQuad::refresh_edge_normals()  Windows 0x502220

undefined4 * __thiscall
FUN_00502220(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  FUN_00410da0();
  *param_1 = rglQuad::vftable;
  param_1[0x45] = 4;
  param_1[0x21] = *param_2;
  param_1[0x22] = param_2[1];
  param_1[0x23] = param_2[2];
  param_1[0x24] = param_2[3];
  param_1[0x25] = *param_3;
  param_1[0x26] = param_3[1];
  param_1[0x27] = param_3[2];
  param_1[0x28] = param_3[3];
  param_1[0x29] = *param_4;
  param_1[0x2a] = param_4[1];
  param_1[0x2b] = param_4[2];
  param_1[0x2c] = param_4[3];
  param_1[0x2d] = *param_5;
  param_1[0x2e] = param_5[1];
  param_1[0x2f] = param_5[2];
  param_1[0x30] = param_5[3];
  param_1[0x46] = 0xffffffff;
  FUN_00411670();
  FUN_00410e60();
  return param_1;
}

