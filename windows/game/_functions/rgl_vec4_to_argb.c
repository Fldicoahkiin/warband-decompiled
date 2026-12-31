// rgl_vec4_to_argb(rglVec3 const&)  Windows 0x41ea90

uint FUN_0041ea90(float *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  
  local_8 = (uint)(longlong)ROUND(param_1[3] * 256.0);
  uVar1 = local_8;
  local_8 = (uint)(longlong)ROUND(*param_1 * 256.0);
  uVar2 = local_8;
  local_8 = (uint)(longlong)ROUND(param_1[1] * 256.0);
  uVar3 = local_8;
  local_8 = (uint)(longlong)ROUND(param_1[2] * 256.0);
  if (0xfe < uVar1) {
    uVar1 = 0xff;
  }
  if (0xfe < uVar2) {
    uVar2 = 0xff;
  }
  if (0xfe < uVar3) {
    uVar3 = 0xff;
  }
  if (0xfe < local_8) {
    local_8 = 0xff;
  }
  return ((uVar1 << 8 | uVar2) << 8 | uVar3) << 8 | local_8;
}

