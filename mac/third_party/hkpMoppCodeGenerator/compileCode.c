// hkpMoppCodeGenerator::compileCode()  macOS 0x10077cb80

undefined8 * FUN_10077cb80(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int iVar5;
  void *pvVar6;
  undefined8 *puVar7;
  uint uVar8;
  
  iVar2 = *(int *)(param_1 + 0x10);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar7 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x40);
  *(undefined4 *)(puVar7 + 1) = 0xffff0001;
  *puVar7 = PTR_vtable_100c101c8 + 0x10;
  puVar7[4] = 0;
  puVar7[5] = 0x8000000000000000;
  puVar7[3] = 0;
  puVar7[2] = 0;
  *(undefined1 *)(puVar7 + 6) = 2;
  iVar1 = iVar2 + 3;
  uVar8 = 0;
  if (0 < iVar1) {
    FUN_1007fb270(&DAT_103b87f60,puVar7 + 4,iVar1,1);
    uVar8 = *(uint *)((long)puVar7 + 0x2c) & 0x3fffffff;
  }
  if ((int)uVar8 < iVar1) {
    iVar5 = uVar8 * 2;
    if ((int)(uVar8 * 2) < iVar1) {
      iVar5 = iVar1;
    }
    FUN_1007fb270(&DAT_103b87f60,puVar7 + 4,iVar5,1);
  }
  *(int *)(puVar7 + 5) = iVar1;
  FUN_10080c4b0(puVar7[4],
                (long)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x10)) +
                *(long *)(param_1 + 0x18),iVar2);
  FUN_10080c4d0((long)iVar2 + puVar7[4],0xcd,3);
  uVar4 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar6 + 0x50) + 0x18))
            (*(long **)((long)pvVar6 + 0x50),uVar4,uVar3);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(int *)(param_1 + 0xc) = iVar2;
  return puVar7;
}

