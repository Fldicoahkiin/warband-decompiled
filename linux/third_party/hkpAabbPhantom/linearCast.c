// hkpAabbPhantom::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*) const  Linux 0x127f4d0

/* hkpAabbPhantom::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&,
   hkpCdPointCollector*) const */

void __thiscall
hkpAabbPhantom::linearCast
          (hkpAabbPhantom *this,hkpCollidable *param_1,hkpLinearCastInput *param_2,
          hkpCdPointCollector *param_3,hkpCdPointCollector *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long *plVar5;
  hkpCollidable *phVar6;
  undefined8 uVar7;
  char cVar8;
  long lVar9;
  undefined8 *in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 in_XMM3 [16];
  undefined1 auVar14 [16];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  
  lVar2 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = "TthkpAabbPhantom::linearCast";
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  lVar9 = *(long *)(this + 0x10);
  lVar4 = *(long *)(param_1 + 0x10);
  local_a8 = *(undefined4 *)(param_2 + 0x14);
  local_58 = *(float *)param_2 - *(float *)(lVar4 + 0x30);
  fStack_54 = *(float *)(param_2 + 4) - *(float *)(lVar4 + 0x34);
  fStack_50 = *(float *)(param_2 + 8) - *(float *)(lVar4 + 0x38);
  fStack_4c = *(float *)(param_2 + 0xc) - *(float *)(lVar4 + 0x3c);
  puVar3 = *(undefined8 **)(lVar9 + 0xb8);
  local_b8 = *puVar3;
  local_88 = puVar3[6];
  uStack_80 = puVar3[7];
  local_b0 = *(undefined4 *)(puVar3 + 1);
  local_ac = *(undefined4 *)((long)puVar3 + 0xc);
  local_a0 = puVar3[3];
  local_98 = puVar3[4];
  local_90 = *(undefined4 *)(puVar3 + 5);
  local_78 = puVar3[8];
  uStack_70 = puVar3[9];
  local_68 = puVar3[10];
  uStack_60 = puVar3[0xb];
  fVar10 = local_58 * local_58;
  fVar12 = fStack_54 * fStack_54;
  fVar13 = fStack_50 * fStack_50;
  local_40 = puVar3[0x12];
  fVar11 = fVar13 + fVar12 + fVar10;
  auVar14._4_4_ = fVar13 + fVar12 + fVar10;
  auVar14._0_4_ = fVar11;
  auVar14._8_4_ = fVar13 + fVar12 + fVar10;
  auVar14._12_4_ = fVar13 + fVar12 + fVar10;
  auVar14 = rsqrtps(in_XMM3,auVar14);
  fVar10 = auVar14._0_4_;
  local_44 = ~-(uint)(fVar11 <= 0.0) &
             (uint)(fVar10 * (float)0x3f000000 * ((float)0x40400000 - fVar11 * fVar10 * fVar10) *
                   fVar11);
  iVar1 = *(int *)(this + 0x118);
  local_48 = *(undefined4 *)(param_2 + 0x10);
  lVar4 = *(long *)(lVar9 + 200);
  plVar5 = *(long **)(lVar9 + 0xc0);
  if (0 < iVar1) {
    lVar9 = 0;
    do {
      phVar6 = *(hkpCollidable **)(*(long *)(this + 0x110) + lVar9);
      cVar8 = (**(code **)(*plVar5 + 0x30))(plVar5,param_1,phVar6);
      if (((*(long *)phVar6 != 0) && (phVar6 != param_1)) && (cVar8 != '\0')) {
        (**(code **)(lVar4 + 0xc60 +
                    (ulong)*(byte *)((ulong)*(byte *)(*(long *)phVar6 + 0xc) + 0x2b0 +
                                    lVar4 + (ulong)*(byte *)(*(long *)param_1 + 0xc) * 0x23) * 0x28)
        )(param_1,phVar6,&local_b8,param_3,param_4);
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != (ulong)(iVar1 - 1) * 8 + 8);
  }
  puVar3 = *(undefined8 **)(lVar2 + 8);
  if (puVar3 < *(undefined8 **)(lVar2 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar7;
    *(undefined8 **)(lVar2 + 8) = puVar3 + 2;
  }
  return;
}

