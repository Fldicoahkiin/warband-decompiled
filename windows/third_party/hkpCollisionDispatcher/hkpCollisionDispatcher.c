// hkpCollisionDispatcher::hkpCollisionDispatcher(hkpCollisionAgent* (*)(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*), hkpContactMgrFactory*)  Windows 0x68a380

undefined4 * __thiscall FUN_0068a380(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  
  param_1[2] = param_2;
  *(undefined2 *)((int)param_1 + 6) = 1;
  iVar4 = 0x3f;
  *param_1 = hkpCollisionDispatcher::vftable;
  puVar2 = (undefined1 *)((int)param_1 + 0x9b1);
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 0x14;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  puVar2 = (undefined1 *)((int)param_1 + 0x16e1);
  iVar4 = 0xf;
  do {
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + -0x19) = 0;
    *(undefined4 *)(puVar2 + -0x15) = 0;
    *(undefined4 *)(puVar2 + -0x11) = 0;
    *(undefined4 *)(puVar2 + -0xd) = 0;
    *(undefined4 *)(puVar2 + -9) = 0;
    puVar2 = puVar2 + 0x50;
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  param_1[0x789] = 0;
  param_1[0x78a] = 0;
  param_1[0x78b] = 0x80000000;
  param_1[0x78c] = 0;
  param_1[0x78d] = 0;
  param_1[0x78e] = 0;
  param_1[0x78f] = 0;
  *(undefined1 *)(param_1 + 0x788) = 0;
  *(undefined1 *)((int)param_1 + 0x1e23) = 1;
  param_1[0x3a8] = 0;
  *(undefined1 *)((int)param_1 + 0x1e22) = 0;
  piVar6 = param_1 + 3;
  param_2 = 8;
  do {
    uVar1 = 8;
    do {
      uVar3 = uVar1;
      *piVar6 = param_3;
      if (param_3 != 0) {
        FUN_00644790();
      }
      piVar6 = piVar6 + 1;
      uVar1 = uVar3 - 1;
    } while (uVar3 - 1 != 0);
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iVar4 = uVar3 + 0x1f;
  puVar5 = param_1 + 0x44;
  do {
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_006893a0();
  *(undefined1 *)((int)param_1 + 0x1e21) = 0;
  return param_1;
}

