// hkpShapeCollectionAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Windows 0x69b560

void __thiscall
FUN_0069b560(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int *piVar5;
  int *piVar6;
  undefined1 auStack_222 [18];
  undefined1 auStack_210 [524];
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtShapeCollection";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  piVar5 = (int *)(**(code **)(*(int *)*param_2 + 0x10))();
  iVar2 = *(int *)(param_1 + 0x10);
  piVar6 = *(int **)(param_1 + 0xc);
  while (-1 < iVar2 + -1) {
    iVar2 = *piVar6;
    (**(code **)(*piVar5 + 0x14))(iVar2,auStack_210);
    (**(code **)(*(int *)piVar6[1] + 0xc))(auStack_222 + -6,param_3,param_4,param_5);
    if (*(char *)(param_5 + 4) != '\0') break;
    piVar6 = piVar6 + 2;
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

