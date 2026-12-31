// Item_kind::get_weapon_frame() const  macOS 0x100a76f1e

void FUN_100a76f1e(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  float fVar2;
  float fVar3;
  
  *param_1 = 0x3f800000;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0x3f800000;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  uVar1 = *(ulong *)(param_2 + 0xcb8);
  if (((uint)uVar1 & 0xff000) == 0x40000) {
    param_1[2] = 0xbf80000080000000;
    param_1[3] = 0x80000000;
    *param_1 = 0x80000000bf800000;
    param_1[1] = 0x80000000;
  }
  else if ((*(byte *)(param_2 + 0xcb6) & 4) != 0) {
    param_1[2] = 0xbf80000080000000;
    param_1[3] = 0x80000000;
    if ((uVar1 & 0x7f0000000) == 0xa0000000) {
      param_1[4] = 0x8000000080000000;
      param_1[5] = 0xbf800000;
      fVar2 = (float)*param_1;
      fVar3 = (float)((ulong)*param_1 >> 0x20);
      *param_1 = CONCAT44(fVar3 * 0.7484994 + -0.66313547,fVar2 * 0.7484994 + -0.0);
      param_1[1] = 0;
      param_1[2] = CONCAT44(-0.7484994 - fVar3 * 0.66313547,-0.0 - fVar2 * 0.66313547);
      param_1[3] = 0x80000000;
      fVar2 = (float)*(int *)(param_2 + 0xcf0) * 0.01;
    }
    else {
      *param_1 = 0xbd157887bf7fd45a;
      param_1[1] = 0x80000000;
      param_1[2] = 0xbf7fd45a3d157887;
      param_1[3] = 0;
      fVar2 = (float)*(int *)(param_2 + 0xcf0) * 0.01 + -0.2;
    }
    *(undefined4 *)(param_1 + 6) = 0;
    *(float *)((long)param_1 + 0x34) = fVar2;
    *(undefined4 *)(param_1 + 7) = 0;
  }
  return;
}

