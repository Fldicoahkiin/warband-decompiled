// FUN_100ab06d8  macOS 0x100ab06d8

void FUN_100ab06d8(undefined8 param_1,long param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint3 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  
  if (param_3 != 0) {
    puVar6 = (undefined1 *)(param_2 + 0xf);
    do {
      uVar3 = *(uint3 *)(puVar6 + -0xd);
      uVar4 = (uint)(*(uint3 *)(puVar6 + -10) >> 0xc);
      uVar5 = (uint)*(uint3 *)(puVar6 + -10) << 0xc;
      *(uint *)(puVar6 + -0xd) =
           uVar5 & 0xfc0000 |
           uVar5 & 0x38000 |
           uVar5 & 0x7000 |
           ((uint)(byte)puVar6[-8] << 0x10 & 0x1c0000) >> 0xc | uVar4 & 0x38 |
           ((uint)(byte)puVar6[-8] << 0x10 & 0xe00000) >> 0xc | uVar4 & 7 | *(uint *)(puVar6 + -0xd)
      ;
      uVar4 = (uint)uVar3 << 0xc;
      *(uint *)(puVar6 + -10) =
           (uint)(uVar3 >> 0xc) | uVar4 & 0x7fff | uVar4 & 0x38000 | uVar4 & 0x1c0000 |
           uVar4 & 0xe00000 | *(uint *)(puVar6 + -10) & 0xff000000;
      uVar1 = puVar6[-3];
      uVar2 = puVar6[-2];
      puVar6[-3] = *puVar6;
      *puVar6 = uVar1;
      puVar6[-2] = puVar6[-1];
      puVar6[-1] = uVar2;
      puVar6 = puVar6 + 0x10;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}

