// hkpExtendedMeshShape::getChildShape(unsigned int, hkpShapeBufferStorage&) const  macOS 0x1008ca530

undefined8 * FUN_1008ca530(long param_1,uint param_2,undefined8 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  long lVar7;
  byte bVar8;
  ushort uVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  undefined2 uVar13;
  uint uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStack_1a9 [81];
  undefined1 local_158 [48];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_c9 [145];
  long local_38;
  
  puVar11 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  bVar8 = (byte)*(undefined4 *)(param_1 + 0xe8);
  uVar14 = (param_2 & 0x7fffffff) >> (0x20 - bVar8 & 0x1f);
  uVar18 = 0xffffffffU >> (bVar8 & 0x1f) & param_2;
  if ((int)param_2 < 0) {
    puVar16 = (undefined8 *)((ulong)auStack_1a9 & 0xffffffffffffffb0);
    lVar7 = *(long *)(param_1 + 0x100);
    lVar17 = (long)(int)uVar14 * 0x50;
    *puVar16 = *(undefined8 *)(lVar7 + lVar17);
    puVar16[1] = *(undefined8 *)(lVar7 + 8 + lVar17);
    puVar16[2] = *(undefined8 *)(lVar7 + 0x10 + lVar17);
    puVar16[3] = *(undefined8 *)(lVar7 + 0x18 + lVar17);
    puVar16[4] = *(undefined8 *)(lVar7 + 0x20 + lVar17);
    puVar16[5] = *(undefined8 *)(lVar7 + 0x28 + lVar17);
    puVar16[6] = *(undefined8 *)(lVar7 + 0x30 + lVar17);
    puVar16[7] = *(undefined8 *)(lVar7 + 0x38 + lVar17);
    puVar16[8] = *(undefined8 *)(lVar7 + 0x40 + lVar17);
    puVar16[9] = *(undefined8 *)(lVar7 + 0x48 + lVar17);
    puVar12 = *(undefined8 **)(puVar16[4] + (long)(int)uVar18 * 8);
    uVar14 = *(uint *)((long)puVar16 + 0x4c) & 0xc0ffffff;
    if (uVar14 == 1) {
      FUN_1008af560(*(undefined4 *)(puVar12 + 3),param_3,10,puVar12,0);
      *param_3 = &PTR_FUN_100dcee50;
      uVar2 = *(undefined4 *)((long)puVar16 + 0x44);
      uVar3 = *(undefined4 *)(puVar16 + 9);
      *(undefined4 *)(param_3 + 8) = *(undefined4 *)(puVar16 + 8);
      *(undefined4 *)((long)param_3 + 0x44) = uVar2;
      *(undefined4 *)(param_3 + 9) = uVar3;
      *(undefined4 *)((long)param_3 + 0x4c) = 0;
      *(undefined4 *)(param_3 + 6) = 0;
    }
    else if (uVar14 == 0) {
      param_3 = puVar12;
    }
    else {
      FUN_1008061a0(local_158,puVar16 + 6);
      local_128 = *(undefined4 *)(puVar16 + 8);
      uStack_124 = *(undefined4 *)((long)puVar16 + 0x44);
      uStack_120 = *(undefined4 *)(puVar16 + 9);
      uStack_11c = *(undefined4 *)((long)puVar16 + 0x4c);
      FUN_10087b050(param_3,puVar12,local_158,0);
    }
  }
  else {
    if (*(int *)(param_1 + 0xf8) == 1) {
      puVar12 = (undefined8 *)(param_1 + 0x30);
    }
    else {
      puVar12 = (undefined8 *)((ulong)auStack_c9 & 0xffffffffffffff70);
      lVar7 = *(long *)(param_1 + 0xf0);
      lVar17 = (long)(int)uVar14 * 0x90;
      *puVar12 = *(undefined8 *)(lVar7 + lVar17);
      puVar12[1] = *(undefined8 *)(lVar7 + 8 + lVar17);
      puVar12[2] = *(undefined8 *)(lVar7 + 0x10 + lVar17);
      puVar12[3] = *(undefined8 *)(lVar7 + 0x18 + lVar17);
      puVar12[4] = *(undefined8 *)(lVar7 + 0x20 + lVar17);
      puVar12[5] = *(undefined8 *)(lVar7 + 0x28 + lVar17);
      puVar12[6] = *(undefined8 *)(lVar7 + 0x30 + lVar17);
      puVar12[7] = *(undefined8 *)(lVar7 + 0x38 + lVar17);
      puVar12[8] = *(undefined8 *)(lVar7 + 0x40 + lVar17);
      puVar12[9] = *(undefined8 *)(lVar7 + 0x48 + lVar17);
      puVar12[10] = *(undefined8 *)(lVar7 + 0x50 + lVar17);
      puVar12[0xb] = *(undefined8 *)(lVar7 + 0x58 + lVar17);
      puVar12[0xc] = *(undefined8 *)(lVar7 + 0x60 + lVar17);
      puVar12[0xd] = *(undefined8 *)(lVar7 + 0x68 + lVar17);
      puVar12[0xe] = *(undefined8 *)(lVar7 + 0x70 + lVar17);
      puVar12[0xf] = *(undefined8 *)(lVar7 + 0x78 + lVar17);
      puVar12[0x10] = *(undefined8 *)(lVar7 + 0x80 + lVar17);
      puVar12[0x11] = *(undefined8 *)(lVar7 + 0x88 + lVar17);
    }
    uVar2 = DAT_1012c18d8;
    uVar9 = (short)*(char *)((long)puVar12 + 0x4b) & (ushort)uVar18;
    lVar7 = puVar12[7];
    lVar17 = (long)(int)(*(ushort *)(puVar12 + 9) * uVar18);
    puVar1 = (uint *)(lVar7 + lVar17);
    cVar6 = *(char *)((long)puVar12 + 0x4a);
    if (cVar6 == '\x03') {
      uVar14 = *puVar1;
      uVar20 = puVar1[(short)(uVar9 + 1)];
      uVar19 = puVar1[(short)((uVar9 ^ 1) + 1)];
    }
    else if (cVar6 == '\x02') {
      uVar14 = (uint)(ushort)*puVar1;
      uVar20 = (uint)*(ushort *)((long)puVar1 + (long)(short)(uVar9 + 1) * 2);
      uVar19 = (uint)*(ushort *)((long)puVar1 + (long)(short)((uVar9 ^ 1) + 1) * 2);
    }
    else {
      uVar19 = 0;
      uVar20 = 0;
      uVar14 = 0;
      if (cVar6 == '\x01') {
        uVar14 = (uint)*(byte *)(lVar7 + lVar17);
        uVar20 = (uint)*(byte *)(lVar7 + (short)(uVar9 + 1) + lVar17);
        uVar19 = (uint)*(byte *)(lVar7 + (short)((uVar9 ^ 1) + 1) + lVar17);
      }
    }
    lVar7 = puVar12[5];
    uVar9 = *(ushort *)(puVar12 + 8);
    *(undefined4 *)(param_3 + 1) = 0xffff0001;
    *(undefined1 *)((long)param_3 + 0xd) = 4;
    *(undefined1 *)((long)param_3 + 0xe) = 0;
    *(undefined1 *)((long)param_3 + 0xf) = 0;
    param_3[2] = 0;
    *(undefined4 *)(param_3 + 3) = uVar2;
    *param_3 = &PTR_FUN_100dcb530;
    *(undefined2 *)((long)param_3 + 0x1c) = 0;
    *(undefined1 *)((long)param_3 + 0x1e) = 6;
    param_3[0xb] = 0;
    param_3[10] = 0;
    *(undefined1 *)((long)param_3 + 0x1f) = 0;
    *(undefined1 *)((long)param_3 + 0xc) = 2;
    param_3[2] = puVar12[3];
    *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 300);
    *(undefined1 *)((long)param_3 + 0x1e) = *(undefined1 *)(param_1 + 0x120);
    *(bool *)((long)param_3 + 0x1f) =
         0.0 < *(float *)(puVar12 + 0xb) * *(float *)(puVar12 + 0xb) +
               *(float *)((long)puVar12 + 0x54) * *(float *)((long)puVar12 + 0x54) +
               *(float *)(puVar12 + 10) * *(float *)(puVar12 + 10);
    fVar21 = *(float *)(puVar12 + 10);
    uVar2 = *(undefined4 *)((long)puVar12 + 0x54);
    uVar3 = *(undefined4 *)(puVar12 + 0xb);
    uVar10 = *(undefined4 *)((long)puVar12 + 0x5c);
    *(float *)(param_3 + 10) = fVar21;
    *(undefined4 *)((long)param_3 + 0x54) = uVar2;
    *(undefined4 *)(param_3 + 0xb) = uVar3;
    *(undefined4 *)((long)param_3 + 0x5c) = uVar10;
    if (*(int *)(param_1 + 0x118) == 0) {
      uVar13 = 0;
    }
    else {
      uVar13 = *(undefined2 *)
                (*(long *)(param_1 + 0x110) +
                (long)(int)(uVar18 + *(int *)((long)puVar12 + 0x44)) * 2);
    }
    *(undefined2 *)((long)param_3 + 0x1c) = uVar13;
    lVar15 = (long)(int)(uVar14 * uVar9);
    lVar17 = (long)(int)(uVar20 * uVar9);
    fVar37 = *(float *)(puVar12 + 0x10);
    fVar34 = *(float *)(lVar15 + lVar7) * fVar37;
    fVar36 = *(float *)((long)puVar12 + 0x84);
    fVar29 = *(float *)(lVar15 + 4 + lVar7) * fVar36;
    fVar38 = *(float *)(puVar12 + 0x11);
    fVar22 = *(float *)(lVar15 + 8 + lVar7) * fVar38;
    fVar21 = fVar21 * *(float *)((long)puVar12 + 0x8c);
    fVar25 = *(float *)((long)puVar12 + 0x7c);
    fVar26 = fVar25 * fVar25 - 0.5;
    fVar24 = *(float *)(puVar12 + 0xe);
    fVar4 = *(float *)((long)puVar12 + 0x74);
    fVar5 = *(float *)(puVar12 + 0xf);
    fVar27 = fVar22 * fVar5 + fVar29 * fVar4 + fVar34 * fVar24;
    fVar30 = (fVar22 * fVar4 - fVar29 * fVar5) * fVar25 + fVar27 * fVar24 + fVar34 * fVar26;
    fVar31 = (fVar34 * fVar5 - fVar22 * fVar24) * fVar25 + fVar27 * fVar4 + fVar29 * fVar26;
    fVar32 = (fVar29 * fVar24 - fVar34 * fVar4) * fVar25 + fVar27 * fVar5 + fVar22 * fVar26;
    fVar33 = fVar25 * 0.0 + fVar27 * fVar25 + fVar21 * fVar26;
    fVar35 = *(float *)(lVar17 + lVar7) * fVar37;
    fVar22 = *(float *)(lVar17 + 4 + lVar7) * fVar36;
    fVar28 = *(float *)(lVar17 + 8 + lVar7) * fVar38;
    fVar27 = fVar28 * fVar5 + fVar22 * fVar4 + fVar35 * fVar24;
    lVar17 = (long)(int)(uVar19 * uVar9);
    fVar29 = (fVar28 * fVar4 - fVar22 * fVar5) * fVar25 + fVar27 * fVar24 + fVar35 * fVar26;
    fVar34 = (fVar35 * fVar5 - fVar28 * fVar24) * fVar25 + fVar27 * fVar4 + fVar22 * fVar26;
    fVar28 = (fVar22 * fVar24 - fVar35 * fVar4) * fVar25 + fVar27 * fVar5 + fVar28 * fVar26;
    fVar27 = fVar25 * 0.0 + fVar27 * fVar25 + fVar21 * fVar26;
    fVar37 = fVar37 * *(float *)(lVar17 + lVar7);
    fVar36 = fVar36 * *(float *)(lVar17 + 4 + lVar7);
    fVar38 = fVar38 * *(float *)(lVar17 + 8 + lVar7);
    fVar22 = fVar38 * fVar5 + fVar36 * fVar4 + fVar37 * fVar24;
    fVar35 = (fVar38 * fVar4 - fVar36 * fVar5) * fVar25 + fVar22 * fVar24 + fVar37 * fVar26;
    fVar23 = (fVar5 * fVar37 - fVar38 * fVar24) * fVar25 + fVar22 * fVar4 + fVar36 * fVar26;
    fVar24 = (fVar36 * fVar24 - fVar37 * fVar4) * fVar25 + fVar22 * fVar5 + fVar38 * fVar26;
    fVar25 = fVar25 * 0.0 + fVar22 * fVar25 + fVar21 * fVar26;
    fVar21 = *(float *)(puVar12 + 0xc);
    fVar37 = *(float *)((long)puVar12 + 100);
    fVar36 = *(float *)(puVar12 + 0xd);
    fVar38 = *(float *)((long)puVar12 + 0x6c);
    *(float *)(param_3 + 4) = fVar30 + fVar30 + fVar21;
    *(float *)((long)param_3 + 0x24) = fVar31 + fVar31 + fVar37;
    *(float *)(param_3 + 5) = fVar32 + fVar32 + fVar36;
    *(float *)((long)param_3 + 0x2c) = fVar33 + fVar33 + fVar38;
    *(float *)(param_3 + 6) = fVar29 + fVar29 + fVar21;
    *(float *)((long)param_3 + 0x34) = fVar34 + fVar34 + fVar37;
    *(float *)(param_3 + 7) = fVar28 + fVar28 + fVar36;
    *(float *)((long)param_3 + 0x3c) = fVar27 + fVar27 + fVar38;
    *(float *)(param_3 + 8) = fVar35 + fVar35 + fVar21;
    *(float *)((long)param_3 + 0x44) = fVar23 + fVar23 + fVar37;
    *(float *)(param_3 + 9) = fVar24 + fVar24 + fVar36;
    *(float *)((long)param_3 + 0x4c) = fVar25 + fVar25 + fVar38;
  }
  if (*(long *)puVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_3;
}

