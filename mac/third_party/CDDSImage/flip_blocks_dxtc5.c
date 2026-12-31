// nv_dds::CDDSImage::flip_blocks_dxtc5(nv_dds::DXTColBlock*, unsigned int)  macOS 0x100ab07c8

void FUN_100ab07c8(undefined8 param_1,undefined2 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  for (; param_3 != 0; param_3 = param_3 + -1) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    *param_2 = param_2[3];
    param_2[3] = uVar2;
    param_2[1] = param_2[2];
    param_2[2] = uVar3;
    uVar1 = *(undefined1 *)(param_2 + 6);
    *(undefined1 *)(param_2 + 6) = *(undefined1 *)((long)param_2 + 0xf);
    *(undefined1 *)((long)param_2 + 0xf) = uVar1;
    uVar1 = *(undefined1 *)((long)param_2 + 0xd);
    *(undefined1 *)((long)param_2 + 0xd) = *(undefined1 *)(param_2 + 7);
    *(undefined1 *)(param_2 + 7) = uVar1;
    param_2 = param_2 + 8;
  }
  return;
}

