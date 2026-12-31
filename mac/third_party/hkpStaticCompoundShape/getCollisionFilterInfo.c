// hkpStaticCompoundShape::getCollisionFilterInfo(unsigned int) const  macOS 0x1007598e0

uint FUN_1007598e0(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  void *pvVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar9 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar9 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar9 = "TtSCS::getCollisionFilterInfo";
    uVar3 = rdtsc();
    *(int *)(puVar9 + 1) = (int)uVar3;
    puVar9 = puVar9 + 2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar9;
  }
  lVar2 = *(long *)(param_1 + 0x30);
  lVar8 = (long)(int)(param_2 >> (*(byte *)(param_1 + 0x28) & 0x1f)) * 0x50;
  uVar7 = *(uint *)(lVar2 + 0x3c + lVar8);
  uVar4 = 0;
  if (uVar7 == 0) {
    uVar7 = 0;
  }
  else if ((*(byte *)(lVar2 + 0xc + lVar8) & 1) == 0) {
    uVar7 = *(uint *)(param_1 + 0x2c);
    plVar6 = (long *)(**(code **)(**(long **)(lVar2 + 0x30 + lVar8) + 0x80))();
    uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6,param_2 & uVar7);
    uVar7 = *(uint *)(lVar2 + 0x3c + lVar8);
    puVar9 = *(undefined8 **)((long)pvVar5 + 8);
  }
  uVar1 = *(uint *)(lVar2 + 0x38 + lVar8);
  if (puVar9 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar9 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar9 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar9 + 2;
  }
  return uVar7 & uVar4 | uVar1;
}

