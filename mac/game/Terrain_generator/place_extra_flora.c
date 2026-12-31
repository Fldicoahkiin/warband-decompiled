// Terrain_generator::place_extra_flora(int, rglMatrix_frame const&, rglVec3 const&, int, bool)  macOS 0x100a2d9d2

void FUN_100a2d9d2(int param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined1 param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(ulong *)(DAT_102826718 + 0x98 + (long)param_1 * 0xb8);
  if ((uVar1 & 0x80000) == 0) {
    if ((uVar1 & 0x400000) == 0) {
      if ((uVar1 & 0x2000000) == 0) {
        puVar2 = (undefined4 *)&DAT_1037b88e0;
      }
      else {
        puVar2 = (undefined4 *)&DAT_1037b9528;
      }
    }
    else {
      puVar2 = (undefined4 *)&DAT_1037b8cf8;
    }
  }
  else {
    puVar2 = &DAT_1037b9110;
  }
  FUN_100a3043c(puVar2,param_1,param_2,param_3,param_4,param_5);
  return;
}

