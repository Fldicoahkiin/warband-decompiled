// Terrain_generator::place_extra_flora_to_set(Placed_flora_set&, int, rglMatrix_frame const&, rglVec3 const&, int, bool)  macOS 0x100a3043c

void FUN_100a3043c(int *param_1,int param_2,undefined8 *param_3,undefined8 *param_4,int param_5,
                  undefined1 param_6)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  if (*param_1 < param_1[4]) {
    piVar2 = (int *)FUN_100948e84(param_1);
    piVar2[0x2c] = 0;
    *piVar2 = param_2;
    uVar3 = FUN_100902a5e(&DAT_102826728,param_3 + 6);
    piVar2[1] = (int)uVar3;
    piVar2[2] = (int)((ulong)uVar3 >> 0x20);
    piVar2[3] = 0;
    iVar1 = *(int *)(DAT_102826718 + 0xa0 + (long)param_2 * 0xb8);
    piVar2[0x19] = (iVar1 * 0x1e + param_5) % iVar1;
    *(undefined1 *)(piVar2 + 0x2d) = param_6;
    uVar3 = *param_4;
    *(undefined8 *)(piVar2 + 0x17) = param_4[1];
    *(undefined8 *)(piVar2 + 0x15) = uVar3;
    *(undefined8 *)(piVar2 + 0x13) = param_3[7];
    *(undefined8 *)(piVar2 + 0x11) = param_3[6];
    *(undefined8 *)(piVar2 + 0xf) = param_3[5];
    *(undefined8 *)(piVar2 + 0xd) = param_3[4];
    *(undefined8 *)(piVar2 + 0xb) = param_3[3];
    *(undefined8 *)(piVar2 + 9) = param_3[2];
    uVar3 = *param_3;
    *(undefined8 *)(piVar2 + 7) = param_3[1];
    *(undefined8 *)(piVar2 + 5) = uVar3;
    *param_1 = *param_1 + 1;
  }
  return;
}

