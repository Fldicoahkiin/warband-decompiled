// hkpBvCompressedMeshAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x100890000

void FUN_100890000(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined **local_a8;
  undefined4 local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  pfVar4 = (float *)param_2[2];
  FUN_100804800((float *)&local_a8,pfVar4,(float *)param_1[2]);
  (**(code **)(*(long *)*param_1 + 0x30))
            (*(undefined4 *)(param_3 + 0x10),(long *)*param_1,&local_a8);
  fVar1 = *(float *)(param_3 + 0x60);
  fVar2 = *(float *)(param_3 + 100);
  fVar3 = *(float *)(param_3 + 0x68);
  fStack_5c = fVar3 * pfVar4[10] + fVar2 * pfVar4[9] + fVar1 * pfVar4[8];
  local_68 = pfVar4[2] * fVar3 + pfVar4[1] * fVar2 + *pfVar4 * fVar1 + (local_58 + local_48) * 0.5;
  fStack_64 = pfVar4[6] * fVar3 + pfVar4[5] * fVar2 + pfVar4[4] * fVar1 +
              (fStack_54 + fStack_44) * 0.5;
  fStack_60 = fStack_5c + (fStack_50 + fStack_40) * 0.5;
  fStack_5c = fStack_5c + (fStack_4c + fStack_3c) * 0.5;
  local_a0 = 0x3f800000;
  local_a8 = &PTR_FUN_100dcc010;
  local_98 = param_1;
  local_90 = param_2;
  local_88 = param_3;
  local_80 = param_4;
  local_78 = param_5;
  (**(code **)(*(long *)*param_2 + 0xa0))((long *)*param_2,&local_58,&local_68,&local_a8);
  return;
}

