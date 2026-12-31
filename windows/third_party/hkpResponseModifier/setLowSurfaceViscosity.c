// hkpResponseModifier::setLowSurfaceViscosity(hkpDynamicsContactMgr*, hkpConstraintOwner&)  Windows 0x6d5150

void FUN_006d5150(int *param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  LPVOID pvVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar2 = (**(code **)(*param_1 + 0x40))();
  if (iVar2 != 0) {
    (**(code **)(*param_2 + 0x18))();
    pvVar3 = TlsGetValue(DAT_02dad244);
    puVar5 = *(undefined4 **)((int)pvVar3 + 4);
    if (puVar5 < *(undefined4 **)((int)pvVar3 + 0xc)) {
      *puVar5 = "TtSetSurfVisc";
      uVar1 = rdtsc();
      puVar5[1] = (int)uVar1;
      *(undefined4 **)((int)pvVar3 + 4) = puVar5 + 3;
    }
    iVar4 = FUN_006d3d40(iVar2,0x19);
    if (iVar4 == 0) {
      pvVar3 = TlsGetValue(DAT_02dad240);
      puVar5 = *(undefined4 **)((int)pvVar3 + 0x48);
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)FUN_00645580(2,0x2c);
      }
      else {
        *(int *)((int)pvVar3 + 0x4c) = *(int *)((int)pvVar3 + 0x4c) + -1;
        *(undefined4 *)((int)pvVar3 + 0x48) = *puVar5;
      }
      if (puVar5 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        *(undefined2 *)puVar5 = 0x19;
        *(undefined2 *)(puVar5 + 4) = 0x20;
      }
      FUN_006d3da0(iVar2,param_2,puVar5);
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

