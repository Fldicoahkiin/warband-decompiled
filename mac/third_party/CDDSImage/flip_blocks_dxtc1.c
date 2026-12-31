// nv_dds::CDDSImage::flip_blocks_dxtc1(nv_dds::DXTColBlock*, unsigned int)  macOS 0x100ab0810

void FUN_100ab0810(undefined8 param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  if (param_3 != 0) {
    puVar3 = (undefined1 *)(param_2 + 7);
    do {
      uVar1 = puVar3[-3];
      uVar2 = puVar3[-2];
      puVar3[-3] = *puVar3;
      *puVar3 = uVar1;
      puVar3[-2] = puVar3[-1];
      puVar3[-1] = uVar2;
      puVar3 = puVar3 + 8;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

