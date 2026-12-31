// FUN_004fc9a0  Windows 0x4fc9a0

uint FUN_004fc9a0(float *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  local_8 = (uint)(longlong)ROUND(param_1[3] * 128.0 + 128.0);
  uVar1 = local_8;
  local_8 = (uint)(longlong)ROUND(*param_1 * 128.0 + 128.0);
  uVar3 = local_8;
  local_8 = (uint)(longlong)ROUND(param_1[1] * 128.0 + 128.0);
  uVar4 = local_8;
  local_8 = (uint)(longlong)ROUND(param_1[2] * 128.0 + 128.0);
  uVar2 = 0xff;
  if (uVar1 < 0x100) {
    uVar2 = uVar1;
  }
  if (0xff < uVar3) {
    uVar3 = 0xff;
  }
  if (0xff < uVar4) {
    uVar4 = 0xff;
  }
  if (0xff < local_8) {
    local_8 = 0xff;
  }
  return ((uVar2 << 8 | uVar3) << 8 | uVar4) << 8 | local_8;
}

