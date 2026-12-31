// Mission::get_mission_cam_color()  Windows 0x5414a0

uint __fastcall FUN_005414a0(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  undefined8 local_8;
  
  if (*(float *)(param_1 + 0xc8ec) <= 0.0) {
    return *(uint *)(param_1 + 0xc8e4);
  }
  local_8 = CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xc8f0) * 2] - *(int *)(param_1 + 0xc8fc))
                     - (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0xc8f0) * 2] <
                             *(uint *)(param_1 + 0xc8f8)),
                     (&DAT_008b84c8)[*(int *)(param_1 + 0xc8f0) * 2] - *(uint *)(param_1 + 0xc8f8));
  fVar1 = (float)((float10)local_8 / (float10)100000.0) / *(float *)(param_1 + 0xc8ec);
  if (1.0 <= fVar1) {
    *(undefined4 *)(param_1 + 0xc8ec) = 0;
    *(uint *)(param_1 + 0xc8e4) = *(uint *)(param_1 + 0xc8e8);
    return *(uint *)(param_1 + 0xc8e8);
  }
  fVar2 = 1.0 - fVar1;
  local_8._0_4_ =
       (uint)(longlong)
             ROUND((float)*(byte *)(param_1 + 0xc8e7) * fVar2 +
                   (float)*(byte *)(param_1 + 0xc8eb) * fVar1);
  uVar3 = (uint)local_8 << 8;
  local_8._0_4_ =
       (uint)(longlong)
             ROUND((float)*(byte *)(param_1 + 0xc8e6) * fVar2 +
                   (float)*(byte *)(param_1 + 0xc8ea) * fVar1);
  uVar3 = uVar3 | (uint)local_8;
  local_8._0_4_ =
       (uint)(longlong)
             ROUND((float)*(byte *)(param_1 + 0xc8e5) * fVar2 +
                   (float)*(byte *)(param_1 + 0xc8e9) * fVar1);
  uVar3 = uVar3 << 8 | (uint)local_8;
  local_8._0_4_ =
       (uint)(longlong)
             ROUND(fVar2 * (float)*(byte *)(param_1 + 0xc8e4) +
                   (float)*(byte *)(param_1 + 0xc8e8) * fVar1);
  return (uint)local_8 | uVar3 << 8;
}

