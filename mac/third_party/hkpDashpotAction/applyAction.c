// hkpDashpotAction::applyAction(hkStepInfo const&)  macOS 0x100828ac0

void FUN_100828ac0(long param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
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
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtDashpot";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  fVar6 = *(float *)(param_2 + 8) * 151.0;
  lVar2 = *(long *)(param_1 + 0x30);
  lVar3 = *(long *)(param_1 + 0x38);
  FUN_1007faba0(&local_48,lVar2 + 0x170,param_1 + 0x40);
  FUN_1007faba0(&local_58,lVar3 + 0x170,param_1 + 0x50);
  fVar7 = *(float *)(param_1 + 0x60) * fVar6;
  fVar6 = fVar6 * *(float *)(param_1 + 100);
  local_68 = fVar6 * (*(float *)(lVar2 + 0x230) - *(float *)(lVar3 + 0x230)) +
             fVar7 * (local_48 - local_58);
  fStack_64 = fVar6 * (*(float *)(lVar2 + 0x234) - *(float *)(lVar3 + 0x234)) +
              fVar7 * (fStack_44 - fStack_54);
  fStack_60 = fVar6 * (*(float *)(lVar2 + 0x238) - *(float *)(lVar3 + 0x238)) +
              fVar7 * (fStack_40 - fStack_50);
  fStack_5c = fVar6 * (*(float *)(lVar2 + 0x23c) - *(float *)(lVar3 + 0x23c)) +
              fVar7 * (fStack_3c - fStack_4c);
  *(float *)(param_1 + 0x70) = local_68;
  *(float *)(param_1 + 0x74) = fStack_64;
  *(float *)(param_1 + 0x78) = fStack_60;
  *(float *)(param_1 + 0x7c) = fStack_5c;
  local_68 = -local_68;
  fStack_64 = -fStack_64;
  fStack_60 = -fStack_60;
  fStack_5c = -fStack_5c;
  FUN_1007c2f90(lVar2);
  (**(code **)(*(long *)(lVar2 + 0x150) + 200))(lVar2 + 0x150,&local_68,&local_48);
  FUN_1007c2f90(lVar3);
  (**(code **)(*(long *)(lVar3 + 0x150) + 200))(lVar3 + 0x150,param_1 + 0x70,&local_58);
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar4 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  return;
}

