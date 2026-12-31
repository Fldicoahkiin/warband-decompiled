// hkpResponseModifier::setImpulseScalingForContact(hkpDynamicsContactMgr*, hkpRigidBody*, hkpRigidBody*, hkpConstraintOwner&, float, float)  Windows 0x6d4e30

void FUN_006d4e30(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6)

{
  undefined8 uVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x40))();
  if (iVar2 != 0) {
    (**(code **)(*param_4 + 0x18))();
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar5 = "TtSetSoftContact";
      uVar1 = rdtsc();
      puVar5[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
    }
    iVar4 = FUN_006d3d40(iVar2,0x17);
    if (iVar4 == 0) {
      pvVar3 = TlsGetValue(DAT_02dad240);
      puVar5 = *(undefined4 **)((int)pvVar3 + 0x50);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)FUN_00645580(3,0x2c);
      }
      else {
        *(int *)((int)pvVar3 + 0x54) = *(int *)((int)pvVar3 + 0x54) + -1;
        *(undefined4 *)((int)pvVar3 + 0x50) = *puVar5;
      }
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5[8] = 0x3dcccccd;
        *(undefined2 *)puVar5 = 0x17;
        puVar5[9] = 0x41a00000;
        *(undefined2 *)(puVar5 + 4) = 0x30;
      }
      puVar5[8] = param_5;
      puVar5[9] = param_6;
      FUN_006d3da0(iVar2,param_4,puVar5);
    }
    else {
      *(undefined4 *)(iVar4 + 0x20) = param_5;
      *(undefined4 *)(iVar4 + 0x24) = param_6;
    }
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar5 = &DAT_0083b1d0;
      uVar1 = rdtsc();
      puVar5[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
    }
  }
  return;
}

