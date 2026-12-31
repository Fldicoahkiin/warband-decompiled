// rglCamera::compute_clip_planes()  Windows 0x417b70

float __fastcall FUN_00417b70(char *param_1)

{
  undefined4 local_34;
  
  param_1[4] = '\x06';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (*param_1 == '\0') {
    *(float *)(param_1 + 8) =
         *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0x110) + *(float *)(param_1 + 0xf8);
    *(float *)(param_1 + 0xc) =
         *(float *)(param_1 + 0xfc) + *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x10) =
         *(float *)(param_1 + 0x100) + *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x110);
    *(undefined4 *)(param_1 + 0x14) = local_34;
    *(float *)(param_1 + 0x28) =
         *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0xd8) + *(float *)(param_1 + 0xf8);
    *(float *)(param_1 + 0x2c) =
         *(float *)(param_1 + 0xfc) + *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x114);
    *(float *)(param_1 + 0x30) =
         *(float *)(param_1 + 0x100) + *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x34) = local_34;
    *(float *)(param_1 + 0x48) =
         *(float *)(param_1 + 200) * *(float *)(param_1 + 0x10c) + *(float *)(param_1 + 0xf8);
    *(float *)(param_1 + 0x4c) =
         *(float *)(param_1 + 0xfc) + *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x50) =
         *(float *)(param_1 + 0x100) + *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x10c);
    *(undefined4 *)(param_1 + 0x54) = local_34;
    *(float *)(param_1 + 0x68) =
         *(float *)(param_1 + 0xf8) + *(float *)(param_1 + 0x108) * *(float *)(param_1 + 200);
    *(float *)(param_1 + 0x6c) =
         *(float *)(param_1 + 0xfc) + *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x108);
    *(float *)(param_1 + 0x70) =
         *(float *)(param_1 + 0x100) + *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x74) = local_34;
    *(float *)(param_1 + 0x88) =
         *(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0x11c);
    *(float *)(param_1 + 0x8c) =
         *(float *)(param_1 + 0xfc) - *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x11c);
    *(float *)(param_1 + 0x90) =
         *(float *)(param_1 + 0x100) - *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x94) = local_34;
    *(float *)(param_1 + 0xa8) =
         *(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0x118);
    *(float *)(param_1 + 0xac) =
         *(float *)(param_1 + 0xfc) - *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x118);
    *(float *)(param_1 + 0xb0) =
         *(float *)(param_1 + 0x100) - *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0xb4) = local_34;
    *(float *)(param_1 + 0x18) = -*(float *)(param_1 + 0xd8);
    *(float *)(param_1 + 0x1c) = -*(float *)(param_1 + 0xdc);
    *(float *)(param_1 + 0x20) = -*(float *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0xd8);
    *(undefined4 *)(param_1 + 0x24) = local_34;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0xdc);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0xe0);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0xe4);
    *(float *)(param_1 + 0x58) = -*(float *)(param_1 + 200);
    *(float *)(param_1 + 0x5c) = -*(float *)(param_1 + 0xcc);
    *(float *)(param_1 + 0x60) = -*(float *)(param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 200);
    *(undefined4 *)(param_1 + 100) = local_34;
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0xd4);
  }
  else {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x104);
    *(float *)(param_1 + 0x18) =
         -*(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0x118) -
         *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0xe8);
    *(float *)(param_1 + 0x1c) =
         -*(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x118) -
         *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x110);
    *(float *)(param_1 + 0x20) =
         -*(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x118) -
         *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x110);
    *(undefined4 *)(param_1 + 0x24) = local_34;
    *(float *)(param_1 + 0x38) =
         *(float *)(param_1 + 0x118) * *(float *)(param_1 + 0xd8) +
         *(float *)(param_1 + 0x114) * *(float *)(param_1 + 0xe8);
    *(float *)(param_1 + 0x3c) =
         *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x118) +
         *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x114);
    *(float *)(param_1 + 0x40) =
         *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0x118) +
         *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x44) = local_34;
    *(float *)(param_1 + 0x58) =
         *(float *)(param_1 + 0x118) * -*(float *)(param_1 + 200) -
         *(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0xe8);
    *(float *)(param_1 + 0x5c) =
         -*(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x118) -
         *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x60) =
         -*(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x118) -
         *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x10c);
    *(undefined4 *)(param_1 + 100) = local_34;
    *(float *)(param_1 + 0x78) =
         *(float *)(param_1 + 200) * *(float *)(param_1 + 0x118) +
         *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0x108);
    *(float *)(param_1 + 0x7c) =
         *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x118) +
         *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x108);
    *(float *)(param_1 + 0x80) =
         *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x118) +
         *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x84) = local_34;
    FUN_0040f340((float *)(param_1 + 0x18));
    FUN_0040f340((float *)(param_1 + 0x38));
    FUN_0040f340((float *)(param_1 + 0x58));
    FUN_0040f340((float *)(param_1 + 0x78));
    *(float *)(param_1 + 0x88) =
         *(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0x11c) * *(float *)(param_1 + 0xe8);
    *(float *)(param_1 + 0x8c) =
         *(float *)(param_1 + 0xfc) - *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x11c);
    *(float *)(param_1 + 0x90) =
         *(float *)(param_1 + 0x100) - *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x11c);
    *(undefined4 *)(param_1 + 0x94) = local_34;
    *(float *)(param_1 + 0xa8) =
         *(float *)(param_1 + 0xf8) - *(float *)(param_1 + 0x118) * *(float *)(param_1 + 0xe8);
    *(float *)(param_1 + 0xac) =
         *(float *)(param_1 + 0xfc) - *(float *)(param_1 + 0xec) * *(float *)(param_1 + 0x118);
    *(float *)(param_1 + 0xb0) =
         *(float *)(param_1 + 0x100) - *(float *)(param_1 + 0xf0) * *(float *)(param_1 + 0x118);
    *(undefined4 *)(param_1 + 0xb4) = local_34;
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0xf4);
  *(float *)(param_1 + 0xb8) = -*(float *)(param_1 + 0xe8);
  *(float *)(param_1 + 0xbc) = -*(float *)(param_1 + 0xec);
  *(float *)(param_1 + 0xc0) = -*(float *)(param_1 + 0xf0);
  *(undefined4 *)(param_1 + 0xc4) = local_34;
  return -*(float *)(param_1 + 0xf0);
}

