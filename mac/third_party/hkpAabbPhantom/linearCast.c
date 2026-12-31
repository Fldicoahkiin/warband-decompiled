// hkpAabbPhantom::linearCast(hkpCollidable const*, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*) const  macOS 0x1007d1c60

void FUN_1007d1c60(long param_1,long *param_2,float *param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  char cVar7;
  void *pvVar8;
  long lVar9;
  float fVar10;
  undefined8 local_b8;
  undefined8 local_b0;
  float local_a8;
  undefined4 uStack_a4;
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
  float local_48;
  float local_44;
  undefined8 local_40;
  
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "TthkpAabbPhantom::linearCast";
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  lVar3 = param_2[2];
  local_58 = *param_3 - *(float *)(lVar3 + 0x30);
  fStack_54 = param_3[1] - *(float *)(lVar3 + 0x34);
  fStack_50 = param_3[2] - *(float *)(lVar3 + 0x38);
  fStack_4c = param_3[3] - *(float *)(lVar3 + 0x3c);
  lVar3 = *(long *)(param_1 + 0x10);
  puVar2 = *(undefined8 **)(lVar3 + 0xb8);
  local_98 = puVar2[4];
  local_a0 = puVar2[3];
  local_b8 = *puVar2;
  local_b0 = puVar2[1];
  local_90 = *(undefined4 *)(puVar2 + 5);
  local_88 = puVar2[6];
  uStack_80 = puVar2[7];
  local_78 = puVar2[8];
  uStack_70 = puVar2[9];
  local_68 = puVar2[10];
  uStack_60 = puVar2[0xb];
  local_40 = puVar2[0x12];
  fVar10 = fStack_50 * fStack_50 + fStack_54 * fStack_54 + local_58 * local_58;
  local_44 = 0.0;
  if (0.0 < fVar10) {
    local_44 = SQRT(fVar10);
  }
  _local_a8 = CONCAT44((int)((ulong)puVar2[2] >> 0x20),param_3[5]);
  local_48 = param_3[4];
  iVar1 = *(int *)(param_1 + 0x118);
  if (0 < iVar1) {
    plVar4 = *(long **)(lVar3 + 0xc0);
    lVar3 = *(long *)(lVar3 + 200);
    lVar9 = 0;
    do {
      plVar5 = *(long **)(*(long *)(param_1 + 0x110) + lVar9 * 8);
      cVar7 = (**(code **)(*plVar4 + 0x30))(plVar4,param_2,plVar5);
      if (((*plVar5 != 0) && (cVar7 != '\0')) && (plVar5 != param_2)) {
        (**(code **)(lVar3 + 0xc60 +
                    (ulong)*(byte *)((ulong)*(byte *)(*plVar5 + 0xc) + 0x2b0 +
                                    (ulong)*(byte *)(*param_2 + 0xc) * 0x23 + lVar3) * 0x28))
                  (param_2,plVar5,&local_b8,param_4,param_5);
      }
      lVar9 = lVar9 + 1;
    } while (iVar1 != (int)lVar9);
  }
  puVar2 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar2 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
  }
  return;
}

