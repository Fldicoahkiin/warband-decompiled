// FUN_100248fa0  macOS 0x100248fa0

void FUN_100248fa0(undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long *plVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"elbowAxisLS");
  FUN_1007f31a0(local_50,param_1,"backHandNormalInHandSpace");
  FUN_1007f31a0(local_60,param_1,"cosineMaxElbowAngle");
  FUN_1007f31a0(local_70,param_1,"cosineMinElbowAngle");
  FUN_1007f31a0(local_80,param_2,"hands");
  plVar5 = (long *)FUN_1007f3230(local_80);
  plVar5[1] = 0x200000002;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar7 = (undefined4 *)
           (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x60);
  *plVar5 = (long)puVar7;
  puVar8 = (undefined4 *)FUN_1007f3300(local_40,0);
  uVar2 = puVar8[1];
  uVar3 = puVar8[2];
  uVar4 = puVar8[3];
  *puVar7 = *puVar8;
  puVar7[1] = uVar2;
  puVar7[2] = uVar3;
  puVar7[3] = uVar4;
  lVar1 = *plVar5;
  puVar7 = (undefined4 *)FUN_1007f3300(local_40,1);
  uVar2 = puVar7[1];
  uVar3 = puVar7[2];
  uVar4 = puVar7[3];
  *(undefined4 *)(lVar1 + 0x30) = *puVar7;
  *(undefined4 *)(lVar1 + 0x34) = uVar2;
  *(undefined4 *)(lVar1 + 0x38) = uVar3;
  *(undefined4 *)(lVar1 + 0x3c) = uVar4;
  lVar1 = *plVar5;
  puVar7 = (undefined4 *)FUN_1007f3300(local_50,0);
  uVar2 = puVar7[1];
  uVar3 = puVar7[2];
  uVar4 = puVar7[3];
  *(undefined4 *)(lVar1 + 0x10) = *puVar7;
  *(undefined4 *)(lVar1 + 0x14) = uVar2;
  *(undefined4 *)(lVar1 + 0x18) = uVar3;
  *(undefined4 *)(lVar1 + 0x1c) = uVar4;
  lVar1 = *plVar5;
  puVar7 = (undefined4 *)FUN_1007f3300(local_50,1);
  uVar2 = puVar7[1];
  uVar3 = puVar7[2];
  uVar4 = puVar7[3];
  *(undefined4 *)(lVar1 + 0x40) = *puVar7;
  *(undefined4 *)(lVar1 + 0x44) = uVar2;
  *(undefined4 *)(lVar1 + 0x48) = uVar3;
  *(undefined4 *)(lVar1 + 0x4c) = uVar4;
  puVar7 = (undefined4 *)FUN_1007f3280(local_60,0);
  *(undefined4 *)(*plVar5 + 0x20) = *puVar7;
  puVar7 = (undefined4 *)FUN_1007f3280(local_60,1);
  *(undefined4 *)(*plVar5 + 0x50) = *puVar7;
  puVar7 = (undefined4 *)FUN_1007f3280(local_70,0);
  *(undefined4 *)(*plVar5 + 0x24) = *puVar7;
  puVar7 = (undefined4 *)FUN_1007f3280(local_70,1);
  *(undefined4 *)(*plVar5 + 0x54) = *puVar7;
  *(undefined2 *)(*plVar5 + 0x28) = 0;
  *(undefined2 *)(*plVar5 + 0x58) = 1;
  (**(code **)(*param_3 + 0x30))(param_3,*plVar5,*(int *)((long)plVar5 + 0xc) * 0x30,0x1b);
  *(byte *)((long)plVar5 + 0xf) = *(byte *)((long)plVar5 + 0xf) | 0x80;
  return;
}

