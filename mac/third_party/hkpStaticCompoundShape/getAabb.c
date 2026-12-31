// hkpStaticCompoundShape::getAabb(hkTransformf const&, float, hkAabb&) const  macOS 0x100758810

void FUN_100758810(float param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtSCS::getAabb";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  local_48 = *(undefined8 *)(param_2 + 0x70);
  uStack_40 = *(undefined8 *)(param_2 + 0x78);
  local_38 = *(float *)(param_2 + 0x80);
  fStack_34 = *(float *)(param_2 + 0x84);
  fStack_30 = *(float *)(param_2 + 0x88);
  fStack_2c = *(float *)(param_2 + 0x8c);
  FUN_100804da0(param_3,&local_48,&local_48);
  local_48 = CONCAT44(local_48._4_4_ - param_1,(float)local_48 - param_1);
  uStack_40 = CONCAT44(uStack_40._4_4_ - param_1,(float)uStack_40 - param_1);
  *param_4 = local_48;
  param_4[1] = uStack_40;
  param_4[2] = CONCAT44(fStack_34 + param_1,local_38 + param_1);
  param_4[3] = CONCAT44(fStack_2c + param_1,fStack_30 + param_1);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  return;
}

