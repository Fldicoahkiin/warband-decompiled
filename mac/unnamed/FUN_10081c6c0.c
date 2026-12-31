// FUN_10081c6c0  macOS 0x10081c6c0

undefined8 * FUN_10081c6c0(long param_1,undefined8 *param_2,long param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  void *pvVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  
  puVar5 = (undefined8 *)0x0;
  if ((*(int *)(param_2 + 1) == 1) && (puVar5 = (undefined8 *)0x0, *(int *)(param_3 + 8) == 0)) {
    pvVar4 = _pthread_getspecific(DAT_103b88b88);
    puVar5 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                       (*(long **)((long)pvVar4 + 0x58),0x60);
    uVar1 = *(undefined4 *)(param_1 + 0x50);
    uVar2 = *(undefined4 *)(param_1 + 0x54);
    FUN_1007c53a0(puVar5,*(undefined8 *)*param_2,0);
    *puVar5 = &PTR_thunk_FUN_1007c5450_100dbf4b0;
    uVar3 = *(undefined8 *)(param_1 + 0x48);
    puVar5[8] = *(undefined8 *)(param_1 + 0x40);
    puVar5[9] = uVar3;
    *(undefined4 *)(puVar5 + 10) = uVar1;
    *(undefined4 *)((long)puVar5 + 0x54) = uVar2;
    *(undefined1 *)(puVar5 + 0xb) = 1;
    fVar6 = *(float *)((long)puVar5 + 0x4c) * *(float *)((long)puVar5 + 0x4c) +
            *(float *)(puVar5 + 9) * *(float *)(puVar5 + 9) +
            *(float *)((long)puVar5 + 0x44) * *(float *)((long)puVar5 + 0x44) +
            *(float *)(puVar5 + 8) * *(float *)(puVar5 + 8);
    fVar7 = 0.0;
    if (0.0 < fVar6) {
      fVar7 = fVar6 * 0.5;
      fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar7 * fVar6;
      fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar7 * fVar6;
      fVar7 = fVar6 * 1.5 - fVar6 * fVar6 * fVar7 * fVar6;
    }
    *(float *)(puVar5 + 8) = fVar7 * *(float *)(puVar5 + 8);
    *(float *)((long)puVar5 + 0x44) = fVar7 * *(float *)((long)puVar5 + 0x44);
    *(float *)(puVar5 + 9) = fVar7 * *(float *)(puVar5 + 9);
    *(float *)((long)puVar5 + 0x4c) = fVar7 * *(float *)((long)puVar5 + 0x4c);
    *(undefined1 *)(puVar5 + 0xb) = *(undefined1 *)(param_1 + 0x58);
    puVar5[4] = *(undefined8 *)(param_1 + 0x20);
  }
  return puVar5;
}

