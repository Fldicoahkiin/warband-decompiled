// hkpConvexTranslateShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008c9130

char FUN_1008c9130(long param_1,float *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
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
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcConvTransl";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  local_48 = param_2[8];
  fStack_44 = param_2[9];
  fStack_40 = param_2[10];
  fStack_3c = param_2[0xb];
  local_38 = param_2[0xc];
  fStack_34 = param_2[0xd];
  fStack_30 = param_2[0xe];
  fStack_2c = param_2[0xf];
  _local_68 = CONCAT44(param_2[1] - *(float *)(param_1 + 0x44),*param_2 - *(float *)(param_1 + 0x40)
                      );
  _fStack_60 = CONCAT44(param_2[3] - *(float *)(param_1 + 0x4c),
                        param_2[2] - *(float *)(param_1 + 0x48));
  _local_58 = CONCAT44(param_2[5] - *(float *)(param_1 + 0x44),
                       param_2[4] - *(float *)(param_1 + 0x40));
  _fStack_50 = CONCAT44(param_2[7] - *(float *)(param_1 + 0x4c),
                        param_2[6] - *(float *)(param_1 + 0x48));
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  cVar3 = (**(code **)(**(long **)(param_1 + 0x28) + 0x38))
                    (*(long **)(param_1 + 0x28),&local_68,param_3);
  iVar4 = *(int *)(param_3 + 0x40) + -1;
  *(int *)(param_3 + 0x40) = iVar4;
  if (cVar3 != '\0') {
    *(undefined4 *)(param_3 + 0x20 + (long)iVar4 * 4) = 0;
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  return cVar3;
}

