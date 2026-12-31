// FUN_100886c20  macOS 0x100886c20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100886c20(long *param_1,float *param_2,float *param_3,undefined8 *param_4)

{
  uint uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  auVar6._0_4_ = *param_3 - (param_2[4] + *param_2) * 0.5;
  auVar6._4_4_ = param_3[1] - (param_2[5] + param_2[1]) * 0.5;
  auVar6._8_4_ = param_3[2] - (param_2[6] + param_2[2]) * 0.5;
  auVar6._12_4_ = param_3[3] - (param_2[7] + param_2[3]) * 0.5;
  fVar7 = auVar6._0_4_;
  if (0.0 <= auVar6._0_4_) {
    fVar7 = 0.0;
  }
  fVar8 = auVar6._4_4_;
  if (0.0 <= auVar6._4_4_) {
    fVar8 = 0.0;
  }
  fVar9 = auVar6._8_4_;
  if (0.0 <= auVar6._8_4_) {
    fVar9 = 0.0;
  }
  fVar10 = auVar6._12_4_;
  if (0.0 <= auVar6._12_4_) {
    fVar10 = 0.0;
  }
  auVar6 = maxps(auVar6,_DAT_100b47010);
  local_58 = (float)*(undefined8 *)param_2;
  fStack_54 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
  fStack_4c = (float)((ulong)*(undefined8 *)(param_2 + 2) >> 0x20);
  fStack_50 = (float)*(undefined8 *)(param_2 + 2);
  _local_58 = CONCAT44(fStack_54 + fVar8,fVar7 + local_58);
  _fStack_50 = CONCAT44(fStack_4c + fVar10,fStack_50 + fVar9);
  local_48 = (float)*(undefined8 *)(param_2 + 4);
  fStack_44 = (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  fStack_40 = (float)*(undefined8 *)(param_2 + 6);
  fStack_3c = (float)((ulong)*(undefined8 *)(param_2 + 6) >> 0x20);
  _local_48 = CONCAT44(auVar6._4_4_ + fStack_44,auVar6._0_4_ + local_48);
  _fStack_40 = CONCAT44(auVar6._12_4_ + fStack_3c,auVar6._8_4_ + fStack_40);
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  if (0x1fff < *(int *)((long)pvVar2 + 0x10)) {
    puVar3 = *(undefined4 **)((long)pvVar2 + 0x18);
    if (puVar3 + 0x800 <= *(undefined4 **)((long)pvVar2 + 0x20)) {
      *(undefined4 **)((long)pvVar2 + 0x18) = puVar3 + 0x800;
      goto LAB_100886d17;
    }
  }
  puVar3 = (undefined4 *)FUN_1008137f0(pvVar2,0x2000);
LAB_100886d17:
  uVar1 = (**(code **)(*param_1 + 0xa8))(param_1,&local_58,puVar3,0x800);
  uVar5 = 0x800;
  if ((int)uVar1 < 0x801) {
    uVar5 = uVar1;
  }
  if (uVar5 == 0) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    if (((0x1fff < *(int *)((long)pvVar2 + 0x10)) &&
        (puVar3 + 0x800 == *(undefined4 **)((long)pvVar2 + 0x18))) &&
       (*(undefined4 **)((long)pvVar2 + 0x28) != puVar3)) {
      *(undefined4 **)((long)pvVar2 + 0x18) = puVar3;
      return;
    }
  }
  else {
    if (0 < (int)uVar5) {
      uVar5 = 0xfffff7ff;
      if (-0x802 < (int)~uVar1) {
        uVar5 = ~uVar1;
      }
      uVar5 = ~uVar5;
      puVar4 = puVar3;
      do {
        (**(code **)*param_4)(param_4,*puVar4);
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    if (((0x1fff < *(int *)((long)pvVar2 + 0x10)) &&
        (puVar3 + 0x800 == *(undefined4 **)((long)pvVar2 + 0x18))) &&
       (*(undefined4 **)((long)pvVar2 + 0x28) != puVar3)) {
      *(undefined4 **)((long)pvVar2 + 0x18) = puVar3;
      return;
    }
  }
  FUN_100813ba0(pvVar2,puVar3,0x2000);
                    /* WARNING: Read-only address (ram,0x000100b47010) is written */
  return;
}

