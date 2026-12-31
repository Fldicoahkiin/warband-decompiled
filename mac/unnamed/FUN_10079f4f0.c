// FUN_10079f4f0  macOS 0x10079f4f0

void FUN_10079f4f0(long param_1,int param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_50;
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_2 < 2) {
LAB_10079f8fb:
    if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return;
  }
  iVar6 = 1;
LAB_10079f540:
  bVar3 = false;
  lVar9 = 0;
  do {
    iVar8 = (int)lVar9 + -1;
    lVar10 = lVar9 * 0x100000000;
    puVar4 = (undefined8 *)(lVar9 * 0x170 + param_1);
    do {
      puVar7 = puVar4;
      iVar8 = iVar8 + 1;
      if (param_2 - iVar6 <= iVar8) {
        iVar6 = iVar6 + 1;
        if ((param_2 <= iVar6) || (!bVar3)) goto LAB_10079f8fb;
        goto LAB_10079f540;
      }
      lVar10 = lVar10 + 0x100000000;
      puVar4 = puVar7 + 0x2e;
      cVar5 = (*param_3)(puVar7 + 0x2e,puVar7);
    } while (cVar5 == '\0');
    _memcpy(&local_1a8,puVar4,0x150);
    uVar1 = *(undefined4 *)(puVar7 + 0x58);
    uVar2 = *(undefined4 *)((long)puVar7 + 0x2c4);
    local_40 = *(undefined1 *)(puVar7 + 0x5b);
    local_50 = puVar7[0x59];
    local_48 = puVar7[0x5a];
    puVar7[0x31] = puVar7[3];
    puVar7[0x30] = puVar7[2];
    puVar7[0x2f] = puVar7[1];
    *puVar4 = *puVar7;
    puVar7[0x32] = puVar7[4];
    puVar7[0x33] = puVar7[5];
    puVar7[0x34] = puVar7[6];
    puVar7[0x35] = puVar7[7];
    puVar7[0x36] = puVar7[8];
    puVar7[0x37] = puVar7[9];
    puVar7[0x38] = puVar7[10];
    puVar7[0x39] = puVar7[0xb];
    puVar7[0x3a] = puVar7[0xc];
    puVar7[0x3b] = puVar7[0xd];
    puVar7[0x3c] = puVar7[0xe];
    puVar7[0x3d] = puVar7[0xf];
    puVar7[0x3e] = puVar7[0x10];
    puVar7[0x3f] = puVar7[0x11];
    puVar7[0x40] = puVar7[0x12];
    puVar7[0x41] = puVar7[0x13];
    puVar7[0x42] = puVar7[0x14];
    puVar7[0x43] = puVar7[0x15];
    puVar7[0x44] = puVar7[0x16];
    puVar7[0x45] = puVar7[0x17];
    puVar7[0x46] = puVar7[0x18];
    puVar7[0x47] = puVar7[0x19];
    puVar7[0x48] = puVar7[0x1a];
    puVar7[0x49] = puVar7[0x1b];
    puVar7[0x4a] = puVar7[0x1c];
    puVar7[0x4b] = puVar7[0x1d];
    puVar7[0x4c] = puVar7[0x1e];
    puVar7[0x4d] = puVar7[0x1f];
    puVar7[0x4e] = puVar7[0x20];
    puVar7[0x4f] = puVar7[0x21];
    puVar7[0x50] = puVar7[0x22];
    puVar7[0x51] = puVar7[0x23];
    puVar7[0x52] = puVar7[0x24];
    puVar7[0x53] = puVar7[0x25];
    puVar7[0x54] = puVar7[0x26];
    puVar7[0x55] = puVar7[0x27];
    puVar7[0x56] = puVar7[0x28];
    puVar7[0x57] = puVar7[0x29];
    *(undefined4 *)(puVar7 + 0x58) = *(undefined4 *)(puVar7 + 0x2a);
    *(undefined4 *)((long)puVar7 + 0x2c4) = *(undefined4 *)((long)puVar7 + 0x154);
    *(undefined1 *)(puVar7 + 0x5b) = *(undefined1 *)(puVar7 + 0x2d);
    puVar7[0x5a] = puVar7[0x2c];
    puVar7[0x59] = puVar7[0x2b];
    puVar7[3] = local_190;
    puVar7[2] = local_198;
    puVar7[1] = local_1a0;
    *puVar7 = local_1a8;
    puVar7[4] = local_188;
    puVar7[5] = uStack_180;
    puVar7[6] = local_178;
    puVar7[7] = uStack_170;
    puVar7[8] = local_168;
    puVar7[9] = uStack_160;
    puVar7[10] = local_158;
    puVar7[0xb] = uStack_150;
    puVar7[0xc] = local_148;
    puVar7[0xd] = uStack_140;
    puVar7[0xe] = local_138;
    puVar7[0xf] = uStack_130;
    puVar7[0x10] = local_128;
    puVar7[0x11] = uStack_120;
    puVar7[0x12] = local_118;
    puVar7[0x13] = uStack_110;
    puVar7[0x14] = local_108;
    puVar7[0x15] = uStack_100;
    puVar7[0x16] = local_f8;
    puVar7[0x17] = uStack_f0;
    puVar7[0x18] = local_e8;
    puVar7[0x19] = uStack_e0;
    puVar7[0x1a] = local_d8;
    puVar7[0x1b] = uStack_d0;
    puVar7[0x1c] = local_c8;
    puVar7[0x1d] = uStack_c0;
    puVar7[0x1e] = local_b8;
    puVar7[0x1f] = uStack_b0;
    puVar7[0x20] = local_a8;
    puVar7[0x21] = uStack_a0;
    puVar7[0x22] = local_98;
    puVar7[0x23] = uStack_90;
    puVar7[0x24] = local_88;
    puVar7[0x25] = uStack_80;
    puVar7[0x26] = local_78;
    puVar7[0x27] = uStack_70;
    puVar7[0x28] = local_68;
    puVar7[0x29] = uStack_60;
    *(undefined4 *)(puVar7 + 0x2a) = uVar1;
    *(undefined4 *)((long)puVar7 + 0x154) = uVar2;
    *(undefined1 *)(puVar7 + 0x2d) = local_40;
    puVar7[0x2c] = local_48;
    puVar7[0x2b] = local_50;
    lVar9 = lVar10 >> 0x20;
    bVar3 = true;
  } while( true );
}

