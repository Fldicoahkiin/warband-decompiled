// hkpCpuCharacterProxyUtil::linearCastPhantomCast(hkpCharacterProxy const*, hkpLinearCastInput const&, hkpAllCdPointCollector&, hkpAllCdPointCollector*)  macOS 0x100823b10

void FUN_100823b10(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  float fVar6;
  long local_b8;
  long local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  long local_a0;
  long local_98;
  undefined4 local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  float local_44;
  long local_40;
  
  plVar1 = *(long **)(param_1 + 0x80);
  plVar2 = *(long **)(plVar1[2] + 0xb8);
  local_98 = plVar2[4];
  local_a0 = plVar2[3];
  local_b8 = *plVar2;
  local_b0 = plVar2[1];
  local_90 = (undefined4)plVar2[5];
  local_88 = plVar2[6];
  lStack_80 = plVar2[7];
  local_78 = plVar2[8];
  lStack_70 = plVar2[9];
  local_68 = plVar2[10];
  lStack_60 = plVar2[0xb];
  local_40 = plVar2[0x12];
  local_58 = *(undefined8 *)(param_1 + 0x70);
  uStack_50 = *(undefined8 *)(param_1 + 0x78);
  fVar6 = *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
          *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) +
          *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70);
  local_44 = 0.0;
  if (0.0 < fVar6) {
    local_44 = SQRT(fVar6);
  }
  _local_a8 = CONCAT44((int)((ulong)plVar2[2] >> 0x20),*(undefined4 *)(param_2 + 0x14));
  local_48 = *(undefined4 *)(param_2 + 0x10);
  iVar3 = (**(code **)(*plVar1 + 0x40))(plVar1);
  iVar4 = (int)plVar1[0x35];
  if (iVar3 == 1) {
    if (0 < iVar4) {
      lVar5 = (long)iVar4 * 8;
      do {
        lVar5 = lVar5 + -8;
        (**(code **)(local_b8 + 0xc60 +
                    (ulong)*(byte *)((ulong)*(byte *)(**(long **)(plVar1[0x34] + lVar5) + 0xc) +
                                     0x2b0 + (ulong)*(byte *)(plVar1[4] + 0xc) * 0x23 + local_b8) *
                    0x28))(plVar1 + 4,*(long **)(plVar1[0x34] + lVar5),&local_b8,param_3,param_4);
        iVar4 = iVar4 + -1;
      } while (0 < iVar4);
    }
  }
  else if (0 < iVar4) {
    lVar5 = (long)iVar4 * 0x10 + -8;
    do {
      plVar2 = *(long **)(plVar1[0x34] + -8 + lVar5);
      (**(code **)(*plVar2 + 0x38))
                (plVar2,plVar1 + 4,*(undefined8 *)(plVar1[0x34] + lVar5),&local_b8,param_3,param_4);
      lVar5 = lVar5 + -0x10;
      iVar4 = iVar4 + -1;
    } while (0 < iVar4);
  }
  return;
}

