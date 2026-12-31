// hkpCpuCharacterProxyUtil::linearCastPhantomCast(hkpCharacterProxy const*, hkpLinearCastInput const&, hkpAllCdPointCollector&, hkpAllCdPointCollector*)  Linux 0x131fa30

/* hkpCpuCharacterProxyUtil::linearCastPhantomCast(hkpCharacterProxy const*, hkpLinearCastInput
   const&, hkpAllCdPointCollector&, hkpAllCdPointCollector*) */

void hkpCpuCharacterProxyUtil::linearCastPhantomCast
               (hkpCharacterProxy *param_1,hkpLinearCastInput *param_2,
               hkpAllCdPointCollector *param_3,hkpAllCdPointCollector *param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 in_XMM3 [16];
  undefined1 auVar11 [16];
  long local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  long local_a0;
  long local_98;
  undefined4 local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  uint local_44;
  long local_40;
  
  plVar1 = *(long **)(param_1 + 0x80);
  local_a8 = *(undefined4 *)(param_2 + 0x14);
  plVar2 = *(long **)(plVar1[2] + 0xb8);
  local_b8 = *plVar2;
  local_88 = plVar2[6];
  lStack_80 = plVar2[7];
  local_b0 = (undefined4)plVar2[1];
  local_ac = *(undefined4 *)((long)plVar2 + 0xc);
  local_a0 = plVar2[3];
  local_98 = plVar2[4];
  local_90 = (undefined4)plVar2[5];
  local_78 = plVar2[8];
  lStack_70 = plVar2[9];
  local_68 = plVar2[10];
  lStack_60 = plVar2[0xb];
  local_40 = plVar2[0x12];
  local_58 = *(float *)(param_1 + 0x70);
  fStack_54 = *(float *)(param_1 + 0x74);
  fStack_50 = *(float *)(param_1 + 0x78);
  uStack_4c = *(undefined4 *)(param_1 + 0x7c);
  fVar7 = local_58 * local_58;
  fVar9 = fStack_54 * fStack_54;
  fVar10 = fStack_50 * fStack_50;
  fVar8 = fVar10 + fVar9 + fVar7;
  auVar11._4_4_ = fVar10 + fVar9 + fVar7;
  auVar11._0_4_ = fVar8;
  auVar11._8_4_ = fVar10 + fVar9 + fVar7;
  auVar11._12_4_ = fVar10 + fVar9 + fVar7;
  auVar11 = rsqrtps(in_XMM3,auVar11);
  fVar7 = auVar11._0_4_;
  local_48 = *(undefined4 *)(param_2 + 0x10);
  local_44 = ~-(uint)(fVar8 <= 0.0) &
             (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7) * fVar8)
  ;
  iVar3 = (**(code **)(*plVar1 + 0x40))(plVar1);
  if (iVar3 == 1) {
    uVar4 = (int)plVar1[0x35] - 1;
    if (-1 < (int)uVar4) {
      lVar6 = (long)(int)uVar4 * 8;
      do {
        puVar5 = (undefined8 *)(plVar1[0x34] + lVar6);
        lVar6 = lVar6 + -8;
        (**(code **)(local_b8 + 0xc60 +
                    (ulong)*(byte *)((ulong)*(byte *)(*(long *)*puVar5 + 0xc) + 0x2b0 +
                                    local_b8 + (ulong)*(byte *)(plVar1[4] + 0xc) * 0x23) * 0x28))
                  (plVar1 + 4,(long *)*puVar5,&local_b8,param_3,param_4);
      } while (lVar6 != ((long)(int)uVar4 - (ulong)uVar4) * 8 + -8);
    }
  }
  else {
    iVar3 = (int)plVar1[0x35] + -1;
    if (-1 < iVar3) {
      lVar6 = (long)iVar3 << 4;
      do {
        iVar3 = iVar3 + -1;
        puVar5 = (undefined8 *)(plVar1[0x34] + lVar6);
        lVar6 = lVar6 + -0x10;
        plVar2 = (long *)*puVar5;
        (**(code **)(*plVar2 + 0x38))(plVar2,plVar1 + 4,puVar5[1],&local_b8,param_3,param_4);
      } while (iVar3 != -1);
    }
  }
  return;
}

