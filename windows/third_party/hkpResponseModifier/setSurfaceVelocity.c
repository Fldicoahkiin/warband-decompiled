// hkpResponseModifier::setSurfaceVelocity(hkpDynamicsContactMgr*, hkpRigidBody*, hkpConstraintOwner&, hkVector4f const&)  Windows 0x6d4f40

void FUN_006d4f40(int *param_1,int param_2,int *param_3,float *param_4)

{
  undefined8 uVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  iVar2 = (**(code **)(*param_1 + 0x40))();
  if (iVar2 != 0) {
    (**(code **)(*param_3 + 0x18))();
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar5 = "TtSetSurfVel";
      uVar1 = rdtsc();
      puVar5[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
    }
    fStack_20 = *param_4;
    fStack_1c = param_4[1];
    fStack_18 = param_4[2];
    fStack_14 = param_4[3];
    if (*(int *)(iVar2 + 0x14) == param_2) {
      fStack_20 = -fStack_20;
      fStack_1c = -fStack_1c;
      fStack_18 = -fStack_18;
      fStack_14 = -fStack_14;
    }
    iVar4 = FUN_006d3d40(iVar2,0x1a);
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
        *(undefined2 *)puVar5 = 0x1a;
        *(undefined2 *)(puVar5 + 4) = 0x30;
      }
      puVar5[8] = fStack_20;
      puVar5[9] = fStack_1c;
      puVar5[10] = fStack_18;
      puVar5[0xb] = fStack_14;
      FUN_006d3da0(iVar2,param_3,puVar5);
    }
    else {
      *(float *)(iVar4 + 0x20) = fStack_20;
      *(float *)(iVar4 + 0x24) = fStack_1c;
      *(float *)(iVar4 + 0x28) = fStack_18;
      *(float *)(iVar4 + 0x2c) = fStack_14;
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

